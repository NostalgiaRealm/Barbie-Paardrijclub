
/* ==== FUN_544634bd @ 544634bd ==== 
 * signature: undefined __stdcall FUN_544634bd(void)
 * body: 544634bd-544634da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544634bd(void)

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
  undefined2 *puVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  puVar17 = DAT_544a1580;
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
      if (((DAT_544a1520 != 1) && (pfVar7 = pfVar11, pfVar12 = pfVar8, DAT_544a1524 == 0)) &&
         (pfVar7 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *pfVar6) * (pfVar8[1] - pfVar6[1]) <=
         (*pfVar8 - *pfVar6) * (pfVar11[1] - pfVar6[1]))) {
        pfVar7 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_544a14f0 = (double)(pfVar7[1] + _DAT_544a1590);
      _DAT_544a14e0 = (double)(pfVar6[1] + _DAT_544a1590);
      _DAT_544a14e8 = (double)(pfVar12[1] + _DAT_544a1590);
      puVar17 = puVar16;
    } while ((DAT_544a14e0 == DAT_544a14e8) && (DAT_544a14e8 == DAT_544a14f0));
    if (((DAT_544a14e0 < DAT_544a14e8) ||
        (pfVar8 = pfVar12, pfVar11 = pfVar6, iVar9 = DAT_544a14e8, pfVar13 = pfVar7,
        iVar15 = DAT_544a14e0, iVar18 = DAT_544a14f0, DAT_544a14f0 < DAT_544a14e8)) &&
       ((pfVar8 = pfVar6, pfVar11 = pfVar7, iVar9 = DAT_544a14e0, pfVar13 = pfVar12,
        iVar15 = DAT_544a14f0, iVar18 = DAT_544a14e8, DAT_544a14f0 <= DAT_544a14e0 &&
        (DAT_544a14f0 <= DAT_544a14e8)))) {
      pfVar8 = pfVar7;
      pfVar11 = pfVar12;
      iVar9 = DAT_544a14f0;
      pfVar13 = pfVar6;
      iVar15 = DAT_544a14e8;
      iVar18 = DAT_544a14e0;
    }
    DAT_544a1580 = puVar16;
    if (iVar9 == iVar18) {
      iVar15 = iVar15 - iVar18;
      pfVar7 = pfVar13;
      pfVar13 = pfVar11;
LAB_54462ec0:
      fVar21 = (float10)*pfVar8;
      fVar22 = (float10)*pfVar7;
      if (fVar21 < fVar22) {
        _DAT_544a15f8 = (float)((int)pfVar8[4] << 8) * _DAT_544993a8;
        _DAT_544a15fc = (float)((int)pfVar7[4] << 8) * _DAT_544993a8;
        iVar18 = (int)pfVar13[4] * 0x100;
        DAT_544a1528 = (float)iVar18 * _DAT_544993a8;
        _DAT_544a1540 = (double)(pfVar8[2] + (float)_DAT_54499490);
        _DAT_544a1538 =
             (int)ROUND((float10)_DAT_544993b0 *
                        ((float10)_DAT_544a15fc - (float10)_DAT_544a15f8) *
                        ((float10)1 / (fVar22 - fVar21)));
        _DAT_544a1584 = iVar18;
        DAT_544a15d0 = (float *)iVar9;
        fVar23 = (float10)FUN_54462af4();
        iVar9 = DAT_544a15a0;
        fVar1 = DAT_544a1528;
        if (iVar15 != 1) {
          DAT_544a1568 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar13 - fVar21) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a1570 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar13 - fVar22) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a1550 = (int)ROUND(_DAT_544993b4 *
                                    (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a1548 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
          _DAT_544a14f8 = (double)((float10)_DAT_54499450 + fVar22);
          _DAT_544a1560 = (double)((float10)_DAT_54499450 + fVar21);
          DAT_544a1528 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a15f8);
          _DAT_544a1530 =
               (int)ROUND(_DAT_544993b0 *
                          (fVar1 - _DAT_544a15f8) * *(float *)(&DAT_544994d8 + iVar15 * 4));
          _DAT_544a15a8 = DAT_544a1550;
          _DAT_544a15a4 = extraout_EDX_00;
          _DAT_544a15ac = iVar15;
          FUN_5446350b(DAT_544a1540,(int)DAT_544a1528);
          FUN_544634bd();
          return;
        }
        _DAT_544a1560 = (double)(fVar21 + (float10)_DAT_54499450);
        _DAT_544a1548 = (double)(fVar23 + (float10)_DAT_54499490);
        _DAT_544a14f8 = (double)(fVar22 + (float10)_DAT_54499450);
        _DAT_544a1528 = (double)(_DAT_544a15f8 + (float)_DAT_54499450);
        iVar15 = DAT_544a1560 >> 0x10;
        iVar14 = (DAT_544a14f8 >> 0x10) - iVar15;
        if (iVar14 != 0) {
          if (DAT_544a14f8 >> 0x10 < iVar15) {
            iVar10 = (int)DAT_544a1528 + 0x8000;
            puVar19 = (undefined2 *)(iVar18 + -2 + iVar15 * 2);
            while( true ) {
              iVar15 = iVar10 >> 0x10;
              iVar10 = iVar10 + _DAT_544a1538;
              iVar14 = iVar14 + 1;
              *puVar19 = (short)*(undefined4 *)(iVar9 + iVar15 * 4);
              if (iVar14 == 0) break;
              puVar19 = puVar19 + -1;
            }
          }
          else {
            iVar10 = (int)DAT_544a1528 + 0x8000;
            puVar19 = (undefined2 *)(iVar18 + iVar15 * 2);
            while( true ) {
              iVar15 = iVar10 >> 0x10;
              iVar10 = iVar10 + _DAT_544a1538;
              iVar14 = iVar14 + -1;
              *puVar19 = (short)*(undefined4 *)(iVar9 + iVar15 * 4);
              if (iVar14 == 0) break;
              puVar19 = puVar19 + 1;
            }
          }
        }
        FUN_544634db();
        return;
      }
      goto LAB_544634df;
    }
    if (iVar15 != iVar18) {
      if (iVar15 == iVar9) {
        iVar15 = iVar18 - iVar9;
        pfVar7 = pfVar8;
        pfVar8 = pfVar11;
        goto LAB_54462ec0;
      }
      DAT_544a15cc = iVar9;
      DAT_544a15d0 = pfVar8;
      if (iVar18 < iVar15) {
        fVar1 = *pfVar13;
        fVar2 = *pfVar11;
        DAT_544a15e4 = iVar15 - iVar9;
        DAT_544a15dc = iVar18 - iVar9;
        DAT_544a15e0 = DAT_544a15e4 - DAT_544a15dc;
        fVar3 = (float)DAT_544a15e4 * (fVar1 - *pfVar8) - (float)DAT_544a15dc * (fVar2 - *pfVar8);
        if (DAT_544a15e4 < DAT_544a15dc) {
          DAT_544a15e0 = -DAT_544a15e0;
        }
        if (fVar3 < 0.0) goto LAB_544634df;
        fVar5 = fVar1 + (float)_DAT_54499450;
        fVar4 = fVar2 + (float)_DAT_54499450;
        pfVar7 = pfVar11;
        pfVar11 = pfVar13;
      }
      else {
        fVar1 = *pfVar11;
        fVar2 = *pfVar13;
        DAT_544a15e4 = iVar18 - iVar9;
        DAT_544a15dc = iVar15 - iVar9;
        DAT_544a15e0 = DAT_544a15e4 - DAT_544a15dc;
        fVar3 = (float)DAT_544a15dc * (fVar2 - *pfVar8) - (float)DAT_544a15e4 * (fVar1 - *pfVar8);
        if (DAT_544a15e4 < DAT_544a15dc) {
          DAT_544a15e0 = -DAT_544a15e0;
        }
        if (fVar3 < 0.0) goto LAB_544634df;
        fVar5 = fVar1 + (float)_DAT_54499450;
        fVar4 = fVar2 + (float)_DAT_54499450;
        pfVar7 = pfVar13;
      }
      _DAT_544a1560 = (double)fVar4;
      _DAT_544a14f8 = (double)fVar5;
      _DAT_544a15e8 = (float)DAT_544a15dc * (1.0 / fVar3);
      _DAT_544a15ec = (float)DAT_544a15e4 * (1.0 / fVar3);
      _DAT_544a1570 =
           (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544994d8 + DAT_544a15dc * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a1570 < 0) {
        DAT_544a1570 = DAT_544a1570 + 1;
      }
      _DAT_544a1568 =
           (double)((*pfVar7 - *pfVar8) * *(float *)(&DAT_544994d8 + DAT_544a15e4 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a1568 < 0) {
        DAT_544a1568 = DAT_544a1568 + 1;
      }
      _DAT_544a1558 = (double)(*pfVar8 + (float)_DAT_54499450);
      _DAT_544a1578 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544994d8 + DAT_544a15e0 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a1578 < 0) {
        DAT_544a1578 = DAT_544a1578 + 1;
      }
      fVar2 = (float)((int)pfVar8[4] << 8) * _DAT_544993a8;
      _DAT_544a1584 = (int)pfVar7[4] << 8;
      fVar1 = (float)_DAT_544a1584 * _DAT_544993a8 - fVar2;
      _DAT_544a1528 = (double)(fVar2 + (float)_DAT_54499450);
      _DAT_544a1530 =
           (double)(fVar1 * *(float *)(&DAT_544994d8 + DAT_544a15e4 * 4) + (float)_DAT_54499450);
      _DAT_544a1538 =
           (double)((((float)((int)pfVar11[4] << 8) * _DAT_544993a8 - fVar2) * _DAT_544a15ec -
                    fVar1 * _DAT_544a15e8) + (float)_DAT_54499450);
      FUN_54462af4();
      _DAT_544a15a8 = DAT_544a1550;
      iVar9 = DAT_544a15bc + DAT_544a1550;
      iVar15 = (int)DAT_544a1528 + _DAT_544a1530;
      _DAT_544a15ac = DAT_544a15dc + -1;
      if (_DAT_544a15ac != 0) {
        FUN_5446350b(iVar9,iVar15);
        iVar9 = extraout_ECX_01 + _DAT_544a15a8;
        iVar15 = extraout_EDX_01 + _DAT_544a1530;
      }
      _DAT_544a1570 = (double)CONCAT44(DAT_544a1570_4,DAT_544a1578);
      _DAT_544a15ac = DAT_544a15e0;
      FUN_5446350b(iVar9,iVar15);
      FUN_544634bd();
      return;
    }
    iVar18 = iVar18 - iVar9;
    if (iVar18 != 1) {
      fVar21 = (float10)*pfVar11;
      fVar22 = (float10)*pfVar13;
      if (fVar21 < fVar22) {
        _DAT_544a15f8 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
        _DAT_544a15fc = (float)((int)pfVar13[4] << 8) * _DAT_544993a8;
        _DAT_544a1584 = (int)pfVar8[4] << 8;
        DAT_544a1528 = (float)_DAT_544a1584 * _DAT_544993a8;
        DAT_544a15bc = (int)ROUND(_DAT_544993b4 * pfVar8[2]);
        _DAT_544a1540 = (double)(pfVar11[2] + (float)_DAT_54499490);
        _DAT_544a1538 =
             (int)ROUND((float10)_DAT_544993b0 *
                        ((float10)_DAT_544a15fc - (float10)_DAT_544a15f8) *
                        ((float10)1 / (fVar22 - fVar21)));
        DAT_544a15d0 = (float *)iVar9;
        fVar23 = (float10)FUN_54462af4();
        fVar1 = DAT_544a1528;
        fVar20 = (float10)*pfVar8;
        _DAT_544a1558 = (double)((float10)_DAT_54499450 + fVar20);
        DAT_544a1568 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar21 - fVar20) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
        DAT_544a1570 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar22 - fVar20) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
        DAT_544a1550 = (int)ROUND(_DAT_544993b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                                  *(float *)(&DAT_544994d8 + iVar18 * 4));
        DAT_544a1548 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
        _DAT_544a14f8 = (double)((float10)_DAT_54499450 + fVar22);
        _DAT_544a1560 = (double)((float10)_DAT_54499450 + fVar21);
        DAT_544a1528 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a1528);
        _DAT_544a1530 =
             (int)ROUND(_DAT_544993b0 *
                        (_DAT_544a15f8 - fVar1) * *(float *)(&DAT_544994d8 + iVar18 * 4));
        _DAT_544a15a8 = DAT_544a1550;
        _DAT_544a15a4 = extraout_EDX;
        _DAT_544a15ac = iVar18;
        FUN_5446350b(DAT_544a15bc,(int)DAT_544a1528);
        FUN_544634bd();
        return;
      }
LAB_544634df:
      FUN_544634bd();
      return;
    }
  } while( true );
}


