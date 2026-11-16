
/* ==== FUN_5447abf4 @ 5447abf4 ==== 
 * signature: undefined __cdecl FUN_5447abf4(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5447abf4-5447add1;5447adee-5447c46d
 */

/* WARNING: Removing unreachable block (ram,0x5447be4c) */
/* WARNING: Removing unreachable block (ram,0x5447be90) */
/* WARNING: Removing unreachable block (ram,0x5447bed1) */
/* WARNING: Removing unreachable block (ram,0x5447bed6) */
/* WARNING: Removing unreachable block (ram,0x5447bf08) */
/* WARNING: Removing unreachable block (ram,0x5447bf04) */
/* WARNING: Removing unreachable block (ram,0x5447bf0a) */
/* WARNING: Removing unreachable block (ram,0x5447be95) */
/* WARNING: Removing unreachable block (ram,0x5447bec7) */
/* WARNING: Removing unreachable block (ram,0x5447bec3) */
/* WARNING: Removing unreachable block (ram,0x5447bec9) */
/* WARNING: Removing unreachable block (ram,0x5447be51) */
/* WARNING: Removing unreachable block (ram,0x5447be83) */
/* WARNING: Removing unreachable block (ram,0x5447be7f) */
/* WARNING: Removing unreachable block (ram,0x5447be85) */
/* WARNING: Removing unreachable block (ram,0x5447b7a8) */
/* WARNING: Removing unreachable block (ram,0x5447b7ec) */
/* WARNING: Removing unreachable block (ram,0x5447b82d) */
/* WARNING: Removing unreachable block (ram,0x5447b832) */
/* WARNING: Removing unreachable block (ram,0x5447b864) */
/* WARNING: Removing unreachable block (ram,0x5447b860) */
/* WARNING: Removing unreachable block (ram,0x5447b866) */
/* WARNING: Removing unreachable block (ram,0x5447b7f1) */
/* WARNING: Removing unreachable block (ram,0x5447b823) */
/* WARNING: Removing unreachable block (ram,0x5447b81f) */
/* WARNING: Removing unreachable block (ram,0x5447b825) */
/* WARNING: Removing unreachable block (ram,0x5447b7ad) */
/* WARNING: Removing unreachable block (ram,0x5447b7df) */
/* WARNING: Removing unreachable block (ram,0x5447b7db) */
/* WARNING: Removing unreachable block (ram,0x5447b7e1) */
/* WARNING: Removing unreachable block (ram,0x5447b00c) */
/* WARNING: Removing unreachable block (ram,0x5447b050) */
/* WARNING: Removing unreachable block (ram,0x5447b091) */
/* WARNING: Removing unreachable block (ram,0x5447b096) */
/* WARNING: Removing unreachable block (ram,0x5447b0c8) */
/* WARNING: Removing unreachable block (ram,0x5447b0c4) */
/* WARNING: Removing unreachable block (ram,0x5447b0ca) */
/* WARNING: Removing unreachable block (ram,0x5447b055) */
/* WARNING: Removing unreachable block (ram,0x5447b087) */
/* WARNING: Removing unreachable block (ram,0x5447b083) */
/* WARNING: Removing unreachable block (ram,0x5447b089) */
/* WARNING: Removing unreachable block (ram,0x5447b011) */
/* WARNING: Removing unreachable block (ram,0x5447b043) */
/* WARNING: Removing unreachable block (ram,0x5447b03f) */
/* WARNING: Removing unreachable block (ram,0x5447b045) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447abf4(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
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
  uint extraout_EDX;
  uint extraout_EDX_00;
  float fVar12;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar20;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  uint local_20;
  
  local_20 = (uint)*(ushort *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 1);
  if (local_20 != 0) {
    iVar3 = *(int *)(param_1 + 200);
    iVar8 = *(int *)(param_1 + 0x94);
    _DAT_544a37d4 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_544a37d4 + 8) == *(int *)(iVar3 + 8)) {
      DAT_544a37d8 = *(undefined4 *)(*_DAT_544a37d4 + 0x2c);
      _DAT_544a3874 = _DAT_544a37d4[0xc];
      uVar4 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar5 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_544a37c8 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar4 | uVar5 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_544a37d4[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar4 != 0 || uVar5 != 0) && _DAT_544a37d4[0xb] != 0)) * 0x10
      ;
      DAT_544a383c = *(undefined4 *)(&DAT_544a38dc + iVar8);
      DAT_544a3840 = *(undefined4 *)(&DAT_544a38e0 + iVar8);
      DAT_544a3844 = *(undefined4 *)(&DAT_544a38e4 + iVar8);
      DAT_544a3848 = *(undefined4 *)(&DAT_544a38e8 + iVar8);
      _DAT_544a37b0 = *(undefined4 *)(iVar3 + 0x2c);
      _DAT_544a37b4 = *(undefined4 *)(iVar3 + 0xc);
      _DAT_544a37f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_544a37f4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      _DAT_544a37cc = _DAT_544a37c8;
      do {
        uVar4 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + param_3);
        pfVar6 = (float *)((uVar4 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        DAT_544a3854 = pfVar9[1] + _DAT_544a3828;
        DAT_544a3850 = pfVar13[1] + _DAT_544a3828;
        DAT_544a384c = pfVar6[1] + _DAT_544a3828;
        pfVar7 = pfVar6;
        pfVar11 = pfVar9;
        fVar12 = DAT_544a384c;
        fVar10 = DAT_544a3850;
        fVar17 = DAT_544a3854;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447add2; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)DAT_544a384c < (uint)DAT_544a3850) * '\x02' +
               ((uint)DAT_544a3850 < (uint)DAT_544a3854)) * '\x02' +
               ((uint)DAT_544a3854 < (uint)DAT_544a384c)) {
        case '\0':
          goto override_jmp_5447adca_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar13;
          fVar12 = DAT_544a3854;
          pfVar13 = pfVar6;
          fVar10 = DAT_544a384c;
          fVar17 = DAT_544a3850;
          break;
        default:
          pfVar7 = pfVar13;
          pfVar11 = pfVar6;
          fVar12 = DAT_544a3850;
          pfVar13 = pfVar9;
          fVar10 = DAT_544a3854;
          fVar17 = DAT_544a384c;
          break;
        case '\x04':
          break;
        }
        uVar18 = (int)fVar17 - (int)fVar12;
        uVar16 = (int)fVar10 - (int)fVar12;
        uVar4 = uVar18 - uVar16;
        pfVar6 = pfVar7;
        pfVar9 = pfVar11;
        uVar5 = uVar4;
        pfVar15 = pfVar13;
        _DAT_544a37d0 = fVar12;
        if ((uVar16 == 0) ||
           (pfVar6 = pfVar11, pfVar9 = pfVar13, uVar5 = uVar16, pfVar15 = pfVar7, uVar18 == 0)) {
          DAT_544a384c = *pfVar15 - *pfVar6;
          _DAT_544a3830 = (code *)0x5447ab70;
          if (((uint)DAT_544a384c & 0x80000000) != 0) goto override_jmp_5447adca_case_0;
          _DAT_544a3810 = (double)(*pfVar6 + (float)_DAT_54499470);
          _DAT_544a3800 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a37f8 =
               (double)((*pfVar9 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a3818 = (double)(*pfVar15 + (float)_DAT_54499470);
          fVar19 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar6);
          _DAT_544a3858 = (double)(pfVar6[2] + (float)_DAT_544994d0);
          _DAT_544a3868 =
               (double)((pfVar9[2] - pfVar6[2]) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_544994d0);
          _DAT_544a3860 =
               (double)(((float10)pfVar15[2] - (float10)pfVar6[2]) * fVar19 + (float10)_DAT_544994d0
                       );
          if ((_DAT_544a37cc & 4) != 0) {
            pfVar6 = (float *)FUN_5447abc2();
            pfVar9 = extraout_ECX_01;
            uVar5 = extraout_EDX_01;
            fVar19 = extraout_ST0_01;
          }
          DAT_544a38b8 = pfVar6[6];
          DAT_544a38bc = pfVar15[6];
          fVar12 = pfVar9[6];
          _DAT_544a38c0 = fVar12;
          if ((_DAT_544a37cc & 8) == 0) {
LAB_5447b981:
            DAT_544a38c4 = pfVar6[7];
            DAT_544a38c8 = pfVar15[7];
            _DAT_544a38cc = pfVar9[7];
          }
          else {
            pfVar6 = (float *)FUN_5447abc2();
            uVar4 = (uint)fVar12 & 7;
            pfVar9 = extraout_ECX_02;
            uVar5 = extraout_EDX_02;
            fVar19 = extraout_ST0_02;
            if (uVar4 == 0) goto LAB_5447b981;
            if (uVar4 == 5) {
              _DAT_544a38cc = extraout_ECX_02[7];
              DAT_544a38c4 = pfVar6[7];
              DAT_544a38c8 = pfVar15[7];
              if (pfVar15[7] <= _DAT_544a38cc) {
                _DAT_544a38cc = _DAT_544a38cc - _DAT_544993c4;
              }
              else {
                _DAT_544a38cc = _DAT_544993c4 + _DAT_544a38cc;
              }
            }
            else if (uVar4 == 3) {
              fVar12 = pfVar15[7];
              DAT_544a38c4 = pfVar6[7];
              _DAT_544a38cc = extraout_ECX_02[7];
              if (pfVar6[7] <= fVar12) {
                DAT_544a38c8 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a38c8 = _DAT_544993c4 + fVar12;
              }
            }
            else {
              if (uVar4 != 6) goto LAB_5447b981;
              fVar12 = pfVar6[7];
              DAT_544a38c8 = pfVar15[7];
              _DAT_544a38cc = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar12) {
                DAT_544a38c4 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a38c4 = _DAT_544993c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a37c8 & 1) == 0) {
LAB_5447bb59:
            _DAT_544a3878 = (double)(DAT_544a38b8 + (float)_DAT_544994d0);
            _DAT_544a3888 =
                 (double)((_DAT_544a38c0 - DAT_544a38b8) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                         (float)_DAT_544994d0);
            _DAT_544a3880 =
                 (double)(((float10)DAT_544a38bc - (float10)DAT_544a38b8) * fVar19 +
                         (float10)_DAT_544994d0);
            _DAT_544a3890 = (double)(DAT_544a38c4 + (float)_DAT_544994d0);
            _DAT_544a38a0 =
                 (double)((_DAT_544a38cc - DAT_544a38c4) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                         (float)_DAT_544994d0);
            _DAT_544a3898 =
                 (double)(((float10)DAT_544a38c8 - (float10)DAT_544a38c4) * fVar19 +
                         (float10)_DAT_544994d0);
          }
          else {
            _DAT_544a38d0 = pfVar6[3];
            _DAT_544a38d4 = pfVar15[3];
            _DAT_544a38d8 = pfVar9[3];
            uVar4 = (int)_DAT_544a38d0 - (int)_DAT_544a38d4 >> 0x1f;
            uVar18 = (int)_DAT_544a38d8 - (int)_DAT_544a38d4 >> 0x1f;
            if ((((int)_DAT_544a38d0 - (int)_DAT_544a38d4 ^ uVar4) - uVar4) +
                (((int)_DAT_544a38d8 - (int)_DAT_544a38d4 ^ uVar18) - uVar18) < 0x80001) {
              _DAT_544a37cc = _DAT_544a37c8 & 0xfffffffe;
            }
            else {
              _DAT_544a37cc = _DAT_544a37c8;
              _DAT_544a38b0 =
                   (_DAT_544a38d8 - _DAT_544a38d0) * *(float *)(&DAT_544994d8 + uVar5 * 4);
              _DAT_544a38ac = (float)(((float10)_DAT_544a38d4 - (float10)_DAT_544a38d0) * fVar19);
              DAT_544a38b8 = DAT_544a38b8 * _DAT_544a38d0;
              DAT_544a38bc = DAT_544a38bc * _DAT_544a38d4;
              _DAT_544a38c0 = _DAT_544a38c0 * _DAT_544a38d8;
              DAT_544a38c4 = DAT_544a38c4 * _DAT_544a38d0;
              DAT_544a38c8 = DAT_544a38c8 * _DAT_544a38d4;
              _DAT_544a38cc = _DAT_544a38cc * _DAT_544a38d8;
              _DAT_544a38a8 = _DAT_544a38d0;
            }
            if ((_DAT_544a37cc & 1) == 0) goto LAB_5447bb59;
            _DAT_544a3878 = (double)CONCAT44(DAT_544a3878_4,DAT_544a38b8);
            _DAT_544a3888 =
                 (double)CONCAT44(DAT_544a3888_4,
                                  (_DAT_544a38c0 - DAT_544a38b8) *
                                  *(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a3880 = (float)(((float10)DAT_544a38bc - (float10)DAT_544a38b8) * fVar19);
            _DAT_544a3890 = (double)CONCAT44(DAT_544a3890_4,DAT_544a38c4);
            _DAT_544a38a0 =
                 (double)CONCAT44(DAT_544a38a0_4,
                                  (_DAT_544a38cc - DAT_544a38c4) *
                                  *(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a3898 = (float)(((float10)DAT_544a38c8 - (float10)DAT_544a38c4) * fVar19);
          }
          if ((_DAT_544a37cc & 1) == 0) {
            _DAT_544a37dc = (int)_DAT_544a3880 << 4;
            _DAT_544a37e0 = (int)_DAT_544a3898 << 4;
            _DAT_544a3870 = CONCAT22((short)((ulonglong)_DAT_544a3898 >> 0x10),_DAT_544a3882);
            DAT_544a3834 = FUN_5447991c;
            DAT_544a3838 = FUN_5447993a;
          }
          else {
            DAT_544a3834 = FUN_54479966;
            DAT_544a3838 = FUN_544799f4;
            _DAT_544a37dc = (int)_DAT_544a3880 + 0x2000000;
            _DAT_544a37e0 = (int)_DAT_544a3898 + 0x2000000;
            _DAT_544a37e4 = (int)_DAT_544a38ac + 0x2000000;
          }
          _DAT_544a37c4 = uVar5;
          (*_DAT_544a3830)();
        }
        else if (uVar4 == 0) {
          if (uVar16 != 1) {
            DAT_544a384c = *pfVar13 - *pfVar11;
            _DAT_544a3830 = (code *)0x5447ab70;
            if (((uint)DAT_544a384c & 0x80000000) == 0) {
              _DAT_544a3810 = (double)(*pfVar7 + (float)_DAT_54499470);
              _DAT_544a3800 =
                   (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                           (float)_DAT_54499470);
              _DAT_544a37f8 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                           (float)_DAT_54499470);
              fVar19 = (float10)1 / ((float10)*pfVar13 - (float10)*pfVar11);
              _DAT_544a3858 = (double)(pfVar7[2] + (float)_DAT_544994d0);
              _DAT_544a3868 =
                   (double)((pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                           (float)_DAT_544994d0);
              _DAT_544a3860 =
                   (double)(((float10)pfVar13[2] - (float10)pfVar11[2]) * fVar19 +
                           (float10)_DAT_544994d0);
              if ((_DAT_544a37cc & 4) != 0) {
                pfVar7 = (float *)FUN_5447abc2();
                pfVar11 = extraout_ECX_03;
                fVar19 = extraout_ST0_03;
              }
              DAT_544a38b8 = pfVar7[6];
              DAT_544a38bc = pfVar13[6];
              fVar12 = pfVar11[6];
              _DAT_544a38c0 = fVar12;
              if ((_DAT_544a37cc & 8) == 0) {
LAB_5447c025:
                DAT_544a38c4 = pfVar7[7];
                DAT_544a38c8 = pfVar13[7];
                _DAT_544a38cc = pfVar11[7];
              }
              else {
                pfVar7 = (float *)FUN_5447abc2();
                uVar4 = (uint)fVar12 & 7;
                pfVar11 = extraout_ECX_04;
                fVar19 = extraout_ST0_04;
                if (uVar4 == 0) goto LAB_5447c025;
                if (uVar4 == 5) {
                  _DAT_544a38cc = extraout_ECX_04[7];
                  DAT_544a38c4 = pfVar7[7];
                  DAT_544a38c8 = pfVar13[7];
                  if (pfVar13[7] <= _DAT_544a38cc) {
                    _DAT_544a38cc = _DAT_544a38cc - _DAT_544993c4;
                  }
                  else {
                    _DAT_544a38cc = _DAT_544993c4 + _DAT_544a38cc;
                  }
                }
                else if (uVar4 == 3) {
                  fVar12 = pfVar13[7];
                  DAT_544a38c4 = pfVar7[7];
                  _DAT_544a38cc = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar12) {
                    DAT_544a38c8 = fVar12 - _DAT_544993c4;
                  }
                  else {
                    DAT_544a38c8 = _DAT_544993c4 + fVar12;
                  }
                }
                else {
                  if (uVar4 != 6) goto LAB_5447c025;
                  fVar12 = pfVar7[7];
                  DAT_544a38c8 = pfVar13[7];
                  _DAT_544a38cc = extraout_ECX_04[7];
                  if (pfVar13[7] <= fVar12) {
                    DAT_544a38c4 = fVar12 - _DAT_544993c4;
                  }
                  else {
                    DAT_544a38c4 = _DAT_544993c4 + fVar12;
                  }
                }
              }
              if ((_DAT_544a37c8 & 1) == 0) {
LAB_5447c1fd:
                _DAT_544a3878 = (double)(DAT_544a38b8 + (float)_DAT_544994d0);
                _DAT_544a3888 =
                     (double)((_DAT_544a38c0 - DAT_544a38b8) *
                              *(float *)(&DAT_544994d8 + uVar16 * 4) + (float)_DAT_544994d0);
                _DAT_544a3880 =
                     (double)(((float10)DAT_544a38bc - (float10)_DAT_544a38c0) * fVar19 +
                             (float10)_DAT_544994d0);
                _DAT_544a3890 = (double)(DAT_544a38c4 + (float)_DAT_544994d0);
                _DAT_544a38a0 =
                     (double)((_DAT_544a38cc - DAT_544a38c4) *
                              *(float *)(&DAT_544994d8 + uVar16 * 4) + (float)_DAT_544994d0);
                _DAT_544a3898 =
                     (double)(((float10)DAT_544a38c8 - (float10)_DAT_544a38cc) * fVar19 +
                             (float10)_DAT_544994d0);
              }
              else {
                _DAT_544a38d0 = pfVar7[3];
                _DAT_544a38d4 = pfVar13[3];
                _DAT_544a38d8 = pfVar11[3];
                uVar4 = (int)_DAT_544a38d0 - (int)_DAT_544a38d4 >> 0x1f;
                uVar5 = (int)_DAT_544a38d8 - (int)_DAT_544a38d4 >> 0x1f;
                if ((((int)_DAT_544a38d0 - (int)_DAT_544a38d4 ^ uVar4) - uVar4) +
                    (((int)_DAT_544a38d8 - (int)_DAT_544a38d4 ^ uVar5) - uVar5) < 0x80001) {
                  _DAT_544a37cc = _DAT_544a37c8 & 0xfffffffe;
                }
                else {
                  _DAT_544a37cc = _DAT_544a37c8;
                  _DAT_544a38b0 =
                       (_DAT_544a38d8 - _DAT_544a38d0) * *(float *)(&DAT_544994d8 + uVar16 * 4);
                  _DAT_544a38ac =
                       (float)(((float10)_DAT_544a38d4 - (float10)_DAT_544a38d8) * fVar19);
                  DAT_544a38b8 = DAT_544a38b8 * _DAT_544a38d0;
                  DAT_544a38bc = DAT_544a38bc * _DAT_544a38d4;
                  _DAT_544a38c0 = _DAT_544a38c0 * _DAT_544a38d8;
                  DAT_544a38c4 = DAT_544a38c4 * _DAT_544a38d0;
                  DAT_544a38c8 = DAT_544a38c8 * _DAT_544a38d4;
                  _DAT_544a38cc = _DAT_544a38cc * _DAT_544a38d8;
                  _DAT_544a38a8 = _DAT_544a38d0;
                }
                if ((_DAT_544a37cc & 1) == 0) goto LAB_5447c1fd;
                _DAT_544a3878 = (double)CONCAT44(DAT_544a3878_4,DAT_544a38b8);
                _DAT_544a3888 =
                     (double)CONCAT44(DAT_544a3888_4,
                                      (_DAT_544a38c0 - DAT_544a38b8) *
                                      *(float *)(&DAT_544994d8 + uVar16 * 4));
                _DAT_544a3880 = (float)(((float10)DAT_544a38bc - (float10)_DAT_544a38c0) * fVar19);
                _DAT_544a3890 = (double)CONCAT44(DAT_544a3890_4,DAT_544a38c4);
                _DAT_544a38a0 =
                     (double)CONCAT44(DAT_544a38a0_4,
                                      (_DAT_544a38cc - DAT_544a38c4) *
                                      *(float *)(&DAT_544994d8 + uVar16 * 4));
                _DAT_544a3898 = (float)(((float10)DAT_544a38c8 - (float10)_DAT_544a38cc) * fVar19);
              }
              _DAT_544a37c4 = uVar16 - 1;
              if ((_DAT_544a37cc & 1) == 0) {
                _DAT_544a37dc = (int)_DAT_544a3880 << 4;
                _DAT_544a37e0 = (int)_DAT_544a3898 << 4;
                _DAT_544a3870 = CONCAT22((short)((ulonglong)_DAT_544a3898 >> 0x10),_DAT_544a3882);
                DAT_544a3834 = FUN_5447991c;
                DAT_544a3838 = FUN_5447993a;
              }
              else {
                DAT_544a3834 = FUN_54479966;
                DAT_544a3838 = FUN_544799f4;
                _DAT_544a37dc = (int)_DAT_544a3880 + 0x2000000;
                _DAT_544a37e0 = (int)_DAT_544a3898 + 0x2000000;
                _DAT_544a37e4 = (int)_DAT_544a38ac + 0x2000000;
              }
              if ((_DAT_544a37cc & 1) == 0) {
                fVar10 = (float)((int)DAT_544a3878 + (int)_DAT_544a3888);
                fVar12 = (float)((int)DAT_544a3890 + (int)_DAT_544a38a0);
              }
              else {
                _DAT_544a38a8 = _DAT_544a38a8 + _DAT_544a38b0;
                fVar10 = DAT_544a3878 + _DAT_544a3888;
                fVar12 = DAT_544a3890 + _DAT_544a38a0;
              }
              _DAT_544a3890 = (double)CONCAT44(DAT_544a3890_4,fVar12);
              _DAT_544a3878 = (double)CONCAT44(DAT_544a3878_4,fVar10);
              (*_DAT_544a3830)();
            }
          }
        }
        else {
          DAT_544a384c = (float)(int)uVar18 * (*pfVar13 - *pfVar7) -
                         (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_544a37b8 = uVar16;
          _DAT_544a37c0 = uVar18;
          if (((uint)DAT_544a384c & 0x80000000) != 0) goto override_jmp_5447adca_case_0;
          if (uVar18 < uVar16) {
            uVar4 = -uVar4;
            _DAT_544a3830 = (code *)0x5447aa7a;
          }
          else {
            _DAT_544a3830 = (code *)0x5447ab70;
            pfVar6 = pfVar13;
            pfVar13 = pfVar11;
            uVar5 = uVar18;
            uVar18 = uVar16;
          }
          fVar19 = (float10)(int)uVar18 * ((float10)1 / (float10)DAT_544a384c);
          fVar20 = ((float10)1 / (float10)DAT_544a384c) * (float10)(int)uVar5;
          _DAT_544a3810 = (double)(*pfVar7 + (float)_DAT_54499470);
          _DAT_544a3820 = (double)(*pfVar6 + (float)_DAT_54499470);
          _DAT_544a3800 =
               (double)((*pfVar6 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar18 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a37f8 =
               (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a3808 =
               (double)((*pfVar13 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar4 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a3868 =
               (double)(((float10)pfVar13[2] - (float10)pfVar7[2]) *
                        (float10)*(float *)(&DAT_544994d8 + uVar5 * 4) + (float10)_DAT_544994d0);
          _DAT_544a3858 = (double)(pfVar7[2] + (float)_DAT_544994d0);
          _DAT_544a3860 =
               (double)((((float10)pfVar6[2] - (float10)pfVar7[2]) * fVar20 -
                        ((float10)pfVar13[2] - (float10)pfVar7[2]) * fVar19) +
                       (float10)_DAT_544994d0);
          _DAT_544a37b8 = uVar5;
          _DAT_544a37c0 = uVar18;
          if ((_DAT_544a37cc & 4) != 0) {
            pfVar7 = (float *)FUN_5447abc2();
            pfVar6 = extraout_ECX;
            uVar4 = extraout_EDX;
            fVar19 = extraout_ST0;
            fVar20 = extraout_ST1;
          }
          DAT_544a38b8 = pfVar7[6];
          DAT_544a38bc = pfVar13[6];
          fVar12 = pfVar6[6];
          _DAT_544a38c0 = fVar12;
          if ((_DAT_544a37cc & 8) == 0) {
LAB_5447b1e5:
            DAT_544a38c4 = pfVar7[7];
            DAT_544a38c8 = pfVar13[7];
            _DAT_544a38cc = pfVar6[7];
          }
          else {
            pfVar7 = (float *)FUN_5447abc2();
            uVar16 = (uint)fVar12 & 7;
            pfVar6 = extraout_ECX_00;
            uVar4 = extraout_EDX_00;
            fVar19 = extraout_ST0_00;
            fVar20 = extraout_ST1_00;
            if (uVar16 == 0) goto LAB_5447b1e5;
            if (uVar16 == 5) {
              _DAT_544a38cc = extraout_ECX_00[7];
              DAT_544a38c4 = pfVar7[7];
              DAT_544a38c8 = pfVar13[7];
              if (pfVar13[7] <= _DAT_544a38cc) {
                _DAT_544a38cc = _DAT_544a38cc - _DAT_544993c4;
              }
              else {
                _DAT_544a38cc = _DAT_544993c4 + _DAT_544a38cc;
              }
            }
            else if (uVar16 == 3) {
              fVar12 = pfVar13[7];
              DAT_544a38c4 = pfVar7[7];
              _DAT_544a38cc = extraout_ECX_00[7];
              if (pfVar7[7] <= fVar12) {
                DAT_544a38c8 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a38c8 = _DAT_544993c4 + fVar12;
              }
            }
            else {
              if (uVar16 != 6) goto LAB_5447b1e5;
              fVar12 = pfVar7[7];
              DAT_544a38c8 = pfVar13[7];
              _DAT_544a38cc = extraout_ECX_00[7];
              if (pfVar13[7] <= fVar12) {
                DAT_544a38c4 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a38c4 = _DAT_544993c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a37c8 & 1) == 0) {
LAB_5447b3d5:
            _DAT_544a3888 =
                 (double)(((float10)DAT_544a38bc - (float10)DAT_544a38b8) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4) + (float10)_DAT_544994d0);
            _DAT_544a3878 = (double)(DAT_544a38b8 + (float)_DAT_544994d0);
            _DAT_544a3880 =
                 (double)((((float10)_DAT_544a38c0 - (float10)DAT_544a38b8) * fVar20 -
                          ((float10)DAT_544a38bc - (float10)DAT_544a38b8) * fVar19) +
                         (float10)_DAT_544994d0);
            _DAT_544a38a0 =
                 (double)(((float10)DAT_544a38c8 - (float10)DAT_544a38c4) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4) + (float10)_DAT_544994d0);
            _DAT_544a3890 = (double)(DAT_544a38c4 + (float)_DAT_544994d0);
            _DAT_544a3898 =
                 (double)((((float10)_DAT_544a38cc - (float10)DAT_544a38c4) * fVar20 -
                          ((float10)DAT_544a38c8 - (float10)DAT_544a38c4) * fVar19) +
                         (float10)_DAT_544994d0);
          }
          else {
            _DAT_544a38d0 = pfVar7[3];
            _DAT_544a38d4 = pfVar13[3];
            _DAT_544a38d8 = pfVar6[3];
            uVar16 = (int)_DAT_544a38d0 - (int)_DAT_544a38d4 >> 0x1f;
            uVar14 = (int)_DAT_544a38d8 - (int)_DAT_544a38d4 >> 0x1f;
            if ((((int)_DAT_544a38d0 - (int)_DAT_544a38d4 ^ uVar16) - uVar16) +
                (((int)_DAT_544a38d8 - (int)_DAT_544a38d4 ^ uVar14) - uVar14) < 0x80001) {
              _DAT_544a37cc = _DAT_544a37c8 & 0xfffffffe;
            }
            else {
              _DAT_544a37cc = _DAT_544a37c8;
              _DAT_544a38b0 =
                   (float)(((float10)_DAT_544a38d4 - (float10)_DAT_544a38d0) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
              _DAT_544a38ac =
                   (float)(((float10)_DAT_544a38d8 - (float10)_DAT_544a38d0) * fVar20 -
                          ((float10)_DAT_544a38d4 - (float10)_DAT_544a38d0) * fVar19);
              DAT_544a38b8 = DAT_544a38b8 * _DAT_544a38d0;
              DAT_544a38bc = DAT_544a38bc * _DAT_544a38d4;
              _DAT_544a38c0 = _DAT_544a38c0 * _DAT_544a38d8;
              DAT_544a38c4 = DAT_544a38c4 * _DAT_544a38d0;
              DAT_544a38c8 = DAT_544a38c8 * _DAT_544a38d4;
              _DAT_544a38cc = _DAT_544a38cc * _DAT_544a38d8;
              _DAT_544a38a8 = _DAT_544a38d0;
            }
            if ((_DAT_544a37cc & 1) == 0) goto LAB_5447b3d5;
            _DAT_544a3878 = (double)CONCAT44(DAT_544a3878_4,DAT_544a38b8);
            _DAT_544a3888 =
                 (float)(((float10)DAT_544a38bc - (float10)DAT_544a38b8) *
                        (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a3880 =
                 (float)(((float10)_DAT_544a38c0 - (float10)DAT_544a38b8) * fVar20 -
                        ((float10)DAT_544a38bc - (float10)DAT_544a38b8) * fVar19);
            _DAT_544a3890 = (double)CONCAT44(DAT_544a3890_4,DAT_544a38c4);
            _DAT_544a38a0 =
                 (float)(((float10)DAT_544a38c8 - (float10)DAT_544a38c4) *
                        (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a3898 =
                 (float)(((float10)_DAT_544a38cc - (float10)DAT_544a38c4) * fVar20 -
                        ((float10)DAT_544a38c8 - (float10)DAT_544a38c4) * fVar19);
          }
          if ((_DAT_544a37cc & 1) == 0) {
            _DAT_544a37dc = (int)_DAT_544a3880 << 4;
            _DAT_544a37e0 = (int)_DAT_544a3898 << 4;
            _DAT_544a3870 = CONCAT22((short)((ulonglong)_DAT_544a3898 >> 0x10),_DAT_544a3882);
            DAT_544a3834 = FUN_5447991c;
            DAT_544a3838 = FUN_5447993a;
          }
          else {
            DAT_544a3834 = FUN_54479966;
            DAT_544a3838 = FUN_544799f4;
            _DAT_544a37dc = (int)_DAT_544a3880 + 0x2000000;
            _DAT_544a37e0 = (int)_DAT_544a3898 + 0x2000000;
            _DAT_544a37e4 = (int)_DAT_544a38ac + 0x2000000;
          }
          _DAT_544a37c4 = uVar18;
          (*_DAT_544a3830)();
          if ((_DAT_544a37cc & 1) == 0) {
            fVar10 = (float)((int)DAT_544a3878 + (int)_DAT_544a3888);
            fVar12 = (float)((int)DAT_544a3890 + (int)_DAT_544a38a0);
          }
          else {
            _DAT_544a38a8 = _DAT_544a38a8 + _DAT_544a38b0;
            fVar10 = DAT_544a3878 + _DAT_544a3888;
            fVar12 = DAT_544a3890 + _DAT_544a38a0;
          }
          _DAT_544a3890 = (double)CONCAT44(DAT_544a3890_4,fVar12);
          _DAT_544a3878 = (double)CONCAT44(DAT_544a3878_4,fVar10);
          _DAT_544a3800 = (double)CONCAT44(DAT_544a3800_4,_DAT_544a3808);
          _DAT_544a37c4 = uVar4;
          (*_DAT_544a3830)();
        }
override_jmp_5447adca_case_0:
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  return;
}


