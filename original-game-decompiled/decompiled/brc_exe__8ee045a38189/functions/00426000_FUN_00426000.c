
/* ==== FUN_00426000 @ 00426000 ==== 
 * signature: undefined4 __stdcall FUN_00426000(void)
 * body: 00426000-0042604a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00426000(void)

{
  ushort uVar1;
  
  _DAT_0080a00c = GetTickCount();
  if ((DAT_0080a09c & 1) == 0) {
    DAT_0080a09c = DAT_0080a09c | 1;
    DAT_0080a0a8 = _DAT_0080a00c;
  }
  uVar1 = (ushort)(_DAT_0080a00c >> 0x10);
  if (2000 < _DAT_0080a00c - DAT_0080a0a8) {
    DAT_0080a0a8 = _DAT_0080a00c;
    return CONCAT22(uVar1,1);
  }
  return (uint)uVar1 << 0x10;
}


