
/* ==== FID_conflict:_tolower @ 2002abd0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 2002abd0-2002acb4
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_2003c470 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_2003c694 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_2003c488 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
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
  iVar3 = FUN_20027850(DAT_2003c470,0x100,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}


