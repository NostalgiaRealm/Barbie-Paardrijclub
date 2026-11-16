
/* ==== FUN_54479f47 @ 54479f47 ==== 
 * signature: undefined __fastcall FUN_54479f47(int param_1)
 * body: 54479f47-54479fc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54479f47(int param_1)

{
  ulonglong uVar1;
  int unaff_ESI;
  int unaff_EDI;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  do {
    uVar2 = *(ulonglong *)(unaff_ESI + param_1 * 8);
    uVar1 = *(ulonglong *)(unaff_ESI + 8 + param_1 * 8);
    uVar4 = packssdw(uVar2 & _DAT_54489800,uVar1 & _DAT_54489800);
    uVar3 = packssdw(CONCAT44((uint)((uVar2 & _DAT_544897f8) >> 0x25),
                              (uint)(uVar2 & _DAT_544897f8) >> 5),
                     CONCAT44((uint)((uVar1 & _DAT_544897f8) >> 0x25),
                              (uint)(uVar1 & _DAT_544897f8) >> 5));
    uVar2 = packssdw(CONCAT44((uint)((uVar2 & _DAT_544897f0) >> 0x33),
                              (uint)(uVar2 & _DAT_544897f0) >> 0x13),
                     CONCAT44((uint)((uVar1 & _DAT_544897f0) >> 0x33),
                              (uint)(uVar1 & _DAT_544897f0) >> 0x13));
    *(ulonglong *)(unaff_EDI + param_1 * 4) =
         uVar2 | uVar3 & _DAT_544897c0 |
         CONCAT44((int)((ulonglong)uVar4 >> 0x20) << 8,(int)uVar4 << 8) & _DAT_544897b8;
    param_1 = param_1 + -2;
  } while (-1 < param_1);
  return;
}


