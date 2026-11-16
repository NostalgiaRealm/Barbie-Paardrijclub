
/* ==== __callnewh @ 54460c90 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54460c90-54460ccd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_54469b08 != (code *)0x0) {
    iVar1 = (*DAT_54469b08)(_Size);
    if (iVar1 != 0) {
      FUN_5445f680(9);
      return 1;
    }
  }
  FUN_5445f680(9);
  return 0;
}


