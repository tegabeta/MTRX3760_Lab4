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

    void ConnectInput( std::string aComponent, eLogicLevel aLevel );
    void ConnectOutput( CWire* apOutputConnection );
    void DriveInput( std::string aWireName, eLogicLevel aNewLevel );
    
    eLogicLevel GetOutputState();
    std::vector< CWire* > GetOutputConnections();
    
    std::map<std::string, eLogicLevel > mInputs;
    std::vector<std::string> mInputNames;
    std::string mComponentName;
    
  protected:
    virtual void ComputeOutput() = 0;

    int mNumInputs;             
    eLogicLevel mOutputValue;
    std::vector< CWire* > mpOutputConnections;

};

#endif // _CCOMPONENT_H

