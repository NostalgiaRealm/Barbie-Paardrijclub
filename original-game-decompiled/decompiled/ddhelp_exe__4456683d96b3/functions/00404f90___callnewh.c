
/* ==== __callnewh @ 00404f90 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 00404f90-00404fcd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_0040714c != (code *)0x0) {
    iVar1 = (*DAT_0040714c)(_Size);
    if (iVar1 != 0) {
      FUN_00403780(9);
      return 1;
    }
  }
  FUN_00403780(9);
  return 0;
}


