# Arduino Library "MemoryTools"

## WARNING
**This library depends on changes in the ArduinoCore API that have not been released yet!\
These changes are available in the Github repository https://github.com/TobiasKnauss/ArduinoCore-API. \
A pull request https://github.com/arduino/ArduinoCore-API/pull/271 is waiting for review.**

## Source
This library is available at [Github repository][Github_MemoryTools] and [PlatformIO registry][PlatformIO_MemoryTools].

## Description
MemoryTools is a C++ library for Arduino that provides a single static class of the same name.\
The class provides auxiliary functions for handling memory and objects:
- memory allocation: `bool Allocate (...)`
- memory area overlap check: `bool CheckAreasOverlap (...)`
- hex printing of memory ranges : `void Print (...)`, `void PrintLn (...)`
- object deletion: `void DeleteObject (...)`

## Usage
The class has no constructor; all methods are `static`.

Examples:
```c++
uint8_t*  pArray1 = nullptr;
uint8_t*  pArray2 = nullptr;
uint16_t  length1 = 10;
uint16_t  length2 = 20;
uint8_t   defaultValue = 0xFF;
bool isOK;

isOK = MemoryTools::Allocate (pArray1, length1, defaultValue);  // allocate 10 bytes and initialize it by writing 0xFF to all bytes.

isOK = MemoryTools::CheckAreasOverlap (pArray1, length1, pArray2, length2);

MemoryTools::Print   (         pArray1, length1);  // -> prints to Serial
MemoryTools::Print   (&Serial, pArray1, length1);
MemoryTools::PrintLn (         pArray1, length1);  // -> prints to Serial
MemoryTools::PrintLn (&Serial, pArray1, length1);

CTest* pTest = new CTest ();
MemoryTools::DeleteObject (pTest);  // => the object of CTest is deleted AND pTest is nullptr now.
```

## Dependencies
- Arduino

## Notices

### Updates

The github repsitory (link above) may contain newer versions of the library and/or enhancements and corrections in the README.\
Code changes will be published in the PlatformIO registry soon after, but other types of changes may appear delayed because creating a new version number --which is requires for every publication-- is pointless if only the README or other non-code-related files are changed.



[Github_MemoryTools]: https://github.com/TobiasKnauss/ArduinoLib_MemoryTools
[PlatformIO_MemoryTools]: https://registry.piolabs.com/libraries/tobiasknauss/MemoryTools
