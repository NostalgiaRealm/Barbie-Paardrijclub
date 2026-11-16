
/* ==== __callnewh @ 544567d0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 544567d0-5445680d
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
      FUN_544559c0(9);
      return 1;
    }
  }
  FUN_544559c0(9);
  return 0;
}


