
/* ==== FUN_54471e9a @ 54471e9a ==== 
 * signature: undefined8 __stdcall FUN_54471e9a(void)
 * body: 54471e9a-54471f34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54471e9a(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  DAT_54488234 = CONCAT44((int)((ulonglong)DAT_54488234 >> 0x20) +
                          (int)((ulonglong)DAT_54488210 >> 0x20),
                          (int)DAT_54488234 + (int)DAT_54488210);
  DAT_54488220 = DAT_54488220 + _DAT_54488230;
  if ((DAT_54488220 & 0x80000000) != 0) {
    DAT_54488220 = DAT_54488220 >> 1;
    _DAT_54488230 = _DAT_54488230 >> 1;
    DAT_54488228._0_4_ = (int)DAT_54488228 + -1;
  }
  for (; (DAT_54488220 & 0x40000000) == 0; DAT_54488220 = DAT_54488220 << 1) {
    _DAT_54488230 = _DAT_54488230 << 1;
    DAT_54488228._0_4_ = (int)DAT_54488228 + 1;
  }
  uVar2 = FUN_5447193b(DAT_54488220);
  uVar1 = DAT_5448823c;
  DAT_5448823c = uVar2;
  iVar3 = (int)uVar1;
  iVar4 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_544881c8 = CONCAT44(((int)((ulonglong)uVar2 >> 0x20) - iVar4 >> DAT_544880d0) << 0x10,
                          ((int)uVar2 - iVar3 >> DAT_544880d0) << 0x10);
  _DAT_544884cc = DAT_544880d8;
  return CONCAT44(iVar4 << 0x10,iVar3 << 0x10);
}


