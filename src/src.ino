#include "MemoryTools.h"
#include "MemoryTools_ByteOrder.h"
#include "MemoryTools_Memory.h"

using namespace MemoryTools;

class CTest
{
public:
  int m_Value = 1;
};

uint8_t     m_DefaultValue = 0xFF;
uint8_t*    m_pArray1 = nullptr;
uint8_t*    m_pArray2 = nullptr;
uint16_t    m_Length1 = 0;
uint16_t    m_Length2 = 0;

uint16_t  m_ValueUI16 = 0;
int16_t   m_ValueI16  = 0;
uint32_t  m_ValueUI32 = 0;
int32_t   m_ValueI32  = 0;

void setup ()
{
  CTest* pTest = new CTest ();
  DeleteObject (pTest);

  //--------------------------------------------------------------------

  ByteOrder::Invert (m_ValueI16);

  ByteOrder::Invert (m_ValueUI16);

  ByteOrder::Invert (m_ValueI32);

  ByteOrder::Invert (m_ValueUI32);

  //--------------------------------------------------------------------

  Memory::Allocate (m_pArray1, m_Length1, m_DefaultValue);

  Memory::CheckAreasOverlap (m_pArray1, m_Length1, m_pArray2, m_Length2);

  Memory::Print   (         m_pArray1, m_Length1);
  Memory::Print   (&Serial, m_pArray1, m_Length1);
  Memory::PrintLn (         m_pArray1, m_Length1);
  Memory::PrintLn (&Serial, m_pArray1, m_Length1);
}

void loop ()
{
}
