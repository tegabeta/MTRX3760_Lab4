//---Includes------------------------------------------------------------------
#include "CAnd.h"
#include "COr.h"
#include "CXor.h"
#include "CNot.h"

#include "CComponent.h"
#include "CTester.h"
#include "CWire.h"
#include "CCircuit.h"
#include "eLogicLevel.h"

#include <iostream>

//---Main Function-------------------------------------------------------------
int main(int argc, char* argv[])
{
  // Initialise circuit builder class
  CCircuit myCircuit;

  // Initialise tester pointing to circuit builder
  CTester myTester( &myCircuit );

  // Test input '.txt' file given by terminal input
  myTester.TestCircuit(argc, argv);
  
  return 0;
}

