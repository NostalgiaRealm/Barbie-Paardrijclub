
/* ==== __callnewh @ 544566d0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 544566d0-5445670d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5449bec8 != (code *)0x0) {
    iVar1 = (*DAT_5449bec8)(_Size);
    if (iVar1 != 0) {
      FUN_544558c0(9);
      return 1;
    }
  }
  FUN_544558c0(9);
  return 0;
}


