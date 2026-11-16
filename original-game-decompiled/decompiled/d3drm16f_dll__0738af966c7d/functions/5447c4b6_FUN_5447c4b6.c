
/* ==== FUN_5447c4b6 @ 5447c4b6 ==== 
 * signature: undefined __stdcall FUN_5447c4b6(int param_1, int param_2, int param_3, float * param_4)
 * body: 5447c4b6-5447cc6f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447c4b6(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  float *pfVar7;
  float *pfVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar9;
  int extraout_ECX_01;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar10;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  ushort *puVar17;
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
    _DAT_544a3b5c = FUN_5447ccba;
    DAT_544a3aa0 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a3aa4 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a3b08 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a3b18 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a3b1c = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a3b00 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a3b04 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a3aec = CONCAT22(DAT_544a3aec_2,in_FPUControlWord);
    _DAT_544a3af0 = _DAT_544a3aec;
    _DAT_544a3aec = _DAT_544a3aec | 0xc00;
    do {
      fVar2 = *param_4;
      pfVar7 = param_4 + 1;
      param_4 = (float *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar11 = (float *)(((uint)fVar2 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a3b60 = (float *)(((uint)fVar2 & 0xffff) * 0x20 + param_3);
      pfVar8 = (float *)(((uint)*pfVar7 & 0xffff) * 0x20 + param_3);
      pfVar7 = pfVar8;
      pfVar12 = pfVar11;
      if (((DAT_544a3aa0 != 1) && (pfVar7 = pfVar11, pfVar12 = pfVar8, DAT_544a3aa4 == 0)) &&
         (pfVar7 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *DAT_544a3b60) * (pfVar8[1] - DAT_544a3b60[1]) <=
         (*pfVar8 - *DAT_544a3b60) * (pfVar11[1] - DAT_544a3b60[1]))) {
        pfVar7 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_544a3a70 = (double)(pfVar7[1] + _DAT_544a3af8);
      _DAT_544a3a60 = (double)(DAT_544a3b60[1] + _DAT_544a3af8);
      _DAT_544a3a68 = (double)(pfVar12[1] + _DAT_544a3af8);
      if ((DAT_544a3a60 != DAT_544a3a68) || (DAT_544a3a68 != DAT_544a3a70)) {
        if (((DAT_544a3a60 < DAT_544a3a68) ||
            (pfVar8 = pfVar12, pfVar11 = DAT_544a3b60, iVar9 = DAT_544a3a68, pfVar13 = pfVar7,
            iVar15 = DAT_544a3a60, pfVar16 = DAT_544a3b60, iVar18 = DAT_544a3a70,
            DAT_544a3a70 < DAT_544a3a68)) &&
           ((pfVar8 = DAT_544a3b60, pfVar11 = pfVar7, iVar9 = DAT_544a3a60, pfVar13 = pfVar12,
            iVar15 = DAT_544a3a70, pfVar16 = param_4, iVar18 = DAT_544a3a68,
            DAT_544a3a70 <= DAT_544a3a60 && (DAT_544a3a70 <= DAT_544a3a68)))) {
          pfVar8 = pfVar7;
          pfVar11 = pfVar12;
          iVar9 = DAT_544a3a70;
          pfVar13 = DAT_544a3b60;
          iVar15 = DAT_544a3a68;
          pfVar16 = DAT_544a3b60;
          iVar18 = DAT_544a3a60;
        }
        DAT_544a3ae8 = param_4;
        if (iVar9 == iVar18) {
          iVar15 = iVar15 - iVar18;
          pfVar7 = pfVar13;
          pfVar13 = pfVar11;
          pfVar16 = pfVar11;
        }
        else {
          if (iVar15 == iVar18) {
            iVar18 = iVar18 - iVar9;
            if (iVar18 != 1) {
              fVar21 = (float10)*pfVar11;
              fVar22 = (float10)*pfVar13;
              if (fVar21 < fVar22) {
                DAT_544a3b24 = (int)ROUND(_DAT_544993b4 * pfVar8[2]);
                _DAT_544a3aa8 = (double)(pfVar11[2] + (float)_DAT_54499490);
                DAT_544a3b38 = (float *)iVar9;
                fVar23 = (float10)FUN_5447c470();
                fVar20 = (float10)*pfVar8;
                _DAT_544a3ac0 = (double)((float10)_DAT_54499450 + fVar20);
                DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                          (fVar21 - fVar20) *
                                          (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                          (fVar22 - fVar20) *
                                          (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                                          *(float *)(&DAT_544994d8 + iVar18 * 4));
                DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
                _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a3b10 = DAT_544a3ab8;
                DAT_544a3b0c = extraout_EDX;
                _DAT_544a3b14 = iVar18;
                FUN_5447ccba(DAT_544a3b24,(short)extraout_EDX);
                FUN_5447cc72();
                return;
              }
              goto LAB_5447cc94;
            }
            goto LAB_5447cc78;
          }
          if (iVar15 != iVar9) {
            DAT_544a3b34 = iVar9;
            DAT_544a3b38 = pfVar8;
            if (iVar18 < iVar15) {
              fVar2 = *pfVar13;
              fVar1 = *pfVar11;
              DAT_544a3b4c = iVar15 - iVar9;
              DAT_544a3b44 = iVar18 - iVar9;
              DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
              fVar3 = (float)DAT_544a3b4c * (fVar2 - *pfVar8) -
                      (float)DAT_544a3b44 * (fVar1 - *pfVar8);
              if (DAT_544a3b4c < DAT_544a3b44) {
                DAT_544a3b48 = -DAT_544a3b48;
              }
              if (0.0 <= fVar3) {
                fVar5 = fVar2 + (float)_DAT_54499450;
                fVar4 = fVar1 + (float)_DAT_54499450;
                pfVar7 = pfVar11;
                pfVar11 = pfVar13;
LAB_5447ca1b:
                _DAT_544a3ac8 = (double)fVar4;
                _DAT_544a3a78 = (double)fVar5;
                _DAT_544a3b50 = (float)DAT_544a3b44 * (1.0 / fVar3);
                _DAT_544a3b54 = (float)DAT_544a3b4c * (1.0 / fVar3);
                _DAT_544a3ad8 =
                     (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544994d8 + DAT_544a3b44 * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a3ad8 < 0) {
                  DAT_544a3ad8 = DAT_544a3ad8 + 1;
                }
                _DAT_544a3ad0 =
                     (double)((*pfVar7 - *pfVar8) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a3ad0 < 0) {
                  DAT_544a3ad0 = DAT_544a3ad0 + 1;
                }
                _DAT_544a3ac0 = (double)(*pfVar8 + (float)_DAT_54499450);
                _DAT_544a3ae0 =
                     (double)((fVar1 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a3b48 * 4) +
                             (float)_DAT_54499450);
                if (DAT_544a3ae0 < 0) {
                  DAT_544a3ae0 = DAT_544a3ae0 + 1;
                }
                fVar2 = pfVar8[2];
                _DAT_544a3b24 = (double)(fVar2 + (float)_DAT_54499490);
                _DAT_544a3ab8 =
                     (double)((pfVar7[2] - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                             (float)_DAT_54499490);
                _DAT_544a3ab0 =
                     (double)(((pfVar11[2] - fVar2) * _DAT_544a3b54 -
                              (pfVar7[2] - fVar2) * _DAT_544a3b50) + (float)_DAT_54499490);
                FUN_5447c470();
                _DAT_544a3b10 = DAT_544a3ab8;
                iVar9 = DAT_544a3b24 + DAT_544a3ab8;
                _DAT_544a3b14 = DAT_544a3b44 + -1;
                uVar10 = extraout_DX;
                if (_DAT_544a3b14 != 0) {
                  FUN_5447ccba(iVar9,extraout_DX);
                  iVar9 = extraout_ECX_01 + _DAT_544a3b10;
                  uVar10 = extraout_DX_00;
                }
                _DAT_544a3ad8 = (double)CONCAT44(DAT_544a3ad8_4,DAT_544a3ae0);
                _DAT_544a3b14 = DAT_544a3b48;
                FUN_5447ccba(iVar9,uVar10);
                FUN_5447cc72();
                return;
              }
            }
            else {
              fVar2 = *pfVar11;
              fVar1 = *pfVar13;
              DAT_544a3b4c = iVar18 - iVar9;
              DAT_544a3b44 = iVar15 - iVar9;
              DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
              fVar3 = (float)DAT_544a3b44 * (fVar1 - *pfVar8) -
                      (float)DAT_544a3b4c * (fVar2 - *pfVar8);
              if (DAT_544a3b4c < DAT_544a3b44) {
                DAT_544a3b48 = -DAT_544a3b48;
              }
              if (0.0 <= fVar3) {
                fVar5 = fVar2 + (float)_DAT_54499450;
                fVar4 = fVar1 + (float)_DAT_54499450;
                pfVar7 = pfVar13;
                goto LAB_5447ca1b;
              }
            }
            goto LAB_5447cc94;
          }
          iVar15 = iVar18 - iVar9;
          pfVar7 = pfVar8;
          pfVar8 = pfVar11;
          iVar18 = iVar15;
        }
        fVar21 = (float10)*pfVar8;
        fVar22 = (float10)*pfVar7;
        if (fVar21 < fVar22) {
          _DAT_544a3aa8 = (double)(pfVar8[2] + (float)_DAT_54499490);
          DAT_544a3b38 = (float *)iVar9;
          fVar23 = (float10)FUN_5447c470();
          uVar10 = (undefined2)extraout_EDX_00;
          if (iVar15 != 1) {
            DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                      ((float10)*pfVar13 - fVar21) *
                                      (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
            DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                      ((float10)*pfVar13 - fVar22) *
                                      (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
            DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar15 * 4));
            DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar23);
            _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar22);
            _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar21);
            _DAT_544a3b10 = DAT_544a3ab8;
            DAT_544a3b0c = extraout_EDX_00;
            _DAT_544a3b14 = iVar15;
            FUN_5447ccba(DAT_544a3aa8,uVar10);
            FUN_5447cc72();
            return;
          }
          _DAT_544a3ac8 = (double)(fVar21 + (float10)_DAT_54499450);
          _DAT_544a3ab0 = (double)(fVar23 + (float10)_DAT_54499490);
          _DAT_544a3a78 = (double)(fVar22 + (float10)_DAT_54499450);
          iVar9 = DAT_544a3ab0;
          iVar15 = DAT_544a3ac8 >> 0x10;
          iVar14 = (DAT_544a3a78 >> 0x10) - iVar15;
          if (iVar14 != 0) {
            if (DAT_544a3a78 >> 0x10 < iVar15) {
              puVar19 = (undefined2 *)(iVar18 + -2 + iVar15 * 2);
              puVar17 = (ushort *)((int)pfVar16 + iVar15 * 2 + -2);
              iVar15 = DAT_544a3aa8;
              while( true ) {
                uVar6 = (ushort)((uint)iVar15 >> 8);
                if (uVar6 <= *puVar17) {
                  *puVar17 = uVar6;
                  *puVar19 = uVar10;
                }
                iVar14 = iVar14 + 1;
                if (iVar14 == 0) break;
                puVar17 = puVar17 + -1;
                iVar15 = iVar15 + iVar9;
                puVar19 = puVar19 + -1;
              }
            }
            else {
              puVar19 = (undefined2 *)(iVar18 + iVar15 * 2);
              puVar17 = (ushort *)((int)pfVar16 + iVar15 * 2);
              iVar15 = DAT_544a3aa8;
              while( true ) {
                uVar6 = (ushort)((uint)iVar15 >> 8);
                if (uVar6 <= *puVar17) {
                  *puVar17 = uVar6;
                  *puVar19 = uVar10;
                }
                iVar14 = iVar14 + -1;
                if (iVar14 == 0) break;
                puVar17 = puVar17 + 1;
                iVar15 = iVar15 + iVar9;
                puVar19 = puVar19 + 1;
              }
            }
          }
          FUN_5447cc90();
          return;
        }
LAB_5447cc94:
        FUN_5447cc72();
        return;
      }
LAB_5447cc78:
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


