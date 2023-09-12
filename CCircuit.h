#ifndef _CCIRCUIT_H
#define _CCIRCUIT_H

#include <iostream>
#include <vector>
#include <map>
#include "CComponent.h"
#include "CWire.h"

//----------------------------------------------------------------------------------------------------------
class CCircuit: public CComponent
{
  public:
    CCircuit();
    ~CCircuit();
    
    // Adds a component to the circuit
    void AddComponent( std::string aComponentType, std::string aComponentName );
    // Adds a wire to the circuit
    void AddWire( std::string aWireName );

    // Connects a component output to drive a wire 
    void ConnectWireInput( std::string aComponent, std::string aWire);
    // Connects a wire to drive a component
    void ConnectWireOutput( std::string aWire, std::string aComponent, std::string aInputIndex  );
    
    // Connect tester components and wires to circuit 
    void ConnectToTester( std::vector<std::string> aComponents, std::vector<std::string> aWires);
    // Compute and print terminal output for all circuit inputs
    void ComputeOutput();
    bool NextCombination(std::vector<eLogicLevel>& aInputLevels);

  protected:
    int mNumComponents;
    std::vector<std::string> mInputCommand;
    std::map<std::string, CComponent* > mpComponents;
    
    int mNumWires;
    std::map<std::string, CWire* > mpWires;

    std::vector< std::string > mComponentsToObserve;
    std::vector< std::string > mComponentsToNotObserve;
    
    std::vector< std::string > mWiresToDrive;
    std::vector< std::string > mWiresToNotDrive;
  
};

#endif // _CCIRCUIT_H
