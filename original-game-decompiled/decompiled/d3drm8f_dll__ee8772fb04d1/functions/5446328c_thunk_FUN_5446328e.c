
/* ==== thunk_FUN_5446328e @ 5446328c ==== 
 * signature: undefined __stdcall thunk_FUN_5446328e(void)
 * body: 5446328c-5446328d
 * thunk to: FUN_5446328e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_5446328e(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar11;
  int extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar12;
  int extraout_EDX_01;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  undefined1 *puVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  puVar18 = DAT_544a0580;
  do {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      uVar4 = *puVar18;
      puVar1 = puVar18 + 1;
      puVar18 = (uint *)((int)puVar18 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + in_stack_00000028);
      pfVar8 = (float *)((uVar4 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a0520 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a0524 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *pfVar8) * (pfVar10[1] - pfVar8[1]) <=
         (*pfVar10 - *pfVar8) * (pfVar13[1] - pfVar8[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a04f0 = (double)(pfVar9[1] + _DAT_544a0590);
      _DAT_544a04e0 = (double)(pfVar8[1] + _DAT_544a0590);
      _DAT_544a04e8 = (double)(pfVar14[1] + _DAT_544a0590);
    } while ((DAT_544a04e0 == DAT_544a04e8) && (DAT_544a04e8 == DAT_544a04f0));
    if (((DAT_544a04e0 < DAT_544a04e8) ||
        (pfVar10 = pfVar14, pfVar13 = pfVar8, iVar11 = DAT_544a04e8, pfVar15 = pfVar9,
        iVar17 = DAT_544a04e0, iVar19 = DAT_544a04f0, DAT_544a04f0 < DAT_544a04e8)) &&
       ((pfVar10 = pfVar8, pfVar13 = pfVar9, iVar11 = DAT_544a04e0, pfVar15 = pfVar14,
        iVar17 = DAT_544a04f0, iVar19 = DAT_544a04e8, DAT_544a04f0 <= DAT_544a04e0 &&
        (DAT_544a04f0 <= DAT_544a04e8)))) {
      pfVar10 = pfVar9;
      pfVar13 = pfVar14;
      iVar11 = DAT_544a04f0;
      pfVar15 = pfVar8;
      iVar17 = DAT_544a04e8;
      iVar19 = DAT_544a04e0;
    }
    DAT_544a0580 = puVar18;
    if (iVar11 == iVar19) {
      iVar17 = iVar17 - iVar19;
      pfVar9 = pfVar15;
      pfVar15 = pfVar13;
LAB_54462c98:
      fVar22 = (float10)*pfVar10;
      fVar23 = (float10)*pfVar9;
      if (fVar22 < fVar23) {
        _DAT_544a05f8 = (float)((int)pfVar10[4] << 8) * _DAT_544983a8;
        _DAT_544a05fc = (float)((int)pfVar9[4] << 8) * _DAT_544983a8;
        iVar19 = (int)pfVar15[4] * 0x100;
        DAT_544a0528 = (float)iVar19 * _DAT_544983a8;
        _DAT_544a0540 = (double)(pfVar10[2] + (float)_DAT_54498490);
        _DAT_544a0538 =
             (int)ROUND((float10)_DAT_544983b0 *
                        ((float10)_DAT_544a05fc - (float10)_DAT_544a05f8) *
                        ((float10)1 / (fVar23 - fVar22)));
        _DAT_544a0584 = iVar19;
        DAT_544a05d0 = (float *)iVar11;
        fVar24 = (float10)FUN_544628cc();
        iVar11 = DAT_544a05a0;
        fVar2 = DAT_544a0528;
        if (iVar17 != 1) {
          DAT_544a0568 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar15 - fVar22) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a0570 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar15 - fVar23) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a0550 = (int)ROUND(_DAT_544983b4 *
                                    (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a0548 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
          _DAT_544a04f8 = (double)((float10)_DAT_54498450 + fVar23);
          _DAT_544a0560 = (double)((float10)_DAT_54498450 + fVar22);
          DAT_544a0528 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a05f8);
          _DAT_544a0530 =
               (int)ROUND(_DAT_544983b0 *
                          (fVar2 - _DAT_544a05f8) * *(float *)(&DAT_544984d8 + iVar17 * 4));
          _DAT_544a05a8 = DAT_544a0550;
          _DAT_544a05a4 = extraout_EDX_00;
          _DAT_544a05ac = iVar17;
          FUN_544632dc(DAT_544a0540,(int)DAT_544a0528);
          FUN_5446328e();
          return;
        }
        _DAT_544a0560 = (double)(fVar22 + (float10)_DAT_54498450);
        _DAT_544a0548 = (double)(fVar24 + (float10)_DAT_54498490);
        _DAT_544a04f8 = (double)(fVar23 + (float10)_DAT_54498450);
        _DAT_544a0528 = (double)(_DAT_544a05f8 + (float)_DAT_54498450);
        iVar17 = DAT_544a0560 >> 0x10;
        iVar16 = (DAT_544a04f8 >> 0x10) - iVar17;
        if (iVar16 != 0) {
          if (DAT_544a04f8 >> 0x10 < iVar17) {
            iVar12 = (int)DAT_544a0528 + 0x8000;
            puVar20 = (undefined1 *)(iVar17 + -1 + iVar19);
            while( true ) {
              iVar17 = iVar12 >> 0x10;
              iVar12 = iVar12 + _DAT_544a0538;
              iVar16 = iVar16 + 1;
              *puVar20 = (char)*(undefined4 *)(iVar11 + iVar17 * 4);
              if (iVar16 == 0) break;
              puVar20 = puVar20 + -1;
            }
          }
          else {
            iVar12 = (int)DAT_544a0528 + 0x8000;
            puVar20 = (undefined1 *)(iVar19 + iVar17);
            while( true ) {
              iVar17 = iVar12 >> 0x10;
              iVar12 = iVar12 + _DAT_544a0538;
              iVar16 = iVar16 + -1;
              *puVar20 = (char)*(undefined4 *)(iVar11 + iVar17 * 4);
              if (iVar16 == 0) break;
              puVar20 = puVar20 + 1;
            }
          }
        }
        FUN_544632ac();
        return;
      }
      goto LAB_544632b0;
    }
    if (iVar17 != iVar19) {
      if (iVar17 == iVar11) {
        iVar17 = iVar19 - iVar11;
        pfVar9 = pfVar10;
        pfVar10 = pfVar13;
        goto LAB_54462c98;
      }
      DAT_544a05cc = iVar11;
      DAT_544a05d0 = pfVar10;
      if (iVar19 < iVar17) {
        fVar2 = *pfVar15;
        fVar3 = *pfVar13;
        DAT_544a05e4 = iVar17 - iVar11;
        DAT_544a05dc = iVar19 - iVar11;
        DAT_544a05e0 = DAT_544a05e4 - DAT_544a05dc;
        fVar5 = (float)DAT_544a05e4 * (fVar2 - *pfVar10) - (float)DAT_544a05dc * (fVar3 - *pfVar10);
        if (DAT_544a05e4 < DAT_544a05dc) {
          DAT_544a05e0 = -DAT_544a05e0;
        }
        if (fVar5 < 0.0) goto LAB_544632b0;
        fVar7 = fVar2 + (float)_DAT_54498450;
        fVar6 = fVar3 + (float)_DAT_54498450;
        pfVar9 = pfVar13;
        pfVar13 = pfVar15;
      }
      else {
        fVar2 = *pfVar13;
        fVar3 = *pfVar15;
        DAT_544a05e4 = iVar19 - iVar11;
        DAT_544a05dc = iVar17 - iVar11;
        DAT_544a05e0 = DAT_544a05e4 - DAT_544a05dc;
        fVar5 = (float)DAT_544a05dc * (fVar3 - *pfVar10) - (float)DAT_544a05e4 * (fVar2 - *pfVar10);
        if (DAT_544a05e4 < DAT_544a05dc) {
          DAT_544a05e0 = -DAT_544a05e0;
        }
        if (fVar5 < 0.0) goto LAB_544632b0;
        fVar7 = fVar2 + (float)_DAT_54498450;
        fVar6 = fVar3 + (float)_DAT_54498450;
        pfVar9 = pfVar15;
      }
      _DAT_544a0560 = (double)fVar6;
      _DAT_544a04f8 = (double)fVar7;
      _DAT_544a05e8 = (float)DAT_544a05dc * (1.0 / fVar5);
      _DAT_544a05ec = (float)DAT_544a05e4 * (1.0 / fVar5);
      _DAT_544a0570 =
           (double)((*pfVar13 - *pfVar10) * *(float *)(&DAT_544984d8 + DAT_544a05dc * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0570 < 0) {
        DAT_544a0570 = DAT_544a0570 + 1;
      }
      _DAT_544a0568 =
           (double)((*pfVar9 - *pfVar10) * *(float *)(&DAT_544984d8 + DAT_544a05e4 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0568 < 0) {
        DAT_544a0568 = DAT_544a0568 + 1;
      }
      _DAT_544a0558 = (double)(*pfVar10 + (float)_DAT_54498450);
      _DAT_544a0578 =
           (double)((fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a05e0 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a0578 < 0) {
        DAT_544a0578 = DAT_544a0578 + 1;
      }
      fVar3 = (float)((int)pfVar10[4] << 8) * _DAT_544983a8;
      _DAT_544a0584 = (int)pfVar9[4] << 8;
      fVar2 = (float)_DAT_544a0584 * _DAT_544983a8 - fVar3;
      _DAT_544a0528 = (double)(fVar3 + (float)_DAT_54498450);
      _DAT_544a0530 =
           (double)(fVar2 * *(float *)(&DAT_544984d8 + DAT_544a05e4 * 4) + (float)_DAT_54498450);
      _DAT_544a0538 =
           (double)((((float)((int)pfVar13[4] << 8) * _DAT_544983a8 - fVar3) * _DAT_544a05ec -
                    fVar2 * _DAT_544a05e8) + (float)_DAT_54498450);
      FUN_544628cc();
      _DAT_544a05a8 = DAT_544a0550;
      iVar11 = DAT_544a05bc + DAT_544a0550;
      iVar17 = (int)DAT_544a0528 + _DAT_544a0530;
      _DAT_544a05ac = DAT_544a05dc + -1;
      if (_DAT_544a05ac != 0) {
        FUN_544632dc(iVar11,iVar17);
        iVar11 = extraout_ECX_01 + _DAT_544a05a8;
        iVar17 = extraout_EDX_01 + _DAT_544a0530;
      }
      _DAT_544a0570 = (double)CONCAT44(DAT_544a0570_4,DAT_544a0578);
      _DAT_544a05ac = DAT_544a05e0;
      FUN_544632dc(iVar11,iVar17);
      FUN_5446328e();
      return;
    }
    iVar19 = iVar19 - iVar11;
    if (iVar19 != 1) {
      fVar22 = (float10)*pfVar13;
      fVar23 = (float10)*pfVar15;
      if (fVar22 < fVar23) {
        _DAT_544a05f8 = (float)((int)pfVar13[4] << 8) * _DAT_544983a8;
        _DAT_544a05fc = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
        _DAT_544a0584 = (int)pfVar10[4] << 8;
        DAT_544a0528 = (float)_DAT_544a0584 * _DAT_544983a8;
        DAT_544a05bc = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
        _DAT_544a0540 = (double)(pfVar13[2] + (float)_DAT_54498490);
        _DAT_544a0538 =
             (int)ROUND((float10)_DAT_544983b0 *
                        ((float10)_DAT_544a05fc - (float10)_DAT_544a05f8) *
                        ((float10)1 / (fVar23 - fVar22)));
        DAT_544a05d0 = (float *)iVar11;
        fVar24 = (float10)FUN_544628cc();
        fVar2 = DAT_544a0528;
        fVar21 = (float10)*pfVar10;
        _DAT_544a0558 = (double)((float10)_DAT_54498450 + fVar21);
        DAT_544a0568 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar22 - fVar21) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
        DAT_544a0570 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar23 - fVar21) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
        DAT_544a0550 = (int)ROUND(_DAT_544983b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                  *(float *)(&DAT_544984d8 + iVar19 * 4));
        DAT_544a0548 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
        _DAT_544a04f8 = (double)((float10)_DAT_54498450 + fVar23);
        _DAT_544a0560 = (double)((float10)_DAT_54498450 + fVar22);
        DAT_544a0528 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a0528);
        _DAT_544a0530 =
             (int)ROUND(_DAT_544983b0 *
                        (_DAT_544a05f8 - fVar2) * *(float *)(&DAT_544984d8 + iVar19 * 4));
        _DAT_544a05a8 = DAT_544a0550;
        _DAT_544a05a4 = extraout_EDX;
        _DAT_544a05ac = iVar19;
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


