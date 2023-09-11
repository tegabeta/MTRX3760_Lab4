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

    if (mInputs.find(aWireName) != mInputs.end())
    {
        mInputs[aWireName] = aNewLevel;
    }
    mInputs[aWireName] = aNewLevel;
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