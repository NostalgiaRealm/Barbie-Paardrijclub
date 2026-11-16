
/* ==== FUN_54466479 @ 54466479 ==== 
 * signature: undefined8 __stdcall FUN_54466479(void)
 * body: 54466479-54466513
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54466479(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  DAT_54478234 = CONCAT44((int)((ulonglong)DAT_54478234 >> 0x20) +
                          (int)((ulonglong)DAT_54478210 >> 0x20),
                          (int)DAT_54478234 + (int)DAT_54478210);
  DAT_54478220 = DAT_54478220 + _DAT_54478230;
  if ((DAT_54478220 & 0x80000000) != 0) {
    DAT_54478220 = DAT_54478220 >> 1;
    _DAT_54478230 = _DAT_54478230 >> 1;
    DAT_54478228._0_4_ = (int)DAT_54478228 + -1;
  }
  for (; (DAT_54478220 & 0x40000000) == 0; DAT_54478220 = DAT_54478220 << 1) {
    _DAT_54478230 = _DAT_54478230 << 1;
    DAT_54478228._0_4_ = (int)DAT_54478228 + 1;
  }
  uVar2 = FUN_54465f1a(DAT_54478220);
  uVar1 = DAT_5447823c;
  DAT_5447823c = uVar2;
  iVar3 = (int)uVar1;
  iVar4 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_544781c8 = CONCAT44(((int)((ulonglong)uVar2 >> 0x20) - iVar4 >> DAT_544780d0) << 0x10,
                          ((int)uVar2 - iVar3 >> DAT_544780d0) << 0x10);
  _DAT_544784cc = DAT_544780d8;
  return CONCAT44(iVar4 << 0x10,iVar3 << 0x10);
}


