
/* ==== FUN_54475e98 @ 54475e98 ==== 
 * signature: undefined __stdcall FUN_54475e98(void)
 * body: 54475e98-54476068
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54475e98(void)

{
  uint uVar1;
  ulonglong uVar2;
  int in_EAX;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  ulonglong *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 in_MM5;
  uint uVar8;
  
  iVar3 = DAT_5448a1c0;
  do {
    uVar2 = DAT_54489fa8;
    DAT_5448a1c0 = iVar3;
    if (unaff_EBX >> 0xc < in_EAX >> 0xc) {
      uVar8 = unaff_EDI + (unaff_EBX >> 0xc) * 2;
      uVar1 = unaff_EDI + -2 + (in_EAX >> 0xc) * 2;
      puVar5 = (ulonglong *)(uVar1 & 0xfffffff8);
      iVar3 = (int)(uVar8 - (int)puVar5) >> 3;
      uVar7 = *(ulonglong *)(&DAT_5448a0f0 + (uVar1 & 7) * 8);
      if (iVar3 != 0) {
        unaff_ESI = unaff_ESI + iVar3 * 8;
        puVar5 = puVar5 + iVar3;
        iVar4 = -iVar3;
        uVar6 = packsswb(uVar7,uVar7);
        DAT_54489940 = puVar5;
        _DAT_54489944 = unaff_ESI;
        if ((int)uVar6 != -1) {
          if ((int)uVar6 == 0) {
            puVar5[-iVar3] = DAT_54489fa8;
          }
          else {
            puVar5[-iVar3] = puVar5[-iVar3] & uVar7 | ~uVar7 & DAT_54489fa8;
          }
        }
        while (iVar4 = iVar4 + -1, iVar4 != 0) {
          puVar5[iVar4] = uVar2;
        }
        uVar7 = 0;
      }
      DAT_54489848 = uVar7 | *(ulonglong *)(&DAT_5448a0b0 + (uVar8 & 6) * 8);
      uVar6 = packsswb(DAT_54489848,DAT_54489848);
      if ((int)uVar6 != -1) {
        if ((int)uVar6 == 0) {
          *puVar5 = uVar2;
        }
        else {
          *puVar5 = *puVar5 & DAT_54489848 | ~DAT_54489848 & uVar2;
        }
      }
    }
    DAT_54489594 = DAT_54489594 + 1;
    in_EAX = in_EAX + _DAT_5448a1b8;
    unaff_EBX = unaff_EBX + _DAT_5448a1b0;
    uVar8 = (int)((ulonglong)in_MM5 >> 0x20) + DAT_544894c8._4_4_;
    unaff_EDI = unaff_EDI + _DAT_5448a1a0;
    if ((DAT_5448a258 & 8) != 0) {
      if ((uVar8 & 0x80000000) != 0) {
        uVar8 = uVar8 >> 1;
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ >> 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ >> 1;
        DAT_544894ec = DAT_544894ec >> 1;
        DAT_544894e8 = DAT_544894e8 + -1;
      }
      for (; (uVar8 & 0x40000000) == 0; uVar8 = uVar8 << 1) {
        DAT_544894c8._4_4_ = DAT_544894c8._4_4_ << 1;
        DAT_544894a0._4_4_ = DAT_544894a0._4_4_ << 1;
        DAT_544894ec = DAT_544894ec << 1;
        DAT_544894e8 = DAT_544894e8 + 1;
      }
    }
    DAT_54489460 = CONCAT44(uVar8,(int)in_MM5 + (int)DAT_544894c8);
    iVar3 = DAT_5448a1c0 + -1;
    in_MM5 = DAT_54489460;
  } while (iVar3 != 0);
  return;
}


