
/* ==== FUN_5446328e @ 5446328e ==== 
 * signature: undefined __stdcall FUN_5446328e(void)
 * body: 5446328e-544632ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446328e(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar9;
  int extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar10;
  int extraout_EDX_01;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined1 *puVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  puVar17 = DAT_544a0580;
  do {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      puVar16 = (uint *)((int)puVar17 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar11 = (float *)((*puVar17 >> 0xb & 0x1fffe0) + in_stack_00000028);
      pfVar6 = (float *)((*puVar17 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar8 = (float *)((puVar17[1] & 0xffff) * 0x20 + in_stack_00000028);
      pfVar7 = pfVar8;
      pfVar12 = pfVar11;
      if (((DAT_544a0520 != 1) && (pfVar7 = pfVar11, pfVar12 = pfVar8, DAT_544a0524 == 0)) &&
         (pfVar7 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *pfVar6) * (pfVar8[1] - pfVar6[1]) <=
         (*pfVar8 - *pfVar6) * (pfVar11[1] - pfVar6[1]))) {
        pfVar7 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_544a04f0 = (double)(pfVar7[1] + _DAT_544a0590);
      _DAT_544a04e0 = (double)(pfVar6[1] + _DAT_544a0590);
      _DAT_544a04e8 = (double)(pfVar12[1] + _DAT_544a0590);
      puVar17 = puVar16;
    } while ((DAT_544a04e0 == DAT_544a04e8) && (DAT_544a04e8 == DAT_544a04f0));
    if (((DAT_544a04e0 < DAT_544a04e8) ||
        (pfVar8 = pfVar12, pfVar11 = pfVar6, iVar9 = DAT_544a04e8, pfVar13 = pfVar7,
        iVar15 = DAT_544a04e0, iVar18 = DAT_544a04f0, DAT_544a04f0 < DAT_544a04e8)) &&
       ((pfVar8 = pfVar6, pfVar11 = pfVar7, iVar9 = DAT_544a04e0, pfVar13 = pfVar12,
        iVar15 = DAT_544a04f0, iVar18 = DAT_544a04e8, DAT_544a04f0 <= DAT_544a04e0 &&
        (DAT_544a04f0 <= DAT_544a04e8)))) {
      pfVar8 = pfVar7;
      pfVar11 = pfVar12;
      iVar9 = DAT_544a04f0;
      pfVar13 = pfVar6;
      iVar15 = DAT_544a04e8;
      iVar18 = DAT_544a04e0;
    }
    DAT_544a0580 = puVar16;
    if (iVar9 == iVar18) {
      iVar15 = iVar15 - iVar18;
      pfVar7 = pfVar13;
      pfVar13 = pfVar11;
LAB_54462c98:
      fVar21 = (float10)*pfVar8;
      fVar22 = (float10)*pfVar7;
      if (fVar21 < fVar22) {
        _DAT_544a05f8 = (float)((int)pfVar8[4] << 8) * _DAT_544983a8;
        _DAT_544a05fc = (float)((int)pfVar7[4] << 8) * _DAT_544983a8;
        iVar18 = (int)pfVar13[4] * 0x100;
        DAT_544a0528 = (float)iVar18 * _DAT_544983a8;
        _DAT_544a0540 = (double)(pfVar8[2] + (float)_DAT_54498490);
        _DAT_544a0538 =
             (int)ROUND((float10)_DAT_544983b0 *
                        ((float10)_DAT_544a05fc - (float10)_DAT_544a05f8) *
                        ((float10)1 / (fVar22 - fVar21)));
        _DAT_544a0584 = iVar18;
        DAT_544a05d0 = (float *)iVar9;
        fVar23 = (float10)FUN_544628cc();
        iVar9 = DAT_544a05a0;
        fVar1 = DAT_544a0528;
        if (iVar15 != 1) {
          DAT_544a0568 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar13 - fVar21) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
          DAT_544a0570 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar13 - fVar22) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
          DAT_544a0550 = (int)ROUND(_DAT_544983b4 *
                                    (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544984d8 + iVar15 * 4));
          DAT_544a0548 = (int)ROUND((float10)_DAT_544983b4 * fVar23);
          _DAT_544a04f8 = (double)((float10)_DAT_54498450 + fVar22);
          _DAT_544a0560 = (double)((float10)_DAT_54498450 + fVar21);
          DAT_544a0528 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a05f8);
          _DAT_544a0530 =
               (int)ROUND(_DAT_544983b0 *
                          (fVar1 - _DAT_544a05f8) * *(float *)(&DAT_544984d8 + iVar15 * 4));
          _DAT_544a05a8 = DAT_544a0550;
          _DAT_544a05a4 = extraout_EDX_00;
          _DAT_544a05ac = iVar15;
          FUN_544632dc(DAT_544a0540,(int)DAT_544a0528);
          FUN_5446328e();
          return;
        }
        _DAT_544a0560 = (double)(fVar21 + (float10)_DAT_54498450);
        _DAT_544a0548 = (double)(fVar23 + (float10)_DAT_54498490);
        _DAT_544a04f8 = (double)(fVar22 + (float10)_DAT_54498450);
        _DAT_544a0528 = (double)(_DAT_544a05f8 + (float)_DAT_54498450);
        iVar15 = DAT_544a0560 >> 0x10;
        iVar14 = (DAT_544a04f8 >> 0x10) - iVar15;
        if (iVar14 != 0) {
          if (DAT_544a04f8 >> 0x10 < iVar15) {
            iVar10 = (int)DAT_544a0528 + 0x8000;
            puVar19 = (undefined1 *)(iVar15 + -1 + iVar18);
            while( true ) {
              iVar15 = iVar10 >> 0x10;
              iVar10 = iVar10 + _DAT_544a0538;
              iVar14 = iVar14 + 1;
              *puVar19 = (char)*(undefined4 *)(iVar9 + iVar15 * 4);
              if (iVar14 == 0) break;
              puVar19 = puVar19 + -1;
            }
          }
          else {
            iVar10 = (int)DAT_544a0528 + 0x8000;
            puVar19 = (undefined1 *)(iVar18 + iVar15);
            while( true ) {
              iVar15 = iVar10 >> 0x10;
              iVar10 = iVar10 + _DAT_544a0538;
              iVar14 = iVar14 + -1;
              *puVar19 = (char)*(undefined4 *)(iVar9 + iVar15 * 4);
              if (iVar14 == 0) break;
              puVar19 = puVar19 + 1;
            }
          }
        }
        FUN_544632ac();
        return;
      }
      goto LAB_544632b0;
    }
    if (iVar15 != iVar18) {
      if (iVar15 == iVar9) {
        iVar15 = iVar18 - iVar9;
        pfVar7 = pfVar8;
        pfVar8 = pfVar11;
        goto LAB_54462c98;
      }
      DAT_544a05cc = iVar9;
      DAT_544a05d0 = pfVar8;
      if (iVar18 < iVar15) {
        fVar1 = *pfVar13;
        fVar2 = *pfVar11;
        DAT_544a05e4 = iVar15 - iVar9;
        DAT_544a05dc = iVar18 - iVar9;
        DAT_544a05e0 = DAT_544a05e4 - DAT_544a05dc;
        fVar3 = (float)DAT_544a05e4 * (fVar1 - *pfVar8) - (float)DAT_544a05dc * (fVar2 - *pfVar8);
        if (DAT_544a05e4 < DAT_544a05dc) {
          DAT_544a05e0 = -DAT_544a05e0;
        }
        if (fVar3 < 0.0) goto LAB_544632b0;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar7 = pfVar11;
        pfVar11 = pfVar13;
      }
      else {
        fVar1 = *pfVar11;
        fVar2 = *pfVar13;
        DAT_544a05e4 = iVar18 - iVar9;
        DAT_544a05dc = iVar15 - iVar9;
        DAT_544a05e0 = DAT_544a05e4 - DAT_544a05dc;
        fVar3 = (float)DAT_544a05dc * (fVar2 - *pfVar8) - (float)DAT_544a05e4 * (fVar1 - *pfVar8);
        if (DAT_544a05e4 < DAT_544a05dc) {
          DAT_544a05e0 = -DAT_544a05e0;
        }
        if (fVar3 < 0.0) goto LAB_544632b0;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar7 = pfVar13;
      }
      _DAT_544a0560 = (double)fVar4;
      _DAT_544a04f8 = (double)fVar5;
      _DAT_544a05e8 = (float)DAT_544a05dc * (1.0 / fVar3);
      _DAT_544a05ec = (float)DAT_544a05e4 * (1.0 / fVar3);
      _DAT_544a0570 =
           (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_544a05dc * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0570 < 0) {
        DAT_544a0570 = DAT_544a0570 + 1;
      }
      _DAT_544a0568 =
           (double)((*pfVar7 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_544a05e4 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0568 < 0) {
        DAT_544a0568 = DAT_544a0568 + 1;
      }
      _DAT_544a0558 = (double)(*pfVar8 + (float)_DAT_54498450);
      _DAT_544a0578 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544984d8 + DAT_544a05e0 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0578 < 0) {
        DAT_544a0578 = DAT_544a0578 + 1;
      }
      fVar2 = (float)((int)pfVar8[4] << 8) * _DAT_544983a8;
      _DAT_544a0584 = (int)pfVar7[4] << 8;
      fVar1 = (float)_DAT_544a0584 * _DAT_544983a8 - fVar2;
      _DAT_544a0528 = (double)(fVar2 + (float)_DAT_54498450);
      _DAT_544a0530 =
           (double)(fVar1 * *(float *)(&DAT_544984d8 + DAT_544a05e4 * 4) + (float)_DAT_54498450);
      _DAT_544a0538 =
           (double)((((float)((int)pfVar11[4] << 8) * _DAT_544983a8 - fVar2) * _DAT_544a05ec -
                    fVar1 * _DAT_544a05e8) + (float)_DAT_54498450);
      FUN_544628cc();
      _DAT_544a05a8 = DAT_544a0550;
      iVar9 = DAT_544a05bc + DAT_544a0550;
      iVar15 = (int)DAT_544a0528 + _DAT_544a0530;
      _DAT_544a05ac = DAT_544a05dc + -1;
      if (_DAT_544a05ac != 0) {
        FUN_544632dc(iVar9,iVar15);
        iVar9 = extraout_ECX_01 + _DAT_544a05a8;
        iVar15 = extraout_EDX_01 + _DAT_544a0530;
      }
      _DAT_544a0570 = (double)CONCAT44(DAT_544a0570_4,DAT_544a0578);
      _DAT_544a05ac = DAT_544a05e0;
      FUN_544632dc(iVar9,iVar15);
      FUN_5446328e();
      return;
    }
    iVar18 = iVar18 - iVar9;
    if (iVar18 != 1) {
      fVar21 = (float10)*pfVar11;
      fVar22 = (float10)*pfVar13;
      if (fVar21 < fVar22) {
        _DAT_544a05f8 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
        _DAT_544a05fc = (float)((int)pfVar13[4] << 8) * _DAT_544983a8;
        _DAT_544a0584 = (int)pfVar8[4] << 8;
        DAT_544a0528 = (float)_DAT_544a0584 * _DAT_544983a8;
        DAT_544a05bc = (int)ROUND(_DAT_544983b4 * pfVar8[2]);
        _DAT_544a0540 = (double)(pfVar11[2] + (float)_DAT_54498490);
        _DAT_544a0538 =
             (int)ROUND((float10)_DAT_544983b0 *
                        ((float10)_DAT_544a05fc - (float10)_DAT_544a05f8) *
                        ((float10)1 / (fVar22 - fVar21)));
        DAT_544a05d0 = (float *)iVar9;
        fVar23 = (float10)FUN_544628cc();
        fVar1 = DAT_544a0528;
        fVar20 = (float10)*pfVar8;
        _DAT_544a0558 = (double)((float10)_DAT_54498450 + fVar20);
        DAT_544a0568 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar21 - fVar20) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar18 * 4));
        DAT_544a0570 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar22 - fVar20) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar18 * 4));
        DAT_544a0550 = (int)ROUND(_DAT_544983b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                                  *(float *)(&DAT_544984d8 + iVar18 * 4));
        DAT_544a0548 = (int)ROUND((float10)_DAT_544983b4 * fVar23);
        _DAT_544a04f8 = (double)((float10)_DAT_54498450 + fVar22);
        _DAT_544a0560 = (double)((float10)_DAT_54498450 + fVar21);
        DAT_544a0528 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a0528);
        _DAT_544a0530 =
             (int)ROUND(_DAT_544983b0 *
                        (_DAT_544a05f8 - fVar1) * *(float *)(&DAT_544984d8 + iVar18 * 4));
        _DAT_544a05a8 = DAT_544a0550;
        _DAT_544a05a4 = extraout_EDX;
        _DAT_544a05ac = iVar18;
        FUN_544632dc(DAT_544a05bc,(int)DAT_544a0528);
        FUN_5446328e();
        return;
      }
LAB_544632b0:
      FUN_5446328e();
      return;
    }
  } while( true );
}


