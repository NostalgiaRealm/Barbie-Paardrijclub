
/* ==== __callnewh @ 2bf6ae40 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bf6ae40-2bf6ae7d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bf7dab0 != (code *)0x0) {
    iVar1 = (*DAT_2bf7dab0)(_Size);
    if (iVar1 != 0) {
      FUN_2bf6bfd0(9);
      return 1;
    }
  }
  FUN_2bf6bfd0(9);
  return 0;
}


