
/* ==== __callnewh @ 5667d2b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 5667d2b0-5667d2ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_56687440 != (code *)0x0) {
    iVar1 = (*DAT_56687440)(_Size);
    if (iVar1 != 0) {
      FUN_5667c310(9);
      return 1;
    }
  }
  FUN_5667c310(9);
  return 0;
}


