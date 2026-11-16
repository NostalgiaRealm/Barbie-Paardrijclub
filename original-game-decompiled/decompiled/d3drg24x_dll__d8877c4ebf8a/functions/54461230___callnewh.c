
/* ==== __callnewh @ 54461230 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54461230-5446126d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5446bb08 != (code *)0x0) {
    iVar1 = (*DAT_5446bb08)(_Size);
    if (iVar1 != 0) {
      FUN_5445fc20(9);
      return 1;
    }
  }
  FUN_5445fc20(9);
  return 0;
}


