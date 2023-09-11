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
    
    void SetName(std::string aWireName);
    void AddComponent( std::string aComponentType, std::string aComponentName );
    void AddWire( std::string aWireName );

    void ConnectWireInput( std::string aComponent, std::string aWire);
    void ConnectWireOutput( std::string aWire, std::string aComponent, std::string aInputIndex  );
    
    void ConnectToTester( std::vector<std::string> aComponents, std::vector<std::string> aWires);
    void ComputeOutput();
    bool NextCombination(std::vector<eLogicLevel>& inputLevels);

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
