
/* ==== __callnewh @ 2bfd98e0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 2bfd98e0-2bfd991d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_2bfea19c != (code *)0x0) {
    iVar1 = (*DAT_2bfea19c)(_Size);
    if (iVar1 != 0) {
      FUN_2bfd9740(9);
      return 1;
    }
  }
  FUN_2bfd9740(9);
  return 0;
}


