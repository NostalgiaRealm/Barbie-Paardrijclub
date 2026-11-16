
/* ==== __callnewh @ 004044b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 004044b0-004044ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_004072b8 != (code *)0x0) {
    iVar1 = (*DAT_004072b8)(_Size);
    if (iVar1 != 0) {
      FUN_004040f0(9);
      return 1;
    }
  }
  FUN_004040f0(9);
  return 0;
}


