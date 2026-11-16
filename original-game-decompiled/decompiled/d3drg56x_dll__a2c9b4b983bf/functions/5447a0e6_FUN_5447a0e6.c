
/* ==== FUN_5447a0e6 @ 5447a0e6 ==== 
 * signature: undefined __fastcall FUN_5447a0e6(int param_1)
 * body: 5447a0e6-5447a174
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a0e6(int param_1)

{
  ulonglong uVar1;
  int unaff_ESI;
  int unaff_EDI;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  do {
    uVar1 = *(ulonglong *)(unaff_ESI + param_1 * 8);
    uVar2 = *(ulonglong *)(unaff_ESI + 8 + param_1 * 8);
    uVar3 = (uint)(uVar1 >> 0x20);
    uVar4 = (uint)(uVar2 >> 0x20);
    uVar2 = uVar2 & _DAT_544897f8 | CONCAT44(uVar4 << 0x10,(uint)uVar2 << 0x10) & _DAT_544897f0 |
            CONCAT44(uVar4 >> 0x10,(uint)uVar2 >> 0x10) & _DAT_54489800 | _DAT_544897e8;
    *(ulonglong *)(unaff_EDI + param_1 * 8) =
         uVar1 & _DAT_544897f8 | CONCAT44(uVar3 << 0x10,(uint)uVar1 << 0x10) & _DAT_544897f0 |
         CONCAT44(uVar3 >> 0x10,(uint)uVar1 >> 0x10) & _DAT_54489800 | _DAT_544897e8;
    *(ulonglong *)(unaff_EDI + 8 + param_1 * 8) = uVar2;
    param_1 = param_1 + -2;
  } while (-1 < param_1);
  if ((DAT_5448a258 & 4) != 0) {
    *(undefined1 *)(unaff_EDI + 3 + DAT_54489398 * 4) = 0;
  }
  return;
}


