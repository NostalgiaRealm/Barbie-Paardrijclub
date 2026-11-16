
/* ==== __callnewh @ 2bfa3f50 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bfa3f50-2bfa3f8d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bfb3918 != (code *)0x0) {
    iVar1 = (*DAT_2bfb3918)(_Size);
    if (iVar1 != 0) {
      FUN_2bfa4a20(9);
      return 1;
    }
  }
  FUN_2bfa4a20(9);
  return 0;
}


