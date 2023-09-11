#include "CXor.h"
#include "eLogicLevel.h"


//---CXor Implementation------------------------------------------------------
CXor::CXor()
{
  mNumInputs = 2;
}

void CXor::ComputeOutput()
{
    std::cout << "[ComputeOutput]: Computing " << mComponentName << std::endl;
    // Assumes output is a LOGIC_HIGH 
    if (mInputs.size() < mNumInputs)
    {
    }
    else
    {
        std::cout << "Hello" << std::endl;
        std::cout << mInputNames.size() << std::endl;
        std::cout << mInputNames[0] << std::endl;
        std::cout << mInputNames[1] << std::endl;

        eLogicLevel NewVal = LOGIC_HIGH;
        // Checks if either input is undefined; sets output LOGIC_UNDEFINED 
        if( mInputs[mInputNames[0]] == LOGIC_UNDEFINED || mInputs[mInputNames[1]] == LOGIC_UNDEFINED )
        {
            NewVal = LOGIC_UNDEFINED;
        }

        // Checks if inputs are both low; sets output LOGIC_LOW 
        else if( mInputs[mInputNames[0]] == LOGIC_LOW && mInputs[mInputNames[1]] == LOGIC_LOW )
        {
            NewVal = LOGIC_LOW;
        }

        // Checks if inputs are both high; sets output LOGIC_LOW 
        else if( mInputs[mInputNames[0]] == LOGIC_HIGH && mInputs[mInputNames[1]] == LOGIC_HIGH )
        {
            NewVal = LOGIC_LOW;
        }

        mOutputValue = NewVal;
    }
}
CXor::~CXor()
{
}