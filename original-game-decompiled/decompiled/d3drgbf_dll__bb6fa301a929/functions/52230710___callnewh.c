
/* ==== __callnewh @ 52230710 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 52230710-5223074d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_52248380 != (code *)0x0) {
    iVar1 = (*DAT_52248380)(_Size);
    if (iVar1 != 0) {
      FUN_5222f8c0(9);
      return 1;
    }
  }
  FUN_5222f8c0(9);
  return 0;
}


