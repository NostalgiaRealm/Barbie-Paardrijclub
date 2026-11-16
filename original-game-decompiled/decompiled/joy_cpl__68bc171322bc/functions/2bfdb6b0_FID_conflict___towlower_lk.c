
/* ==== FID_conflict:__towlower_lk @ 2bfdb6b0 ==== 
 * signature: wint_t __cdecl FID_conflict:__towlower_lk(wint_t _C)
 * body: 2bfdb6b0-2bfdb74b
 * note: Library Function - Multiple Matches With Different Base Names  __towlower_lk  _towlower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __towlower_lk
    _towlower
   
   Library: Visual Studio 1998 Release */

wint_t __cdecl FID_conflict___towlower_lk(wint_t _C)

{
  int iVar1;
  SIZE_T SVar2;
  undefined2 in_stack_00000006;
  WCHAR local_2;
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  if (DAT_2bfe7b18 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      __C = (uint)(ushort)(_C + 0x20);
    }
    return _C;
  }
  if (_C < 0x100) {
    iVar1 = _iswctype(_C,1);
    if (iVar1 == 0) {
      return _C;
    }
  }
  SVar2 = FUN_2bfda900(DAT_2bfe7b18,0x100,(LPCWSTR)&_C,1,&local_2,1,0);
  if (SVar2 == 0) {
    return _C;
  }
  return local_2;
}


