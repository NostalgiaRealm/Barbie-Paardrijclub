
/* ==== __callnewh @ 00410070 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 00410070-004100ad
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_00440590 != (code *)0x0) {
    iVar1 = (*DAT_00440590)(_Size);
    if (iVar1 != 0) {
      FUN_0040dd20(9);
      return 1;
    }
  }
  FUN_0040dd20(9);
  return 0;
}


