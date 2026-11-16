
/* ==== retained_rasterizer_triangle_5446c970 @ 5446c970 ==== 
 * signature: undefined retained_rasterizer_triangle_5446c970(void)
 * body: 5446c970-5446cb36;5446cb53-5446e0ab
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x5446daa5) */
/* WARNING: Removing unreachable block (ram,0x5446dae9) */
/* WARNING: Removing unreachable block (ram,0x5446db2a) */
/* WARNING: Removing unreachable block (ram,0x5446db2f) */
/* WARNING: Removing unreachable block (ram,0x5446db61) */
/* WARNING: Removing unreachable block (ram,0x5446db5d) */
/* WARNING: Removing unreachable block (ram,0x5446db63) */
/* WARNING: Removing unreachable block (ram,0x5446daee) */
/* WARNING: Removing unreachable block (ram,0x5446db20) */
/* WARNING: Removing unreachable block (ram,0x5446db1c) */
/* WARNING: Removing unreachable block (ram,0x5446db22) */
/* WARNING: Removing unreachable block (ram,0x5446daaa) */
/* WARNING: Removing unreachable block (ram,0x5446dadc) */
/* WARNING: Removing unreachable block (ram,0x5446dad8) */
/* WARNING: Removing unreachable block (ram,0x5446dade) */
/* WARNING: Removing unreachable block (ram,0x5446d458) */
/* WARNING: Removing unreachable block (ram,0x5446d49c) */
/* WARNING: Removing unreachable block (ram,0x5446d4dd) */
/* WARNING: Removing unreachable block (ram,0x5446d4e2) */
/* WARNING: Removing unreachable block (ram,0x5446d514) */
/* WARNING: Removing unreachable block (ram,0x5446d510) */
/* WARNING: Removing unreachable block (ram,0x5446d516) */
/* WARNING: Removing unreachable block (ram,0x5446d4a1) */
/* WARNING: Removing unreachable block (ram,0x5446d4d3) */
/* WARNING: Removing unreachable block (ram,0x5446d4cf) */
/* WARNING: Removing unreachable block (ram,0x5446d4d5) */
/* WARNING: Removing unreachable block (ram,0x5446d45d) */
/* WARNING: Removing unreachable block (ram,0x5446d48f) */
/* WARNING: Removing unreachable block (ram,0x5446d48b) */
/* WARNING: Removing unreachable block (ram,0x5446d491) */
/* WARNING: Removing unreachable block (ram,0x5446cd1f) */
/* WARNING: Removing unreachable block (ram,0x5446cd63) */
/* WARNING: Removing unreachable block (ram,0x5446cda4) */
/* WARNING: Removing unreachable block (ram,0x5446cda9) */
/* WARNING: Removing unreachable block (ram,0x5446cddb) */
/* WARNING: Removing unreachable block (ram,0x5446cdd7) */
/* WARNING: Removing unreachable block (ram,0x5446cddd) */
/* WARNING: Removing unreachable block (ram,0x5446cd68) */
/* WARNING: Removing unreachable block (ram,0x5446cd9a) */
/* WARNING: Removing unreachable block (ram,0x5446cd96) */
/* WARNING: Removing unreachable block (ram,0x5446cd9c) */
/* WARNING: Removing unreachable block (ram,0x5446cd24) */
/* WARNING: Removing unreachable block (ram,0x5446cd56) */
/* WARNING: Removing unreachable block (ram,0x5446cd52) */
/* WARNING: Removing unreachable block (ram,0x5446cd58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_5446c970(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float fVar10;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float fVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar19;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  undefined8 uVar20;
  uint uStack_20;
  
  uStack_20 = (uint)*(ushort *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 1);
  if (uStack_20 != 0) {
    iVar6 = *(int *)(param_1 + 200);
    iVar8 = *(int *)(param_1 + 0x94);
    _DAT_54478794 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_54478794 + 8) == *(int *)(iVar6 + 8)) {
      _DAT_54478798 = *(undefined4 *)(*_DAT_54478794 + 0x2c);
      _DAT_54478810 = _DAT_54478794[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_54478788 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_54478794[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_54478794[0xb] != 0)) * 0x10
      ;
      _DAT_544787f4 = *(undefined4 *)(iVar8 + 0x5447887c);
      _DAT_544787f8 = *(undefined4 *)(iVar8 + 0x54478880);
      _DAT_544787fc = *(undefined4 *)(iVar8 + 0x54478884);
      _DAT_54478800 = *(undefined4 *)(iVar8 + 0x54478888);
      _DAT_54478770 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_54478774 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_5447878c = _DAT_54478788;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_5447880c = pfVar9[1] + _DAT_544787e0;
        _DAT_54478808 = pfVar14[1] + _DAT_544787e0;
        _DAT_54478804 = pfVar5[1] + _DAT_544787e0;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_54478804;
        fVar10 = _DAT_54478808;
        fVar17 = _DAT_5447880c;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5446cb37; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_54478804 < (uint)_DAT_54478808) * '\x02' +
               ((uint)_DAT_54478808 < (uint)_DAT_5447880c)) * '\x02' +
               ((uint)_DAT_5447880c < (uint)_DAT_54478804)) {
        case '\0':
          goto override_jmp_5446cb2f_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_5447880c;
          pfVar14 = pfVar5;
          fVar10 = _DAT_54478804;
          fVar17 = _DAT_54478808;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_54478808;
          pfVar14 = pfVar9;
          fVar10 = _DAT_5447880c;
          fVar17 = _DAT_54478804;
          break;
        case '\x04':
          break;
        }
        uVar4 = (int)fVar17 - (int)fVar13;
        uVar16 = (int)fVar10 - (int)fVar13;
        uVar12 = uVar4 - uVar16;
        pfVar5 = pfVar7;
        pfVar9 = pfVar11;
        uVar3 = uVar12;
        pfVar15 = pfVar14;
        _DAT_54478790 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_54478804 = *pfVar15 - *pfVar5;
          _DAT_544787e8 = (code *)0x5446c8ec;
          if (((uint)_DAT_54478804 & 0x80000000) != 0) goto override_jmp_5446cb2f_case_0;
          _DAT_544787c8 = (double)(*pfVar5 + (float)_DAT_544704f8);
          _DAT_544787b8 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544787b0 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544787d0 = (double)(*pfVar15 + (float)_DAT_544704f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          if ((_DAT_5447878c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5446c93d();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_54478858 = *(float *)((int)uVar20 + 0x18);
          DAT_5447885c = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_54478860 = fVar13;
          if ((_DAT_5447878c & 8) == 0) {
LAB_5446d631:
            DAT_54478864 = *(float *)((int)uVar20 + 0x1c);
            DAT_54478868 = pfVar15[7];
            _DAT_5447886c = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5446c93d();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_5446d631;
            if (uVar3 == 5) {
              _DAT_5447886c = extraout_ECX_02[7];
              DAT_54478864 = *(float *)(iVar6 + 0x1c);
              DAT_54478868 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5447886c) {
                _DAT_5447886c = _DAT_5447886c - _DAT_5447044c;
              }
              else {
                _DAT_5447886c = _DAT_5447044c + _DAT_5447886c;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_54478864 = *(float *)(iVar6 + 0x1c);
              _DAT_5447886c = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54478868 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478868 = _DAT_5447044c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_5446d631;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54478868 = pfVar15[7];
              _DAT_5447886c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_54478864 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478864 = _DAT_5447044c + fVar13;
              }
            }
          }
          _DAT_54478784 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_54478788 & 1) == 0) {
LAB_5446d809:
            _DAT_54478818 = (double)(DAT_54478858 + (float)_DAT_54470558);
            _DAT_54478828 =
                 (double)((_DAT_54478860 - DAT_54478858) *
                          *(float *)(&DAT_54470560 + _DAT_54478784 * 4) + (float)_DAT_54470558);
            _DAT_54478820 =
                 (double)(((float10)DAT_5447885c - (float10)DAT_54478858) * fVar18 +
                         (float10)_DAT_54470558);
            _DAT_54478830 = (double)(DAT_54478864 + (float)_DAT_54470558);
            _DAT_54478840 =
                 (double)((_DAT_5447886c - DAT_54478864) *
                          *(float *)(&DAT_54470560 + _DAT_54478784 * 4) + (float)_DAT_54470558);
            _DAT_54478838 =
                 (double)(((float10)DAT_54478868 - (float10)DAT_54478864) * fVar18 +
                         (float10)_DAT_54470558);
          }
          else {
            _DAT_54478870 = *(float *)((int)uVar20 + 0xc);
            _DAT_54478874 = pfVar15[3];
            _DAT_54478878 = pfVar9[3];
            uVar3 = (int)_DAT_54478870 - (int)_DAT_54478874 >> 0x1f;
            uVar4 = (int)_DAT_54478878 - (int)_DAT_54478874 >> 0x1f;
            if ((((int)_DAT_54478870 - (int)_DAT_54478874 ^ uVar3) - uVar3) +
                (((int)_DAT_54478878 - (int)_DAT_54478874 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5447878c = _DAT_54478788 & 0xfffffffe;
            }
            else {
              _DAT_5447878c = _DAT_54478788;
              _DAT_54478850 =
                   (_DAT_54478878 - _DAT_54478870) * *(float *)(&DAT_54470560 + _DAT_54478784 * 4);
              _DAT_5447884c = (float)(((float10)_DAT_54478874 - (float10)_DAT_54478870) * fVar18);
              DAT_54478858 = DAT_54478858 * _DAT_54478870;
              DAT_5447885c = DAT_5447885c * _DAT_54478874;
              _DAT_54478860 = _DAT_54478860 * _DAT_54478878;
              DAT_54478864 = DAT_54478864 * _DAT_54478870;
              DAT_54478868 = DAT_54478868 * _DAT_54478874;
              _DAT_5447886c = _DAT_5447886c * _DAT_54478878;
              _DAT_54478848 = _DAT_54478870;
            }
            if ((_DAT_5447878c & 1) == 0) goto LAB_5446d809;
            _DAT_54478818 = (double)CONCAT44(DAT_54478818_4,DAT_54478858);
            _DAT_54478828 =
                 (double)CONCAT44(DAT_54478828_4,
                                  (_DAT_54478860 - DAT_54478858) *
                                  *(float *)(&DAT_54470560 + _DAT_54478784 * 4));
            _DAT_54478820 = (float)(((float10)DAT_5447885c - (float10)DAT_54478858) * fVar18);
            _DAT_54478830 = (double)CONCAT44(DAT_54478830_4,DAT_54478864);
            _DAT_54478840 =
                 (double)CONCAT44(DAT_54478840_4,
                                  (_DAT_5447886c - DAT_54478864) *
                                  *(float *)(&DAT_54470560 + _DAT_54478784 * 4));
            _DAT_54478838 = (float)(((float10)DAT_54478868 - (float10)DAT_54478864) * fVar18);
          }
          if ((_DAT_5447878c & 1) == 0) {
            _DAT_5447879c = (int)_DAT_54478820 << 4;
            _DAT_544787a0 = (int)_DAT_54478838 << 4;
            _DAT_544787ec = FUN_5446b8e4;
            _DAT_544787f0 = FUN_5446b902;
          }
          else {
            _DAT_544787ec = FUN_5446b92e;
            _DAT_544787f0 = FUN_5446b9bc;
            _DAT_5447879c = (int)_DAT_54478820 + 0x2000000;
            _DAT_544787a0 = (int)_DAT_54478838 + 0x2000000;
            _DAT_544787a4 = (int)_DAT_5447884c + 0x2000000;
          }
          (*_DAT_544787e8)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_54478804 = *pfVar14 - *pfVar11;
            _DAT_544787e8 = (code *)0x5446c8ec;
            if (((uint)_DAT_54478804 & 0x80000000) == 0) {
              _DAT_544787c8 = (double)(*pfVar7 + (float)_DAT_544704f8);
              _DAT_544787b8 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                           (float)_DAT_544704f8);
              _DAT_544787b0 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                           (float)_DAT_544704f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              if ((_DAT_5447878c & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_5446c93d();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_54478858 = pfVar7[6];
              DAT_5447885c = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_54478860 = fVar13;
              if ((_DAT_5447878c & 8) == 0) {
LAB_5446dc7e:
                DAT_54478864 = pfVar7[7];
                DAT_54478868 = pfVar14[7];
                _DAT_5447886c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_5446c93d();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_5446dc7e;
                if (uVar3 == 5) {
                  _DAT_5447886c = extraout_ECX_04[7];
                  DAT_54478864 = pfVar7[7];
                  DAT_54478868 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5447886c) {
                    _DAT_5447886c = _DAT_5447886c - _DAT_5447044c;
                  }
                  else {
                    _DAT_5447886c = _DAT_5447044c + _DAT_5447886c;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_54478864 = pfVar7[7];
                  _DAT_5447886c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_54478868 = fVar13 - _DAT_5447044c;
                  }
                  else {
                    DAT_54478868 = _DAT_5447044c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_5446dc7e;
                  fVar13 = pfVar7[7];
                  DAT_54478868 = pfVar14[7];
                  _DAT_5447886c = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_54478864 = fVar13 - _DAT_5447044c;
                  }
                  else {
                    DAT_54478864 = _DAT_5447044c + fVar13;
                  }
                }
              }
              if ((_DAT_54478788 & 1) == 0) {
LAB_5446de56:
                _DAT_54478818 = (double)(DAT_54478858 + (float)_DAT_54470558);
                _DAT_54478828 =
                     (double)((_DAT_54478860 - DAT_54478858) *
                              *(float *)(&DAT_54470560 + uVar16 * 4) + (float)_DAT_54470558);
                _DAT_54478820 =
                     (double)(((float10)DAT_5447885c - (float10)_DAT_54478860) * fVar18 +
                             (float10)_DAT_54470558);
                _DAT_54478830 = (double)(DAT_54478864 + (float)_DAT_54470558);
                _DAT_54478840 =
                     (double)((_DAT_5447886c - DAT_54478864) *
                              *(float *)(&DAT_54470560 + uVar16 * 4) + (float)_DAT_54470558);
                _DAT_54478838 =
                     (double)(((float10)DAT_54478868 - (float10)_DAT_5447886c) * fVar18 +
                             (float10)_DAT_54470558);
              }
              else {
                _DAT_54478870 = pfVar7[3];
                _DAT_54478874 = pfVar14[3];
                _DAT_54478878 = pfVar11[3];
                uVar3 = (int)_DAT_54478870 - (int)_DAT_54478874 >> 0x1f;
                uVar4 = (int)_DAT_54478878 - (int)_DAT_54478874 >> 0x1f;
                if ((((int)_DAT_54478870 - (int)_DAT_54478874 ^ uVar3) - uVar3) +
                    (((int)_DAT_54478878 - (int)_DAT_54478874 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5447878c = _DAT_54478788 & 0xfffffffe;
                }
                else {
                  _DAT_5447878c = _DAT_54478788;
                  _DAT_54478850 =
                       (_DAT_54478878 - _DAT_54478870) * *(float *)(&DAT_54470560 + uVar16 * 4);
                  _DAT_5447884c =
                       (float)(((float10)_DAT_54478874 - (float10)_DAT_54478878) * fVar18);
                  DAT_54478858 = DAT_54478858 * _DAT_54478870;
                  DAT_5447885c = DAT_5447885c * _DAT_54478874;
                  _DAT_54478860 = _DAT_54478860 * _DAT_54478878;
                  DAT_54478864 = DAT_54478864 * _DAT_54478870;
                  DAT_54478868 = DAT_54478868 * _DAT_54478874;
                  _DAT_5447886c = _DAT_5447886c * _DAT_54478878;
                  _DAT_54478848 = _DAT_54478870;
                }
                if ((_DAT_5447878c & 1) == 0) goto LAB_5446de56;
                _DAT_54478818 = (double)CONCAT44(DAT_54478818_4,DAT_54478858);
                _DAT_54478828 =
                     (double)CONCAT44(DAT_54478828_4,
                                      (_DAT_54478860 - DAT_54478858) *
                                      *(float *)(&DAT_54470560 + uVar16 * 4));
                _DAT_54478820 = (float)(((float10)DAT_5447885c - (float10)_DAT_54478860) * fVar18);
                _DAT_54478830 = (double)CONCAT44(DAT_54478830_4,DAT_54478864);
                _DAT_54478840 =
                     (double)CONCAT44(DAT_54478840_4,
                                      (_DAT_5447886c - DAT_54478864) *
                                      *(float *)(&DAT_54470560 + uVar16 * 4));
                _DAT_54478838 = (float)(((float10)DAT_54478868 - (float10)_DAT_5447886c) * fVar18);
              }
              _DAT_54478784 = uVar16 - 1;
              if ((_DAT_5447878c & 1) == 0) {
                _DAT_5447879c = (int)_DAT_54478820 << 4;
                _DAT_544787a0 = (int)_DAT_54478838 << 4;
                _DAT_544787ec = FUN_5446b8e4;
                _DAT_544787f0 = FUN_5446b902;
              }
              else {
                _DAT_544787ec = FUN_5446b92e;
                _DAT_544787f0 = FUN_5446b9bc;
                _DAT_5447879c = (int)_DAT_54478820 + 0x2000000;
                _DAT_544787a0 = (int)_DAT_54478838 + 0x2000000;
                _DAT_544787a4 = (int)_DAT_5447884c + 0x2000000;
              }
              if ((_DAT_5447878c & 1) == 0) {
                fVar10 = (float)((int)DAT_54478818 + (int)_DAT_54478828);
                fVar13 = (float)((int)DAT_54478830 + (int)_DAT_54478840);
              }
              else {
                _DAT_54478848 = _DAT_54478848 + _DAT_54478850;
                fVar10 = DAT_54478818 + _DAT_54478828;
                fVar13 = DAT_54478830 + _DAT_54478840;
              }
              _DAT_54478830 = (double)CONCAT44(DAT_54478830_4,fVar13);
              _DAT_54478818 = (double)CONCAT44(DAT_54478818_4,fVar10);
              (*_DAT_544787e8)();
            }
          }
        }
        else {
          _DAT_54478804 =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_54478778 = uVar16;
          _DAT_54478780 = uVar4;
          if (((uint)_DAT_54478804 & 0x80000000) != 0) goto override_jmp_5446cb2f_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_544787e8 = (code *)0x5446c808;
          }
          else {
            _DAT_544787e8 = (code *)0x5446c8ec;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_54478804);
          fVar19 = ((float10)1 / (float10)_DAT_54478804) * (float10)(int)uVar3;
          _DAT_544787c8 = (double)(*pfVar7 + (float)_DAT_544704f8);
          _DAT_544787d8 = (double)(*pfVar5 + (float)_DAT_544704f8);
          _DAT_544787b8 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_54470560 + uVar4 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544787b0 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544787c0 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                       (float)_DAT_544704f8);
          _DAT_54478778 = uVar3;
          _DAT_54478780 = uVar4;
          if ((_DAT_5447878c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5446c93d();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_54478858 = *(float *)((int)uVar20 + 0x18);
          DAT_5447885c = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_54478860 = fVar13;
          if ((_DAT_5447878c & 8) == 0) {
LAB_5446cef8:
            DAT_54478864 = *(float *)((int)uVar20 + 0x1c);
            DAT_54478868 = pfVar14[7];
            _DAT_5447886c = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5446c93d();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_5446cef8;
            if (uVar12 == 5) {
              _DAT_5447886c = extraout_ECX_00[7];
              DAT_54478864 = *(float *)(iVar6 + 0x1c);
              DAT_54478868 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5447886c) {
                _DAT_5447886c = _DAT_5447886c - _DAT_5447044c;
              }
              else {
                _DAT_5447886c = _DAT_5447044c + _DAT_5447886c;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_54478864 = *(float *)(iVar6 + 0x1c);
              _DAT_5447886c = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54478868 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478868 = _DAT_5447044c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_5446cef8;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54478868 = pfVar14[7];
              _DAT_5447886c = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_54478864 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478864 = _DAT_5447044c + fVar13;
              }
            }
          }
          if ((_DAT_54478788 & 1) == 0) {
LAB_5446d0e8:
            _DAT_54478828 =
                 (double)(((float10)DAT_5447885c - (float10)DAT_54478858) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4) + (float10)_DAT_54470558);
            _DAT_54478818 = (double)(DAT_54478858 + (float)_DAT_54470558);
            _DAT_54478820 =
                 (double)((((float10)_DAT_54478860 - (float10)DAT_54478858) * fVar19 -
                          ((float10)DAT_5447885c - (float10)DAT_54478858) * fVar18) +
                         (float10)_DAT_54470558);
            _DAT_54478840 =
                 (double)(((float10)DAT_54478868 - (float10)DAT_54478864) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4) + (float10)_DAT_54470558);
            _DAT_54478830 = (double)(DAT_54478864 + (float)_DAT_54470558);
            _DAT_54478838 =
                 (double)((((float10)_DAT_5447886c - (float10)DAT_54478864) * fVar19 -
                          ((float10)DAT_54478868 - (float10)DAT_54478864) * fVar18) +
                         (float10)_DAT_54470558);
          }
          else {
            _DAT_54478870 = *(float *)((int)uVar20 + 0xc);
            _DAT_54478874 = pfVar14[3];
            _DAT_54478878 = pfVar5[3];
            uVar12 = (int)_DAT_54478870 - (int)_DAT_54478874 >> 0x1f;
            uVar16 = (int)_DAT_54478878 - (int)_DAT_54478874 >> 0x1f;
            if ((((int)_DAT_54478870 - (int)_DAT_54478874 ^ uVar12) - uVar12) +
                (((int)_DAT_54478878 - (int)_DAT_54478874 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5447878c = _DAT_54478788 & 0xfffffffe;
            }
            else {
              _DAT_5447878c = _DAT_54478788;
              _DAT_54478850 =
                   (float)(((float10)_DAT_54478874 - (float10)_DAT_54478870) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
              _DAT_5447884c =
                   (float)(((float10)_DAT_54478878 - (float10)_DAT_54478870) * fVar19 -
                          ((float10)_DAT_54478874 - (float10)_DAT_54478870) * fVar18);
              DAT_54478858 = DAT_54478858 * _DAT_54478870;
              DAT_5447885c = DAT_5447885c * _DAT_54478874;
              _DAT_54478860 = _DAT_54478860 * _DAT_54478878;
              DAT_54478864 = DAT_54478864 * _DAT_54478870;
              DAT_54478868 = DAT_54478868 * _DAT_54478874;
              _DAT_5447886c = _DAT_5447886c * _DAT_54478878;
              _DAT_54478848 = _DAT_54478870;
            }
            if ((_DAT_5447878c & 1) == 0) goto LAB_5446d0e8;
            _DAT_54478818 = (double)CONCAT44(DAT_54478818_4,DAT_54478858);
            _DAT_54478828 =
                 (float)(((float10)DAT_5447885c - (float10)DAT_54478858) *
                        (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
            _DAT_54478820 =
                 (float)(((float10)_DAT_54478860 - (float10)DAT_54478858) * fVar19 -
                        ((float10)DAT_5447885c - (float10)DAT_54478858) * fVar18);
            _DAT_54478830 = (double)CONCAT44(DAT_54478830_4,DAT_54478864);
            _DAT_54478840 =
                 (float)(((float10)DAT_54478868 - (float10)DAT_54478864) *
                        (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
            _DAT_54478838 =
                 (float)(((float10)_DAT_5447886c - (float10)DAT_54478864) * fVar19 -
                        ((float10)DAT_54478868 - (float10)DAT_54478864) * fVar18);
          }
          if ((_DAT_5447878c & 1) == 0) {
            _DAT_5447879c = (int)_DAT_54478820 << 4;
            _DAT_544787a0 = (int)_DAT_54478838 << 4;
            _DAT_544787ec = FUN_5446b8e4;
            _DAT_544787f0 = FUN_5446b902;
          }
          else {
            _DAT_544787ec = FUN_5446b92e;
            _DAT_544787f0 = FUN_5446b9bc;
            _DAT_5447879c = (int)_DAT_54478820 + 0x2000000;
            _DAT_544787a0 = (int)_DAT_54478838 + 0x2000000;
            _DAT_544787a4 = (int)_DAT_5447884c + 0x2000000;
          }
          _DAT_54478784 = uVar4;
          (*_DAT_544787e8)();
          if ((_DAT_5447878c & 1) == 0) {
            fVar10 = (float)((int)DAT_54478818 + (int)_DAT_54478828);
            fVar13 = (float)((int)DAT_54478830 + (int)_DAT_54478840);
          }
          else {
            _DAT_54478848 = _DAT_54478848 + _DAT_54478850;
            fVar10 = DAT_54478818 + _DAT_54478828;
            fVar13 = DAT_54478830 + _DAT_54478840;
          }
          _DAT_54478830 = (double)CONCAT44(DAT_54478830_4,fVar13);
          _DAT_54478818 = (double)CONCAT44(DAT_54478818_4,fVar10);
          _DAT_544787b8 = (double)CONCAT44(DAT_544787b8_4,_DAT_544787c0);
          _DAT_54478784 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_544787e8)();
        }
override_jmp_5446cb2f_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


