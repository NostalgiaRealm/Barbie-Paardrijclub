
/* ==== __callnewh @ 100048d0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100048d0-1000490d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10007200 != (code *)0x0) {
    iVar1 = (*DAT_10007200)(_Size);
    if (iVar1 != 0) {
      FUN_100043e0(9);
      return 1;
    }
  }
  FUN_100043e0(9);
  return 0;
}


