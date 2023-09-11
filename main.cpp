//---Includes------------------------------------------------------------------
#include "CAnd.h"
#include "COr.h"
#include "CXor.h"
#include "CNot.h"
/*
*/
#include "CComponent.h"
#include "CTester.h"
#include "CWire.h"
#include "CCircuit.h"
#include "eLogicLevel.h"

#include <iostream>

//---Main Function-------------------------------------------------------------
int main(int argc, char* argv[])
{
  /*
  COr TestGate;

  std::vector<std::pair<int, eLogicLevel>> InputArray;
  
  InputArray = {{0, LOGIC_LOW},{1, LOGIC_LOW}};
  TestGate.DriveInput( InputArray );
  std::cout << "Test gate output: " << TestGate.GetOutputState() << std::endl; 
  InputArray = {{0, LOGIC_LOW},{1, LOGIC_HIGH}};
  TestGate.DriveInput( InputArray );
  std::cout << "Test gate output: " << TestGate.GetOutputState() << std::endl; 
  InputArray = {{0, LOGIC_HIGH},{1, LOGIC_LOW}};
  TestGate.DriveInput( InputArray );
  std::cout << "Test gate output: " << TestGate.GetOutputState() << std::endl; 
  InputArray = {{0, LOGIC_HIGH},{1, LOGIC_HIGH}};
  TestGate.DriveInput( InputArray );
  std::cout << "Test gate output: " << TestGate.GetOutputState() << std::endl; 


  CNot TestNot;
  TestNot.DriveInput( {{0, LOGIC_LOW }});
  std::cout << "Test not output: " << TestNot.GetOutputState() << std::endl; 
  TestNot.DriveInput( {{0, LOGIC_HIGH }});
  std::cout << "Test not output: " << TestNot.GetOutputState() << std::endl; 


  */
  CCircuit myCircuit;
  CTester myTester( &myCircuit );
  myTester.TestCircuit(argc, argv);
  
  return 0;
}

