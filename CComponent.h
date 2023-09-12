#ifndef _CCOMPONENT_H
#define _CCOMPONENT_H

//---Includes------------------------------------------------------------------
#include "CWire.h"
#include "eLogicLevel.h"

#include <iostream>
#include <vector>
#include <map>

//----------------------------------------------------------------------------------------------------------
class CComponent
{
  public:
    CComponent();
    ~CComponent();

    // Connects a wire input driven to an eLogicLevel
    void ConnectInput( std::string aWireName, eLogicLevel aLevel );
    // Connects output of components to a wire
    void ConnectOutput( CWire* apOutputConnection );
    // Drives an input wire to an eLogicLevel
    void DriveInput( std::string aWireName, eLogicLevel aNewLevel );
    
    // Returns mOutputValue
    eLogicLevel GetOutputState();
    // Returns mpOutputConnections
    std::vector< CWire* > GetOutputConnections();
    
    std::vector<std::string> mInputNames;
    std::string mComponentName;
    
  protected:
    virtual void ComputeOutput() = 0;

    int mNumInputs;             
    std::map<std::string, eLogicLevel > mInputs;

    eLogicLevel mOutputValue;
    std::vector< CWire* > mpOutputConnections;

};

#endif // _CCOMPONENT_H

