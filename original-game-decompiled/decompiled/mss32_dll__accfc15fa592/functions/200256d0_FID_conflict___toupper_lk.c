
/* ==== FID_conflict:__toupper_lk @ 200256d0 ==== 
 * signature: int __cdecl FID_conflict:__toupper_lk(int _C)
 * body: 200256d0-200257b4
 * note: Library Function - Multiple Matches With Different Base Names  __toupper_lk  _toupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __toupper_lk
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___toupper_lk(int _C)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_2003c470 == 0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      _C = _C + -0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_2003c694 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_2003c488 + _C * 2) & 2;
    }
    else {
      uVar1 = __isctype(_C,2);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_2003c488[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    sVar2 = 1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    sVar2 = 2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar3 = FUN_20027850(DAT_2003c470,0x200,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}


