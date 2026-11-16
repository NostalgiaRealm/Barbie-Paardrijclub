
/* ==== __callnewh @ 544566f0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 544566f0-5445672d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5445eec8 != (code *)0x0) {
    iVar1 = (*DAT_5445eec8)(_Size);
    if (iVar1 != 0) {
      FUN_544558e0(9);
      return 1;
    }
  }
  FUN_544558e0(9);
  return 0;
}


