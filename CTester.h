#ifndef _CTESTER_H
#define _CTESTER_H

#include <iostream>
#include <vector>
#include "CComponent.h"
#include "CWire.h"
#include "CCircuit.h"


//----------------------------------------------------------------------------------------------------------
class CTester
{
  public:
    CTester( CCircuit* apCircuit );
    ~CTester();

    void TestCircuit( int argc, char* argv[] );

  private:
    void ReadInputFile( int argc, char* argv[] );
    void ConvertInputFile();
    void TerminalOutput();

    CCircuit* mpCircuit;

    std::vector<std::string> mInputCommand;
    std::vector< std::string > mComponentsToObserve;
    std::vector< std::string > mWiresToDrive;
};

#endif // _CTESTER_H
