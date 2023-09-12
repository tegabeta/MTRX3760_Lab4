#include "CAnd.h"
#include "COr.h"
#include "CXor.h"
#include "CNot.h"
#include "CCircuit.h"

#include <iostream>
#include <vector>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>
#include <string>
#include <algorithm>


//----------------------------------------------------------------------------------------------------------
CCircuit::CCircuit()
{
    mNumComponents = 0;
    mNumWires = 0;
}

void CCircuit::AddComponent( std::string aComponentType, std::string aComponentName )
{
    CComponent* pComponent = nullptr;

    if (aComponentType == "xor")
    {
        pComponent = new CXor();
    }
    else if (aComponentType == "and")
    {
        pComponent = new CAnd();
    }
    else if (aComponentType == "or")
    {
        pComponent = new COr();
    }
    else if ( aComponentType == "not")
    {
        pComponent = new CNot();
    }

    pComponent->mComponentName = aComponentName;
    mpComponents[aComponentName] = pComponent;
    ++mNumComponents;
}
void CCircuit::AddWire( std::string aWireName )
{
    CWire* pWire = nullptr;

    pWire = new CWire();

    pWire->mWireName = aWireName;
    mpWires[aWireName] = pWire;
    ++mNumWires;
}
void CCircuit::ConnectWireInput( std::string aComponent, std::string aWire)
{
    // Check if valid input
    if (mpComponents.find(aComponent) != mpComponents.end())
    {
        if (mpWires.find(aWire) != mpWires.end())
        {
            mpComponents[aComponent]->ConnectOutput(mpWires[aWire]);
        }
    }
}
void CCircuit::ConnectWireOutput( std::string aWire, std::string aComponent, std::string aInputIndex  )
{
    // Convert input Position from a std:: string to a Integer
    int inputPosition = std::stoi(aInputIndex);

    // Check if valid input
    if (mpWires.find(aWire) != mpWires.end())
    {
        if (mpComponents.find(aComponent) != mpComponents.end())
        {
            mpWires[aWire]->AddOutputConnection( mpComponents[aComponent], inputPosition);
        }
    }
}
void CCircuit::ConnectToTester( std::vector<std::string> aComponents, std::vector<std::string> aWires)
{   
   // Process wires
    for (const auto& wireEntry : mpWires)
    {
        const auto& wire = wireEntry.first;
        
        // Check if the wire is in the aWires vector
        if (std::find(aWires.begin(), aWires.end(), wire) != aWires.end()) {
            mWiresToDrive.push_back(wire);
        } else {
            mWiresToNotDrive.push_back(wire);
        }
    }

    // Process components
    for (const auto& componentEntry : mpComponents)
    {
        const auto& component = componentEntry.first;
        
        // Check if the component is in the aComponents vector
        if (std::find(aComponents.begin(), aComponents.end(), component) != aComponents.end()) {
            mComponentsToObserve.push_back(component);
        } else {
            mComponentsToNotObserve.push_back(component);
        }
    }

}

void CCircuit::ComputeOutput()
{
    std::cout << "~~~# .txt output #~~~" << std::endl;

    // Truth Table Scaffold
    // Print wire names tester class will drive
    for (int i=0; i < mWiresToDrive.size(); ++i)
    {
        std::cout << mWiresToDrive[i] << " ";
    }

    std::cout << ": ";

    // Print component names tester class will observe
    for (int i=0; i < mComponentsToObserve.size(); ++i)
    {
        std::cout << mComponentsToObserve[i] << " ";
    }

    std::cout << std::endl ;

    //  Initialise eLogicLevel array for itteration of inputs
    std::vector<eLogicLevel> inputLevels(mWiresToDrive.size(), LOGIC_LOW);

    // do-while loop to iterate through eLogicLevel wire
    do
    {   
        // Drive tester input wires 

        // Iterate through all wires driven by tester
        for (int i = 0; i < mWiresToDrive.size(); ++i)
        {
            mpWires[mWiresToDrive[i]] -> DriveLevel(inputLevels[i]);
            std::cout << inputLevels[i] << " ";
        }
        
        std::cout << ": ";

        // Drive intermediary components and wires 

        // Iterate through all components unobsered by tester
        for (int i = 0; i < mComponentsToNotObserve.size(); ++i)
        {
            // Get output of gate unobserved by tester
            eLogicLevel Output = mpComponents[mComponentsToNotObserve[i]]->GetOutputState();
            // Get a vector of all wires this unobserved gate output drives
            std::vector<CWire*> Connections = mpComponents[mComponentsToNotObserve[i]]->GetOutputConnections();
            
            // Iterate through this wire vector and drive each input
            for (int a=0; a < Connections.size(); ++a)
            {   
                // Iterate through wires undriven by tester
                for (int b=0; b < mWiresToNotDrive.size(); ++b)
                {
                    // If the wire is in the undriven array
                    if ( Connections[a] == mpWires[mWiresToNotDrive[b]])
                    {        
                        // Drive wire level to be gate output  
                        mpWires[mWiresToNotDrive[b]]->DriveLevel(Output);
                        
                        // Create a vector of all inputs wire drives 
                        std::vector<CComponent*> WireOutputs = mpWires[mWiresToNotDrive[b]]->GetComponentsToDrive();

                        // Iterate through WireOutputs and DriveInput accordingly 
                        for (int x=0; x< WireOutputs.size(); ++x)
                        {   
                            mpComponents[mComponentsToNotObserve[i]]->DriveInput( mWiresToNotDrive[b], Output);
                        }
                    }
                }
            }
        }

        // Get the output of components that the tester is observing

        // Iterate through all components observed by the tester
        for (int i = 0; i < mComponentsToObserve.size(); ++i)
        {   
            eLogicLevel FinalOutput = mpComponents[mComponentsToObserve[i]]->GetOutputState();
            std::cout << FinalOutput << " ";
        }
        std::cout << std::endl;

    } // Iterate through eLogicLevel wire
    while (NextCombination(inputLevels));
}

bool CCircuit::NextCombination(std::vector<eLogicLevel>& aInputLevels)
{
    for (size_t i = 0; i < aInputLevels.size(); ++i)
    {
        if (aInputLevels[i] == LOGIC_LOW)
        {
            aInputLevels[i] = LOGIC_HIGH;
            return true;
        }
        else
        {
            aInputLevels[i] = LOGIC_LOW;
        }
    }
    return false;
}

CCircuit::~CCircuit()
{   
}
