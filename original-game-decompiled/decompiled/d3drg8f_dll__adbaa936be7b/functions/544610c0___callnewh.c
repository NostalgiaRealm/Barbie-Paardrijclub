
/* ==== __callnewh @ 544610c0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 544610c0-544610fd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_54475b48 != (code *)0x0) {
    iVar1 = (*DAT_54475b48)(_Size);
    if (iVar1 != 0) {
      FUN_5445fab0(9);
      return 1;
    }
  }
  FUN_5445fab0(9);
  return 0;
}


