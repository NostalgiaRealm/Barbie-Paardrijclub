
/* ==== __callnewh @ 54456710 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54456710-5445674d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5449cec8 != (code *)0x0) {
    iVar1 = (*DAT_5449cec8)(_Size);
    if (iVar1 != 0) {
      FUN_54455900(9);
      return 1;
    }
  }
  FUN_54455900(9);
  return 0;
}


