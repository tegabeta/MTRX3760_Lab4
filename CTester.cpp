#include "CCircuit.h"
#include "CTester.h"

#include <iostream>
#include <vector>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>
#include <string>

//----------------------------------------------------------------------------------------------------------
CTester::CTester( CCircuit* apCircuit )
{
    mpCircuit = apCircuit;
}
void CTester::TestCircuit( int argc, char* argv[] )
{
    ReadInputFile(argc, argv);
    ConvertInputFile();
    mpCircuit -> ConnectToTester( mComponentsToObserve, mWiresToDrive );
    mpCircuit -> ComputeOutput();
}
void CTester::ReadInputFile(int argc, char* argv[])
{

    if(argc !=2)
    {
        std::cout << "ERROR: Need a file input" << std::endl;
        exit(0);
    }

    std::ifstream Input(argv[1]);

    if(!Input.is_open())
    {
        std::cout << "ERROR: File doesn't exist " << std::endl;
        exit(0);
    }

    std::string Line; 

    while(std::getline( Input, Line ))
    {
        mInputCommand.push_back( Line );
    }

    Input.close();

}
void CTester::ConvertInputFile()
{
    for(int i = 0; i < mInputCommand.size(); ++i)
    {   
        std::string Request = mInputCommand[i];

        std::istringstream iss(Request);
        std::string Command;
        iss >> Command;

        // std::cout << "Processing input token: " << Request << std::endl;
    
        // Comment line
        if( Request[0] == '#' && Request[1] == '#')
        {
            // Print commented line to terminal
            std::cout << "~~~" << Request << " ##~~~" << std::endl;
        }
        // Comment line
        else if( Request[0] == '#' )
        {
            // Print commented line to terminal
            std::cout << "~" << Request << std::endl;
        }
        // Component line
        else if( Command == "component" )
        {
            std::string GateType;
            std::string GateName;
            iss >> GateType >> GateName;

            // std::cout << "Adding gate of type " << GateType << " named " << GateName << std::endl;
            mpCircuit -> AddComponent( GateType, GateName );

        }
        // Wire line
        else if( Command == "wire" )
        {
            std::string WireName;
            iss >> WireName;

            // TODO: implement wire command
            // std::cout << "Adding wire named " << WireName << std::endl;
            mpCircuit -> AddWire( WireName );
        
        }
        // TODO: add whatever other commands you need
        // Connect wire input line
        else if( Command == "wireInput" )
        {
            std::string GateName;
            std::string WireName;
            iss >> GateName >> WireName;

            // TODO: implement wire command
            /*
            std::cout << "Connecting output of " << GateName 
            << " to input of " << WireName << std::endl;
            */

            mpCircuit -> ConnectWireInput( GateName, WireName );
        
        }
        // Connect wire output line
        else if( Command == "wireOutput"  )
        {
            std::string WireName;
            std::string GateName;
            std::string InputIndex;
            iss >> WireName >> GateName >> InputIndex;

            // TODO: implement wire command
            /*
            std::cout << "Connecting " << WireName 
            << " to drive input " << InputIndex 
            << " of " << GateName << std::endl;
            */

            mpCircuit -> ConnectWireOutput( WireName, GateName, InputIndex );
        
        }
        // Conenct input for tester to drive line
        else if ( Command == "testerInput" )
        {
            std::string WireName;
            iss >> WireName;

            /*
            std::cout << "Setting " << WireName 
            << " as tester input " <<  std::endl;
            */

            mWiresToDrive.push_back(WireName);
        }
        // Conenct output for tester to observe line
        else if ( Command == "testerOutput" )
        {
            std::string GateName;
            iss >> GateName;

            /*
            std::cout << "Setting " << GateName 
            << " as tester output " <<  std::endl;
            */
            
            mComponentsToObserve.push_back(GateName);
        } 
        // End line
        else if( Command == "end"  )
        {
            break; // end of file
        }
        // Unrecohnised line
        else
        {   
            /*
            std::cout << "Unrecognised command " << Request << std::endl;
            std::cout << "Continuing to next line" << std::endl;
            */
        }
    }
}
CTester::~CTester()
{
  
}
