
/* ==== FUN_5447c110 @ 5447c110 ==== 
 * signature: undefined __cdecl FUN_5447c110(int param_1, int param_2, int param_3, float * param_4)
 * body: 5447c110-5447c8c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447c110(int param_1,int param_2,int param_3,float *param_4)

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
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  undefined1 uVar10;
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
  undefined1 *puVar19;
  undefined2 in_FPUControlWord;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    _DAT_544a2b5c = FUN_5447c90b;
    DAT_544a2aa0 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2aa4 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a2b08 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a2b18 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a2b1c = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a2b00 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a2b04 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a2aec = CONCAT22(DAT_544a2aec_2,in_FPUControlWord);
    _DAT_544a2af0 = _DAT_544a2aec;
    _DAT_544a2aec = _DAT_544a2aec | 0xc00;
    do {
      fVar2 = *param_4;
      pfVar7 = param_4 + 1;
      param_4 = (float *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar11 = (float *)(((uint)fVar2 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a2b60 = (float *)(((uint)fVar2 & 0xffff) * 0x20 + param_3);
      pfVar8 = (float *)(((uint)*pfVar7 & 0xffff) * 0x20 + param_3);
      pfVar7 = pfVar8;
      pfVar12 = pfVar11;
      if (((DAT_544a2aa0 != 1) && (pfVar7 = pfVar11, pfVar12 = pfVar8, DAT_544a2aa4 == 0)) &&
         (pfVar7 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *DAT_544a2b60) * (pfVar8[1] - DAT_544a2b60[1]) <=
         (*pfVar8 - *DAT_544a2b60) * (pfVar11[1] - DAT_544a2b60[1]))) {
        pfVar7 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_544a2a70 = (double)(pfVar7[1] + _DAT_544a2af8);
      _DAT_544a2a60 = (double)(DAT_544a2b60[1] + _DAT_544a2af8);
      _DAT_544a2a68 = (double)(pfVar12[1] + _DAT_544a2af8);
      if ((DAT_544a2a60 != DAT_544a2a68) || (DAT_544a2a68 != DAT_544a2a70)) {
        if (((DAT_544a2a60 < DAT_544a2a68) ||
            (pfVar8 = pfVar12, pfVar11 = DAT_544a2b60, iVar9 = DAT_544a2a68, pfVar13 = pfVar7,
            iVar15 = DAT_544a2a60, pfVar16 = DAT_544a2b60, iVar18 = DAT_544a2a70,
            DAT_544a2a70 < DAT_544a2a68)) &&
           ((pfVar8 = DAT_544a2b60, pfVar11 = pfVar7, iVar9 = DAT_544a2a60, pfVar13 = pfVar12,
            iVar15 = DAT_544a2a70, pfVar16 = param_4, iVar18 = DAT_544a2a68,
            DAT_544a2a70 <= DAT_544a2a60 && (DAT_544a2a70 <= DAT_544a2a68)))) {
          pfVar8 = pfVar7;
          pfVar11 = pfVar12;
          iVar9 = DAT_544a2a70;
          pfVar13 = DAT_544a2b60;
          iVar15 = DAT_544a2a68;
          pfVar16 = DAT_544a2b60;
          iVar18 = DAT_544a2a60;
        }
        DAT_544a2ae8 = param_4;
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
                DAT_544a2b24 = (int)ROUND(_DAT_544983b4 * pfVar8[2]);
                _DAT_544a2aa8 = (double)(pfVar11[2] + (float)_DAT_54498490);
                DAT_544a2b38 = (float *)iVar9;
                fVar23 = (float10)FUN_5447c0c8();
                fVar20 = (float10)*pfVar8;
                _DAT_544a2ac0 = (double)((float10)_DAT_54498450 + fVar20);
                DAT_544a2ad0 = (int)ROUND((float10)_DAT_544983b0 *
                                          (fVar21 - fVar20) *
                                          (float10)*(float *)(&DAT_544984d8 + iVar18 * 4));
                DAT_544a2ad8 = (int)ROUND((float10)_DAT_544983b0 *
                                          (fVar22 - fVar20) *
                                          (float10)*(float *)(&DAT_544984d8 + iVar18 * 4));
                DAT_544a2ab8 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                                          *(float *)(&DAT_544984d8 + iVar18 * 4));
                DAT_544a2ab0 = (int)ROUND((float10)_DAT_544983b4 * fVar23);
                _DAT_544a2a78 = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a2ac8 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a2b10 = DAT_544a2ab8;
                DAT_544a2b0c = extraout_EDX;
                _DAT_544a2b14 = iVar18;
                FUN_5447c90b(DAT_544a2b24,(char)extraout_EDX);
                FUN_5447c8c3();
                return;
              }
              goto LAB_5447c8e5;
            }
            goto LAB_5447c8c9;
          }
          if (iVar15 != iVar9) {
            DAT_544a2b34 = iVar9;
            DAT_544a2b38 = pfVar8;
            if (iVar18 < iVar15) {
              fVar2 = *pfVar13;
              fVar1 = *pfVar11;
              DAT_544a2b4c = iVar15 - iVar9;
              DAT_544a2b44 = iVar18 - iVar9;
              DAT_544a2b48 = DAT_544a2b4c - DAT_544a2b44;
              fVar3 = (float)DAT_544a2b4c * (fVar2 - *pfVar8) -
                      (float)DAT_544a2b44 * (fVar1 - *pfVar8);
              if (DAT_544a2b4c < DAT_544a2b44) {
                DAT_544a2b48 = -DAT_544a2b48;
              }
              if (0.0 <= fVar3) {
                fVar5 = fVar2 + (float)_DAT_54498450;
                fVar4 = fVar1 + (float)_DAT_54498450;
                pfVar7 = pfVar11;
                pfVar11 = pfVar13;
LAB_5447c66c:
                _DAT_544a2ac8 = (double)fVar4;
                _DAT_544a2a78 = (double)fVar5;
                _DAT_544a2b50 = (float)DAT_544a2b44 * (1.0 / fVar3);
                _DAT_544a2b54 = (float)DAT_544a2b4c * (1.0 / fVar3);
                _DAT_544a2ad8 =
                     (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_544a2b44 * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a2ad8 < 0) {
                  DAT_544a2ad8 = DAT_544a2ad8 + 1;
                }
                _DAT_544a2ad0 =
                     (double)((*pfVar7 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_544a2b4c * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a2ad0 < 0) {
                  DAT_544a2ad0 = DAT_544a2ad0 + 1;
                }
                _DAT_544a2ac0 = (double)(*pfVar8 + (float)_DAT_54498450);
                _DAT_544a2ae0 =
                     (double)((fVar1 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2b48 * 4) +
                             (float)_DAT_54498450);
                if (DAT_544a2ae0 < 0) {
                  DAT_544a2ae0 = DAT_544a2ae0 + 1;
                }
                fVar2 = pfVar8[2];
                _DAT_544a2b24 = (double)(fVar2 + (float)_DAT_54498490);
                _DAT_544a2ab8 =
                     (double)((pfVar7[2] - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2b4c * 4) +
                             (float)_DAT_54498490);
                _DAT_544a2ab0 =
                     (double)(((pfVar11[2] - fVar2) * _DAT_544a2b54 -
                              (pfVar7[2] - fVar2) * _DAT_544a2b50) + (float)_DAT_54498490);
                FUN_5447c0c8();
                _DAT_544a2b10 = DAT_544a2ab8;
                iVar9 = DAT_544a2b24 + DAT_544a2ab8;
                _DAT_544a2b14 = DAT_544a2b44 + -1;
                uVar10 = extraout_DL;
                if (_DAT_544a2b14 != 0) {
                  FUN_5447c90b(iVar9,extraout_DL);
                  iVar9 = extraout_ECX_01 + _DAT_544a2b10;
                  uVar10 = extraout_DL_00;
                }
                _DAT_544a2ad8 = (double)CONCAT44(DAT_544a2ad8_4,DAT_544a2ae0);
                _DAT_544a2b14 = DAT_544a2b48;
                FUN_5447c90b(iVar9,uVar10);
                FUN_5447c8c3();
                return;
              }
            }
            else {
              fVar2 = *pfVar11;
              fVar1 = *pfVar13;
              DAT_544a2b4c = iVar18 - iVar9;
              DAT_544a2b44 = iVar15 - iVar9;
              DAT_544a2b48 = DAT_544a2b4c - DAT_544a2b44;
              fVar3 = (float)DAT_544a2b44 * (fVar1 - *pfVar8) -
                      (float)DAT_544a2b4c * (fVar2 - *pfVar8);
              if (DAT_544a2b4c < DAT_544a2b44) {
                DAT_544a2b48 = -DAT_544a2b48;
              }
              if (0.0 <= fVar3) {
                fVar5 = fVar2 + (float)_DAT_54498450;
                fVar4 = fVar1 + (float)_DAT_54498450;
                pfVar7 = pfVar13;
                goto LAB_5447c66c;
              }
            }
            goto LAB_5447c8e5;
          }
          iVar15 = iVar18 - iVar9;
          pfVar7 = pfVar8;
          pfVar8 = pfVar11;
          iVar18 = iVar15;
        }
        fVar21 = (float10)*pfVar8;
        fVar22 = (float10)*pfVar7;
        if (fVar21 < fVar22) {
          _DAT_544a2aa8 = (double)(pfVar8[2] + (float)_DAT_54498490);
          DAT_544a2b38 = (float *)iVar9;
          fVar23 = (float10)FUN_5447c0c8();
          uVar10 = (undefined1)extraout_EDX_00;
          if (iVar15 != 1) {
            DAT_544a2ad0 = (int)ROUND((float10)_DAT_544983b0 *
                                      ((float10)*pfVar13 - fVar21) *
                                      (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
            DAT_544a2ad8 = (int)ROUND((float10)_DAT_544983b0 *
                                      ((float10)*pfVar13 - fVar22) *
                                      (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
            DAT_544a2ab8 = (int)ROUND(_DAT_544983b4 *
                                      (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar15 * 4));
            DAT_544a2ab0 = (int)ROUND((float10)_DAT_544983b4 * fVar23);
            _DAT_544a2a78 = (double)((float10)_DAT_54498450 + fVar22);
            _DAT_544a2ac8 = (double)((float10)_DAT_54498450 + fVar21);
            _DAT_544a2b10 = DAT_544a2ab8;
            DAT_544a2b0c = extraout_EDX_00;
            _DAT_544a2b14 = iVar15;
            FUN_5447c90b(DAT_544a2aa8,uVar10);
            FUN_5447c8c3();
            return;
          }
          _DAT_544a2ac8 = (double)(fVar21 + (float10)_DAT_54498450);
          _DAT_544a2ab0 = (double)(fVar23 + (float10)_DAT_54498490);
          _DAT_544a2a78 = (double)(fVar22 + (float10)_DAT_54498450);
          iVar9 = DAT_544a2ab0;
          iVar15 = DAT_544a2ac8 >> 0x10;
          iVar14 = (DAT_544a2a78 >> 0x10) - iVar15;
          if (iVar14 != 0) {
            if (DAT_544a2a78 >> 0x10 < iVar15) {
              puVar19 = (undefined1 *)(iVar15 + -1 + iVar18);
              puVar17 = (ushort *)((int)pfVar16 + iVar15 * 2 + -2);
              iVar15 = DAT_544a2aa8;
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
              puVar19 = (undefined1 *)(iVar18 + iVar15);
              puVar17 = (ushort *)((int)pfVar16 + iVar15 * 2);
              iVar15 = DAT_544a2aa8;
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
          FUN_5447c8e1();
          return;
        }
LAB_5447c8e5:
        FUN_5447c8c3();
        return;
      }
LAB_5447c8c9:
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


