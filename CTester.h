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

    // Test circuit given a input '.txt'
    void TestCircuit( int argc, char* argv[] );

  private:
    // Assign input '.txt' to mInputCommand
    void ReadInputFile( int argc, char* argv[] );
    // Convert mInputCommand to appropriate circuit components and wires 
    void ConvertInputFile();

    CCircuit* mpCircuit;

    std::vector<std::string> mInputCommand;
    std::vector< std::string > mComponentsToObserve;
    std::vector< std::string > mWiresToDrive;
};

#endif // _CTESTER_H
