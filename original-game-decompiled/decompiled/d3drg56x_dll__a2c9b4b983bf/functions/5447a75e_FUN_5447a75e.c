
/* ==== FUN_5447a75e @ 5447a75e ==== 
 * signature: undefined8 __stdcall FUN_5447a75e(void)
 * body: 5447a75e-5447a7f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_5447a75e(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  DAT_54489504 = CONCAT44((int)((ulonglong)DAT_54489504 >> 0x20) +
                          (int)((ulonglong)DAT_544894e0 >> 0x20),
                          (int)DAT_54489504 + (int)DAT_544894e0);
  DAT_544894f0 = DAT_544894f0 + _DAT_54489500;
  if ((DAT_544894f0 & 0x80000000) != 0) {
    DAT_544894f0 = DAT_544894f0 >> 1;
    _DAT_54489500 = _DAT_54489500 >> 1;
    DAT_544894f8._0_4_ = (int)DAT_544894f8 + -1;
  }
  for (; (DAT_544894f0 & 0x40000000) == 0; DAT_544894f0 = DAT_544894f0 << 1) {
    _DAT_54489500 = _DAT_54489500 << 1;
    DAT_544894f8._0_4_ = (int)DAT_544894f8 + 1;
  }
  uVar2 = FUN_5447a24b(DAT_544894f0);
  uVar1 = DAT_5448950c;
  DAT_5448950c = uVar2;
  iVar3 = (int)uVar1;
  iVar4 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_54489498 = CONCAT44(((int)((ulonglong)uVar2 >> 0x20) - iVar4 >> DAT_544893a0) << 0x10,
                          ((int)uVar2 - iVar3 >> DAT_544893a0) << 0x10);
  _DAT_5448979c = DAT_544893a8;
  return CONCAT44(iVar4 << 0x10,iVar3 << 0x10);
}


