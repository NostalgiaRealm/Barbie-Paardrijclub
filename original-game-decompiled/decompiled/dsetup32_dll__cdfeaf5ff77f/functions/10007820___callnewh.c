
/* ==== __callnewh @ 10007820 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10007820-1000785d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000a5e0 != (code *)0x0) {
    iVar1 = (*DAT_1000a5e0)(_Size);
    if (iVar1 != 0) {
      FUN_10005db0(9);
      return 1;
    }
  }
  FUN_10005db0(9);
  return 0;
}


