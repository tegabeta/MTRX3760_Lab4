//---Includes-----------------------------------------------------------------------
#include "CComponent.h"

#include <iostream>
#include <vector>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>
#include <string>
#include <algorithm>

//---CComponent Implementation------------------------------------------------------
CComponent::CComponent()
{
}
//---
void CComponent::ConnectInput( std::string aWireName, eLogicLevel aLevel )
{
    // Check if valid input
    if (mInputs.find(aWireName) != mInputs.end())
    {
        mInputs[aWireName] = aLevel;
        mInputNames.push_back(aWireName);
    }
}
void CComponent::ConnectOutput( CWire* apOutputConnection)
{
    mpOutputConnections.push_back(apOutputConnection);
}
//---
void CComponent::DriveInput( std::string aWireName, eLogicLevel aNewLevel )
{
    std::cout << "[DriveInput]: Looking... "<< std::endl;
    std::cout << aWireName << ", " << aNewLevel << std::endl;
    if (mInputs.find(aWireName) != mInputs.end())
    {
        std::cout << "Here now! "<< std::endl;
        mInputs[aWireName] = aNewLevel;
    }
    std::cout << "Here now... "<< std::endl;
    std::cout << aWireName << std::endl;
    std::cout << mInputs[aWireName] << std::endl;
    ComputeOutput();
}
//---
eLogicLevel CComponent::GetOutputState() 
{ 
    return mOutputValue;
}
std::vector< CWire* > CComponent::GetOutputConnections()
{
    return mpOutputConnections;
}
//---
CComponent::~CComponent()
{

}