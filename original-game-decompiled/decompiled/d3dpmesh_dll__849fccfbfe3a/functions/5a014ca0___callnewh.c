
/* ==== __callnewh @ 5a014ca0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 5a014ca0-5a014cdd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5a019798 != (code *)0x0) {
    iVar1 = (*DAT_5a019798)(_Size);
    if (iVar1 != 0) {
      FUN_5a013960(9);
      return 1;
    }
  }
  FUN_5a013960(9);
  return 0;
}


