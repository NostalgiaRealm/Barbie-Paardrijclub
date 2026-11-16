
/* ==== FUN_54462b14 @ 54462b14 ==== 
 * signature: undefined __cdecl FUN_54462b14(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54462b14-5446300c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54462b14(int param_1,int param_2,int param_3,uint *param_4)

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
  int iVar18;
  undefined2 *puVar19;
  undefined2 in_FPUControlWord;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    _DAT_544a15f4 = FUN_5446350b;
    DAT_544a1520 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a1524 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a15a0 = *(int *)(param_1 + 0x348);
    _DAT_544a15b0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a1598 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a1584 = CONCAT22(DAT_544a1584_2,in_FPUControlWord);
    _DAT_544a1588 = _DAT_544a1584;
    _DAT_544a1584 = _DAT_544a1584 | 0xc00;
    do {
      uVar4 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + param_3);
      pfVar8 = (float *)((uVar4 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a1520 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a1524 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *pfVar8) * (pfVar10[1] - pfVar8[1]) <=
         (*pfVar10 - *pfVar8) * (pfVar13[1] - pfVar8[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a14f0 = (double)(pfVar9[1] + _DAT_544a1590);
      _DAT_544a14e0 = (double)(pfVar8[1] + _DAT_544a1590);
      _DAT_544a14e8 = (double)(pfVar14[1] + _DAT_544a1590);
      if ((DAT_544a14e0 != DAT_544a14e8) || (DAT_544a14e8 != DAT_544a14f0)) {
        if (((DAT_544a14e0 < DAT_544a14e8) ||
            (pfVar10 = pfVar14, pfVar13 = pfVar8, iVar11 = DAT_544a14e8, pfVar15 = pfVar9,
            iVar17 = DAT_544a14e0, iVar18 = DAT_544a14f0, DAT_544a14f0 < DAT_544a14e8)) &&
           ((pfVar10 = pfVar8, pfVar13 = pfVar9, iVar11 = DAT_544a14e0, pfVar15 = pfVar14,
            iVar17 = DAT_544a14f0, iVar18 = DAT_544a14e8, DAT_544a14f0 <= DAT_544a14e0 &&
            (DAT_544a14f0 <= DAT_544a14e8)))) {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          iVar11 = DAT_544a14f0;
          pfVar15 = pfVar8;
          iVar17 = DAT_544a14e8;
          iVar18 = DAT_544a14e0;
        }
        DAT_544a1580 = param_4;
        if (iVar11 == iVar18) {
          iVar17 = iVar17 - iVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
        }
        else {
          if (iVar17 == iVar18) {
            iVar18 = iVar18 - iVar11;
            if (iVar18 != 1) {
              fVar21 = (float10)*pfVar13;
              fVar22 = (float10)*pfVar15;
              if (fVar21 < fVar22) {
                _DAT_544a15f8 = (float)((int)pfVar13[4] << 8) * _DAT_544993a8;
                _DAT_544a15fc = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                _DAT_544a1584 = (int)pfVar10[4] << 8;
                DAT_544a1528 = (float)(int)_DAT_544a1584 * _DAT_544993a8;
                DAT_544a15bc = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a1540 = (double)(pfVar13[2] + (float)_DAT_54499490);
                _DAT_544a1538 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a15fc - (float10)_DAT_544a15f8) *
                                ((float10)1 / (fVar22 - fVar21)));
                DAT_544a15d0 = (float *)iVar11;
                fVar23 = (float10)FUN_54462af4();
                fVar2 = DAT_544a1528;
                fVar20 = (float10)*pfVar10;
                _DAT_544a1558 = (double)((float10)_DAT_54499450 + fVar20);
                DAT_544a1568 = (int)ROUND((float10)_DAT_544993b0 *
                                          (fVar21 - fVar20) *
                                          (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a1570 = (int)ROUND((float10)_DAT_544993b0 *
                                          (fVar22 - fVar20) *
                                          (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a1550 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a1548 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
                _DAT_544a14f8 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a1560 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a1528 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a1528);
                _DAT_544a1530 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a15f8 - fVar2) * *(float *)(&DAT_544994d8 + iVar18 * 4));
                _DAT_544a15a8 = DAT_544a1550;
                _DAT_544a15a4 = extraout_EDX;
                _DAT_544a15ac = iVar18;
                FUN_5446350b(DAT_544a15bc,(int)DAT_544a1528);
                FUN_544634bd();
                return;
              }
              goto LAB_544634df;
            }
            goto LAB_544634c3;
          }
          if (iVar17 != iVar11) {
            DAT_544a15cc = iVar11;
            DAT_544a15d0 = pfVar10;
            if (iVar18 < iVar17) {
              fVar2 = *pfVar15;
              fVar3 = *pfVar13;
              DAT_544a15e4 = iVar17 - iVar11;
              DAT_544a15dc = iVar18 - iVar11;
              DAT_544a15e0 = DAT_544a15e4 - DAT_544a15dc;
              fVar5 = (float)DAT_544a15e4 * (fVar2 - *pfVar10) -
                      (float)DAT_544a15dc * (fVar3 - *pfVar10);
              if (DAT_544a15e4 < DAT_544a15dc) {
                DAT_544a15e0 = -DAT_544a15e0;
              }
              if (0.0 <= fVar5) {
                fVar7 = fVar2 + (float)_DAT_54499450;
                fVar6 = fVar3 + (float)_DAT_54499450;
                pfVar9 = pfVar13;
                pfVar13 = pfVar15;
LAB_54463215:
                _DAT_544a1560 = (double)fVar6;
                _DAT_544a14f8 = (double)fVar7;
                _DAT_544a15e8 = (float)DAT_544a15dc * (1.0 / fVar5);
                _DAT_544a15ec = (float)DAT_544a15e4 * (1.0 / fVar5);
                _DAT_544a1570 =
                     (double)((*pfVar13 - *pfVar10) * *(float *)(&DAT_544994d8 + DAT_544a15dc * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a1570 < 0) {
                  DAT_544a1570 = DAT_544a1570 + 1;
                }
                _DAT_544a1568 =
                     (double)((*pfVar9 - *pfVar10) * *(float *)(&DAT_544994d8 + DAT_544a15e4 * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a1568 < 0) {
                  DAT_544a1568 = DAT_544a1568 + 1;
                }
                _DAT_544a1558 = (double)(*pfVar10 + (float)_DAT_54499450);
                _DAT_544a1578 =
                     (double)((fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a15e0 * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a1578 < 0) {
                  DAT_544a1578 = DAT_544a1578 + 1;
                }
                fVar3 = (float)((int)pfVar10[4] << 8) * _DAT_544993a8;
                _DAT_544a1584 = (int)pfVar9[4] << 8;
                fVar2 = (float)(int)_DAT_544a1584 * _DAT_544993a8 - fVar3;
                _DAT_544a1528 = (double)(fVar3 + (float)_DAT_54499450);
                _DAT_544a1530 =
                     (double)(fVar2 * *(float *)(&DAT_544994d8 + DAT_544a15e4 * 4) +
                             (float)_DAT_54499450);
                _DAT_544a1538 =
                     (double)((((float)((int)pfVar13[4] << 8) * _DAT_544993a8 - fVar3) *
                               _DAT_544a15ec - fVar2 * _DAT_544a15e8) + (float)_DAT_54499450);
                FUN_54462af4();
                _DAT_544a15a8 = DAT_544a1550;
                iVar11 = DAT_544a15bc + DAT_544a1550;
                iVar17 = (int)DAT_544a1528 + _DAT_544a1530;
                _DAT_544a15ac = DAT_544a15dc + -1;
                if (_DAT_544a15ac != 0) {
                  FUN_5446350b(iVar11,iVar17);
                  iVar11 = extraout_ECX_01 + _DAT_544a15a8;
                  iVar17 = extraout_EDX_01 + _DAT_544a1530;
                }
                _DAT_544a1570 = (double)CONCAT44(DAT_544a1570_4,DAT_544a1578);
                _DAT_544a15ac = DAT_544a15e0;
                FUN_5446350b(iVar11,iVar17);
                FUN_544634bd();
                return;
              }
            }
            else {
              fVar2 = *pfVar13;
              fVar3 = *pfVar15;
              DAT_544a15e4 = iVar18 - iVar11;
              DAT_544a15dc = iVar17 - iVar11;
              DAT_544a15e0 = DAT_544a15e4 - DAT_544a15dc;
              fVar5 = (float)DAT_544a15dc * (fVar3 - *pfVar10) -
                      (float)DAT_544a15e4 * (fVar2 - *pfVar10);
              if (DAT_544a15e4 < DAT_544a15dc) {
                DAT_544a15e0 = -DAT_544a15e0;
              }
              if (0.0 <= fVar5) {
                fVar7 = fVar2 + (float)_DAT_54499450;
                fVar6 = fVar3 + (float)_DAT_54499450;
                pfVar9 = pfVar15;
                goto LAB_54463215;
              }
            }
            goto LAB_544634df;
          }
          iVar17 = iVar18 - iVar11;
          pfVar9 = pfVar10;
          pfVar10 = pfVar13;
        }
        fVar21 = (float10)*pfVar10;
        fVar22 = (float10)*pfVar9;
        if (fVar21 < fVar22) {
          _DAT_544a15f8 = (float)((int)pfVar10[4] << 8) * _DAT_544993a8;
          _DAT_544a15fc = (float)((int)pfVar9[4] << 8) * _DAT_544993a8;
          iVar18 = (int)pfVar15[4] * 0x100;
          DAT_544a1528 = (float)iVar18 * _DAT_544993a8;
          _DAT_544a1540 = (double)(pfVar10[2] + (float)_DAT_54499490);
          _DAT_544a1538 =
               (int)ROUND((float10)_DAT_544993b0 *
                          ((float10)_DAT_544a15fc - (float10)_DAT_544a15f8) *
                          ((float10)1 / (fVar22 - fVar21)));
          _DAT_544a1584 = iVar18;
          DAT_544a15d0 = (float *)iVar11;
          fVar23 = (float10)FUN_54462af4();
          iVar11 = DAT_544a15a0;
          fVar2 = DAT_544a1528;
          if (iVar17 != 1) {
            DAT_544a1568 = (int)ROUND((float10)_DAT_544993b0 *
                                      ((float10)*pfVar15 - fVar21) *
                                      (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a1570 = (int)ROUND((float10)_DAT_544993b0 *
                                      ((float10)*pfVar15 - fVar22) *
                                      (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a1550 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a1548 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
            _DAT_544a14f8 = (double)((float10)_DAT_54499450 + fVar22);
            _DAT_544a1560 = (double)((float10)_DAT_54499450 + fVar21);
            DAT_544a1528 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a15f8);
            _DAT_544a1530 =
                 (int)ROUND(_DAT_544993b0 *
                            (fVar2 - _DAT_544a15f8) * *(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a15a8 = DAT_544a1550;
            _DAT_544a15a4 = extraout_EDX_00;
            _DAT_544a15ac = iVar17;
            FUN_5446350b(DAT_544a1540,(int)DAT_544a1528);
            FUN_544634bd();
            return;
          }
          _DAT_544a1560 = (double)(fVar21 + (float10)_DAT_54499450);
          _DAT_544a1548 = (double)(fVar23 + (float10)_DAT_54499490);
          _DAT_544a14f8 = (double)(fVar22 + (float10)_DAT_54499450);
          _DAT_544a1528 = (double)(_DAT_544a15f8 + (float)_DAT_54499450);
          iVar17 = DAT_544a1560 >> 0x10;
          iVar16 = (DAT_544a14f8 >> 0x10) - iVar17;
          if (iVar16 != 0) {
            if (DAT_544a14f8 >> 0x10 < iVar17) {
              iVar12 = (int)DAT_544a1528 + 0x8000;
              puVar19 = (undefined2 *)(iVar18 + -2 + iVar17 * 2);
              while( true ) {
                iVar17 = iVar12 >> 0x10;
                iVar12 = iVar12 + _DAT_544a1538;
                iVar16 = iVar16 + 1;
                *puVar19 = (short)*(undefined4 *)(iVar11 + iVar17 * 4);
                if (iVar16 == 0) break;
                puVar19 = puVar19 + -1;
              }
            }
            else {
              iVar12 = (int)DAT_544a1528 + 0x8000;
              puVar19 = (undefined2 *)(iVar18 + iVar17 * 2);
              while( true ) {
                iVar17 = iVar12 >> 0x10;
                iVar12 = iVar12 + _DAT_544a1538;
                iVar16 = iVar16 + -1;
                *puVar19 = (short)*(undefined4 *)(iVar11 + iVar17 * 4);
                if (iVar16 == 0) break;
                puVar19 = puVar19 + 1;
              }
            }
          }
          FUN_544634db();
          return;
        }
LAB_544634df:
        FUN_544634bd();
        return;
      }
LAB_544634c3:
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


