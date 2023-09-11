//---Includes------------------------------------------------------------------
#include "CComponent.h"
#include "CWire.h"

#include <iostream>
#include <vector>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>
#include <string>
#include <algorithm>

//---CWire Implementation------------------------------------------------------
CWire::CWire()
{
  mNumOutputConnections = 0;
}
//---
void CWire::AddOutputConnection( CComponent* apComponentToDrive, int aComponentInputToDrive )
{
  mpComponentsToDrive.push_back( apComponentToDrive );
  mComponentInputIndices.push_back( aComponentInputToDrive) ;
  ++mNumOutputConnections;
}
//---
void CWire::DriveLevel( eLogicLevel aNewLevel )
{
  for( int i=0; i<mpComponentsToDrive.size(); ++i )
  {
    std::cout << "[DriveLevel]: Looking... "<< std::endl;
    if( mpComponentsToDrive[i] != NULL )
    {

      std::cout << "Wire and level: " << mWireName << ", " << aNewLevel << std::endl;
      mpComponentsToDrive[i]->DriveInput( mWireName, aNewLevel );
    }
  }
}
std::vector< CComponent* > CWire::GetComponentsToDrive()
{
  return mpComponentsToDrive;
}
CWire::~CWire()
{

}