#include "MemoryTools.h"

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
  MemoryTools::DeleteObject (pTest);

  //--------------------------------------------------------------------

  MemoryTools::Allocate (m_pArray1, m_Length1, m_DefaultValue);

  MemoryTools::CheckAreasOverlap (m_pArray1, m_Length1, m_pArray2, m_Length2);

  MemoryTools::Print   (         m_pArray1, m_Length1);
  MemoryTools::Print   (&Serial, m_pArray1, m_Length1);
  MemoryTools::PrintLn (         m_pArray1, m_Length1);
  MemoryTools::PrintLn (&Serial, m_pArray1, m_Length1);
}

void loop ()
{
}
