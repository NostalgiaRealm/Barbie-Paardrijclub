
/* ==== __callnewh @ 52230920 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 52230920-5223095d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_522493a0 != (code *)0x0) {
    iVar1 = (*DAT_522493a0)(_Size);
    if (iVar1 != 0) {
      FUN_5222fad0(9);
      return 1;
    }
  }
  FUN_5222fad0(9);
  return 0;
}


