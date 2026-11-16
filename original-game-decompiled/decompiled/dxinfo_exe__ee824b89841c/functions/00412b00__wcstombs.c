
/* ==== _wcstombs @ 00412b00 ==== 
 * signature: size_t __cdecl _wcstombs(char * _Dest, wchar_t * _Source, size_t _MaxCount)
 * body: 00412b00-00412b5a
 * note: Library Function - Single Match  _wcstombs  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstombs
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _wcstombs(char *_Dest,wchar_t *_Source,size_t _MaxCount)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_004416c4 == 0;
  if (bVar2) {
    _DAT_004416c8 = _DAT_004416c8 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = __wcstombs_lk(_Dest,_Source,_MaxCount);
  if (!bVar2) {
    FUN_0040dd20(0x13);
    return uVar1;
  }
  _DAT_004416c8 = _DAT_004416c8 + -1;
  return uVar1;
}


