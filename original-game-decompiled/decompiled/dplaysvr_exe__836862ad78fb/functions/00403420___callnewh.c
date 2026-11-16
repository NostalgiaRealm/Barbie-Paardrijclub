
/* ==== __callnewh @ 00403420 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 00403420-0040345d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_00406128 != (code *)0x0) {
    iVar1 = (*DAT_00406128)(_Size);
    if (iVar1 != 0) {
      FUN_00403060(9);
      return 1;
    }
  }
  FUN_00403060(9);
  return 0;
}


