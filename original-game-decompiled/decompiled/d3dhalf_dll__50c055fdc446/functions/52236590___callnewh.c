
/* ==== __callnewh @ 52236590 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 52236590-522365cd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5224fd90 != (code *)0x0) {
    iVar1 = (*DAT_5224fd90)(_Size);
    if (iVar1 != 0) {
      FUN_52235030(9);
      return 1;
    }
  }
  FUN_52235030(9);
  return 0;
}


