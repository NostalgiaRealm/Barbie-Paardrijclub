
/* ==== __callnewh @ 54460e50 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54460e50-54460e8d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_54475b08 != (code *)0x0) {
    iVar1 = (*DAT_54475b08)(_Size);
    if (iVar1 != 0) {
      FUN_5445f840(9);
      return 1;
    }
  }
  FUN_5445f840(9);
  return 0;
}


