
/* ==== FUN_54480b3c @ 54480b3c ==== 
 * signature: undefined __cdecl FUN_54480b3c(int param_1, int param_2, int param_3, float * param_4)
 * body: 54480b3c-54481568
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54480b3c(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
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
  float *pfVar18;
  ushort *puVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined2 in_FPUControlWord;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    _DAT_544a3c34 = FUN_544815b9;
    DAT_544a3b60 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a3b64 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a3be0 = *(int *)(param_1 + 0x348);
    _DAT_544a3bf0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a3bf4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a3bd8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a3bdc = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a3bc4 = CONCAT22(DAT_544a3bc4_2,in_FPUControlWord);
    _DAT_544a3bc8 = _DAT_544a3bc4;
    _DAT_544a3bc4 = _DAT_544a3bc4 | 0xc00;
    do {
      fVar2 = *param_4;
      pfVar9 = param_4 + 1;
      param_4 = (float *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)(((uint)fVar2 >> 0xb & 0x1fffe0) + param_3);
      pfVar8 = (float *)(((uint)fVar2 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)(((uint)*pfVar9 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a3b60 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a3b64 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *pfVar8) * (pfVar10[1] - pfVar8[1]) <=
         (*pfVar10 - *pfVar8) * (pfVar13[1] - pfVar8[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a3b30 = (double)(pfVar9[1] + _DAT_544a3bd0);
      _DAT_544a3b20 = (double)(pfVar8[1] + _DAT_544a3bd0);
      _DAT_544a3b28 = (double)(pfVar14[1] + _DAT_544a3bd0);
      if ((DAT_544a3b20 != DAT_544a3b28) || (DAT_544a3b28 != DAT_544a3b30)) {
        if (((DAT_544a3b20 < DAT_544a3b28) ||
            (pfVar10 = pfVar14, pfVar13 = pfVar8, iVar11 = DAT_544a3b28, pfVar15 = pfVar9,
            iVar17 = DAT_544a3b20, pfVar18 = pfVar8, iVar20 = DAT_544a3b30,
            DAT_544a3b30 < DAT_544a3b28)) &&
           ((pfVar10 = pfVar8, pfVar13 = pfVar9, iVar11 = DAT_544a3b20, pfVar15 = pfVar14,
            iVar17 = DAT_544a3b30, pfVar18 = param_4, iVar20 = DAT_544a3b28,
            DAT_544a3b30 <= DAT_544a3b20 && (DAT_544a3b30 <= DAT_544a3b28)))) {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          iVar11 = DAT_544a3b30;
          pfVar15 = pfVar8;
          iVar17 = DAT_544a3b28;
          pfVar18 = pfVar8;
          iVar20 = DAT_544a3b20;
        }
        DAT_544a3bc0 = param_4;
        if (iVar11 == iVar20) {
          iVar17 = iVar17 - iVar20;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
          pfVar18 = pfVar13;
        }
        else {
          if (iVar17 == iVar20) {
            iVar20 = iVar20 - iVar11;
            if (iVar20 != 1) {
              fVar23 = (float10)*pfVar13;
              fVar24 = (float10)*pfVar15;
              if (fVar23 < fVar24) {
                _DAT_544a3c38 = (float)((int)pfVar13[4] << 8) * _DAT_544983a8;
                _DAT_544a3c3c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                _DAT_544a3bc4 = (int)pfVar10[4] << 8;
                DAT_544a3b68 = (float)(int)_DAT_544a3bc4 * _DAT_544983a8;
                DAT_544a3bfc = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a3b80 = (double)(pfVar13[2] + (float)_DAT_54498490);
                _DAT_544a3b78 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a3c3c - (float10)_DAT_544a3c38) *
                                ((float10)1 / (fVar24 - fVar23)));
                DAT_544a3c10 = (float *)iVar11;
                fVar25 = (float10)FUN_54480b1c();
                fVar2 = DAT_544a3b68;
                fVar22 = (float10)*pfVar10;
                _DAT_544a3b98 = (double)((float10)_DAT_54498450 + fVar22);
                DAT_544a3ba8 = (int)ROUND((float10)_DAT_544983b0 *
                                          (fVar23 - fVar22) *
                                          (float10)*(float *)(&DAT_544984d8 + iVar20 * 4));
                DAT_544a3bb0 = (int)ROUND((float10)_DAT_544983b0 *
                                          (fVar24 - fVar22) *
                                          (float10)*(float *)(&DAT_544984d8 + iVar20 * 4));
                DAT_544a3b90 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + iVar20 * 4));
                DAT_544a3b88 = (int)ROUND((float10)_DAT_544983b4 * fVar25);
                _DAT_544a3b38 = (double)((float10)_DAT_54498450 + fVar24);
                _DAT_544a3ba0 = (double)((float10)_DAT_54498450 + fVar23);
                DAT_544a3b68 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a3b68);
                _DAT_544a3b70 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a3c38 - fVar2) * *(float *)(&DAT_544984d8 + iVar20 * 4));
                _DAT_544a3be8 = DAT_544a3b90;
                _DAT_544a3be4 = extraout_EDX;
                _DAT_544a3bec = iVar20;
                FUN_544815b9(DAT_544a3bfc,(int)DAT_544a3b68);
                FUN_5448156b();
                return;
              }
              goto LAB_5448158d;
            }
            goto LAB_54481571;
          }
          if (iVar17 != iVar11) {
            DAT_544a3c0c = iVar11;
            DAT_544a3c10 = pfVar10;
            if (iVar20 < iVar17) {
              fVar2 = *pfVar15;
              fVar1 = *pfVar13;
              DAT_544a3c24 = iVar17 - iVar11;
              DAT_544a3c1c = iVar20 - iVar11;
              DAT_544a3c20 = DAT_544a3c24 - DAT_544a3c1c;
              fVar4 = (float)DAT_544a3c24 * (fVar2 - *pfVar10) -
                      (float)DAT_544a3c1c * (fVar1 - *pfVar10);
              if (DAT_544a3c24 < DAT_544a3c1c) {
                DAT_544a3c20 = -DAT_544a3c20;
              }
              if (0.0 <= fVar4) {
                fVar6 = fVar2 + (float)_DAT_54498450;
                fVar5 = fVar1 + (float)_DAT_54498450;
                pfVar9 = pfVar13;
                pfVar13 = pfVar15;
LAB_54481261:
                _DAT_544a3ba0 = (double)fVar5;
                _DAT_544a3b38 = (double)fVar6;
                _DAT_544a3c28 = (float)DAT_544a3c1c * (1.0 / fVar4);
                _DAT_544a3c2c = (float)DAT_544a3c24 * (1.0 / fVar4);
                _DAT_544a3bb0 =
                     (double)((*pfVar13 - *pfVar10) * *(float *)(&DAT_544984d8 + DAT_544a3c1c * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a3bb0 < 0) {
                  DAT_544a3bb0 = DAT_544a3bb0 + 1;
                }
                _DAT_544a3ba8 =
                     (double)((*pfVar9 - *pfVar10) * *(float *)(&DAT_544984d8 + DAT_544a3c24 * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a3ba8 < 0) {
                  DAT_544a3ba8 = DAT_544a3ba8 + 1;
                }
                _DAT_544a3b98 = (double)(*pfVar10 + (float)_DAT_54498450);
                _DAT_544a3bb8 =
                     (double)((fVar1 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3c20 * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a3bb8 < 0) {
                  DAT_544a3bb8 = DAT_544a3bb8 + 1;
                }
                fVar2 = pfVar10[2];
                _DAT_544a3bfc = (double)(fVar2 + (float)_DAT_54498490);
                _DAT_544a3b90 =
                     (double)((pfVar9[2] - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3c24 * 4) +
                             (float)_DAT_54498490);
                _DAT_544a3b88 =
                     (double)(((pfVar13[2] - fVar2) * _DAT_544a3c2c -
                              (pfVar9[2] - fVar2) * _DAT_544a3c28) + (float)_DAT_54498490);
                fVar1 = (float)((int)pfVar10[4] << 8) * _DAT_544983a8;
                _DAT_544a3bc4 = (int)pfVar9[4] << 8;
                fVar2 = (float)(int)_DAT_544a3bc4 * _DAT_544983a8 - fVar1;
                _DAT_544a3b68 = (double)(fVar1 + (float)_DAT_54498450);
                _DAT_544a3b70 =
                     (double)(fVar2 * *(float *)(&DAT_544984d8 + DAT_544a3c24 * 4) +
                             (float)_DAT_54498450);
                _DAT_544a3b78 =
                     (double)((((float)((int)pfVar13[4] << 8) * _DAT_544983a8 - fVar1) *
                               _DAT_544a3c2c - fVar2 * _DAT_544a3c28) + (float)_DAT_54498450);
                FUN_54480b1c();
                _DAT_544a3be8 = DAT_544a3b90;
                iVar11 = DAT_544a3bfc + DAT_544a3b90;
                iVar17 = (int)DAT_544a3b68 + _DAT_544a3b70;
                _DAT_544a3bec = DAT_544a3c1c + -1;
                if (_DAT_544a3bec != 0) {
                  FUN_544815b9(iVar11,iVar17);
                  iVar11 = extraout_ECX_01 + _DAT_544a3be8;
                  iVar17 = extraout_EDX_01 + _DAT_544a3b70;
                }
                _DAT_544a3bb0 = (double)CONCAT44(DAT_544a3bb0_4,DAT_544a3bb8);
                _DAT_544a3bec = DAT_544a3c20;
                FUN_544815b9(iVar11,iVar17);
                FUN_5448156b();
                return;
              }
            }
            else {
              fVar2 = *pfVar13;
              fVar1 = *pfVar15;
              DAT_544a3c24 = iVar20 - iVar11;
              DAT_544a3c1c = iVar17 - iVar11;
              DAT_544a3c20 = DAT_544a3c24 - DAT_544a3c1c;
              fVar4 = (float)DAT_544a3c1c * (fVar1 - *pfVar10) -
                      (float)DAT_544a3c24 * (fVar2 - *pfVar10);
              if (DAT_544a3c24 < DAT_544a3c1c) {
                DAT_544a3c20 = -DAT_544a3c20;
              }
              if (0.0 <= fVar4) {
                fVar6 = fVar2 + (float)_DAT_54498450;
                fVar5 = fVar1 + (float)_DAT_54498450;
                pfVar9 = pfVar15;
                goto LAB_54481261;
              }
            }
            goto LAB_5448158d;
          }
          iVar17 = iVar20 - iVar11;
          pfVar9 = pfVar10;
          pfVar10 = pfVar13;
        }
        fVar23 = (float10)*pfVar10;
        fVar24 = (float10)*pfVar9;
        if (fVar24 <= fVar23) {
LAB_5448158d:
          FUN_5448156b();
          return;
        }
        _DAT_544a3c38 = (float)((int)pfVar10[4] << 8) * _DAT_544983a8;
        _DAT_544a3c3c = (float)((int)pfVar9[4] << 8) * _DAT_544983a8;
        iVar20 = (int)pfVar15[4] * 0x100;
        DAT_544a3b68 = (float)iVar20 * _DAT_544983a8;
        _DAT_544a3b80 = (double)(pfVar10[2] + (float)_DAT_54498490);
        _DAT_544a3b78 =
             (int)ROUND((float10)_DAT_544983b0 *
                        ((float10)_DAT_544a3c3c - (float10)_DAT_544a3c38) *
                        ((float10)1 / (fVar24 - fVar23)));
        _DAT_544a3bc4 = iVar20;
        DAT_544a3c10 = (float *)iVar11;
        fVar25 = (float10)FUN_54480b1c();
        iVar11 = DAT_544a3be0;
        fVar2 = DAT_544a3b68;
        if (iVar17 != 1) {
          DAT_544a3ba8 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar15 - fVar23) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a3bb0 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar15 - fVar24) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a3b90 = (int)ROUND(_DAT_544983b4 *
                                    (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544984d8 + iVar17 * 4));
          DAT_544a3b88 = (int)ROUND((float10)_DAT_544983b4 * fVar25);
          _DAT_544a3b38 = (double)((float10)_DAT_54498450 + fVar24);
          _DAT_544a3ba0 = (double)((float10)_DAT_54498450 + fVar23);
          DAT_544a3b68 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a3c38);
          _DAT_544a3b70 =
               (int)ROUND(_DAT_544983b0 *
                          (fVar2 - _DAT_544a3c38) * *(float *)(&DAT_544984d8 + iVar17 * 4));
          _DAT_544a3be8 = DAT_544a3b90;
          _DAT_544a3be4 = extraout_EDX_00;
          _DAT_544a3bec = iVar17;
          FUN_544815b9(DAT_544a3b80,(int)DAT_544a3b68);
          FUN_5448156b();
          return;
        }
        _DAT_544a3ba0 = (double)(fVar23 + (float10)_DAT_54498450);
        _DAT_544a3b88 = (double)(fVar25 + (float10)_DAT_54498490);
        _DAT_544a3b38 = (double)(fVar24 + (float10)_DAT_54498450);
        _DAT_544a3b68 = (double)(_DAT_544a3c38 + (float)_DAT_54498450);
        iVar17 = DAT_544a3ba0 >> 0x10;
        iVar16 = (DAT_544a3b38 >> 0x10) - iVar17;
        if (iVar16 == 0) goto LAB_544810df;
        if (DAT_544a3b38 >> 0x10 < iVar17) {
          iVar12 = (int)DAT_544a3b68 + 0x8000;
          puVar21 = (undefined1 *)(iVar17 + -1 + iVar20);
          puVar19 = (ushort *)((int)pfVar18 + iVar17 * 2 + -2);
          iVar17 = DAT_544a3b80;
          goto LAB_544810b1;
        }
        iVar12 = (int)DAT_544a3b68 + 0x8000;
        puVar21 = (undefined1 *)(iVar20 + iVar17);
        puVar19 = (ushort *)((int)pfVar18 + iVar17 * 2);
        iVar17 = DAT_544a3b80;
        goto LAB_5448105a;
      }
LAB_54481571:
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
LAB_5448105a:
  uVar7 = (ushort)((uint)iVar17 >> 8);
  if (*puVar19 < uVar7) {
    if (iVar16 == 1) goto LAB_544810df;
    iVar20 = DAT_544a3b88;
    iVar3 = _DAT_544a3b78;
  }
  else {
    *puVar19 = uVar7;
    iVar20 = DAT_544a3b88;
    iVar3 = _DAT_544a3b78;
    *puVar21 = (char)*(undefined4 *)(iVar11 + (iVar12 >> 0x10) * 4);
    if (iVar16 == 1) goto LAB_544810df;
  }
  iVar12 = iVar12 + iVar3;
  iVar17 = iVar17 + iVar20;
  puVar19 = puVar19 + 1;
  iVar16 = iVar16 + -1;
  puVar21 = puVar21 + 1;
  goto LAB_5448105a;
LAB_544810b1:
  uVar7 = (ushort)((uint)iVar17 >> 8);
  if (*puVar19 < uVar7) {
    if (iVar16 == -1) {
LAB_544810df:
      FUN_54481589();
      return;
    }
    iVar20 = DAT_544a3b88;
    iVar3 = _DAT_544a3b78;
  }
  else {
    *puVar19 = uVar7;
    iVar20 = DAT_544a3b88;
    iVar3 = _DAT_544a3b78;
    *puVar21 = (char)*(undefined4 *)(iVar11 + (iVar12 >> 0x10) * 4);
    if (iVar16 == -1) goto LAB_544810df;
  }
  iVar12 = iVar12 + iVar3;
  iVar17 = iVar17 + iVar20;
  puVar19 = puVar19 + -1;
  iVar16 = iVar16 + 1;
  puVar21 = puVar21 + -1;
  goto LAB_544810b1;
}


