
/* ==== __callnewh @ 50042e50 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 50042e50-50042e8d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_50051a0c != (code *)0x0) {
    iVar1 = (*DAT_50051a0c)(_Size);
    if (iVar1 != 0) {
      FUN_500434e0(9);
      return 1;
    }
  }
  FUN_500434e0(9);
  return 0;
}


