#ifndef _CWIRE_H
#define _CWIRE_H

//---Forward Declaration-------------------------------------------------------
class CComponent;
//---Includes------------------------------------------------------------------
#include "eLogicLevel.h"

#include <iostream>
#include <vector>

//----------------------------------------------------------------------------------------------------------
class CWire
{
  public:
    CWire();
    ~CWire();
    
    // AddOutputConnection adds to the list of outputs that this wire drives
    void AddOutputConnection( CComponent* apComponentToDrive, int aComponentInputToDrive );
    
    // DriveLevel drives the wire's value, so that each of its connected outputs
    // Get set to the corresponding level
    void DriveLevel( eLogicLevel aNewLevel );

    // Returns mpComponentsToDrive
    std::vector< CComponent* > GetComponentsToDrive();
    std::string mWireName;

  private:
    int mNumOutputConnections;                      // how many outputs are connected
    std::vector< CComponent* > mpComponentsToDrive; // vector of connected components
    
    std::vector< int > mComponentInputIndices;      // vector of input to drive in each components  
};

#endif // _CWIRE_H

