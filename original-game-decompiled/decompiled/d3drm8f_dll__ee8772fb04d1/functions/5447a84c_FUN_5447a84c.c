
/* ==== FUN_5447a84c @ 5447a84c ==== 
 * signature: undefined __cdecl FUN_5447a84c(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5447a84c-5447aa29;5447aa46-5447c0c5
 */

/* WARNING: Removing unreachable block (ram,0x5447baa4) */
/* WARNING: Removing unreachable block (ram,0x5447bae8) */
/* WARNING: Removing unreachable block (ram,0x5447bb29) */
/* WARNING: Removing unreachable block (ram,0x5447bb2e) */
/* WARNING: Removing unreachable block (ram,0x5447bb60) */
/* WARNING: Removing unreachable block (ram,0x5447bb5c) */
/* WARNING: Removing unreachable block (ram,0x5447bb62) */
/* WARNING: Removing unreachable block (ram,0x5447baed) */
/* WARNING: Removing unreachable block (ram,0x5447bb1f) */
/* WARNING: Removing unreachable block (ram,0x5447bb1b) */
/* WARNING: Removing unreachable block (ram,0x5447bb21) */
/* WARNING: Removing unreachable block (ram,0x5447baa9) */
/* WARNING: Removing unreachable block (ram,0x5447badb) */
/* WARNING: Removing unreachable block (ram,0x5447bad7) */
/* WARNING: Removing unreachable block (ram,0x5447badd) */
/* WARNING: Removing unreachable block (ram,0x5447b400) */
/* WARNING: Removing unreachable block (ram,0x5447b444) */
/* WARNING: Removing unreachable block (ram,0x5447b485) */
/* WARNING: Removing unreachable block (ram,0x5447b48a) */
/* WARNING: Removing unreachable block (ram,0x5447b4bc) */
/* WARNING: Removing unreachable block (ram,0x5447b4b8) */
/* WARNING: Removing unreachable block (ram,0x5447b4be) */
/* WARNING: Removing unreachable block (ram,0x5447b449) */
/* WARNING: Removing unreachable block (ram,0x5447b47b) */
/* WARNING: Removing unreachable block (ram,0x5447b477) */
/* WARNING: Removing unreachable block (ram,0x5447b47d) */
/* WARNING: Removing unreachable block (ram,0x5447b405) */
/* WARNING: Removing unreachable block (ram,0x5447b437) */
/* WARNING: Removing unreachable block (ram,0x5447b433) */
/* WARNING: Removing unreachable block (ram,0x5447b439) */
/* WARNING: Removing unreachable block (ram,0x5447ac64) */
/* WARNING: Removing unreachable block (ram,0x5447aca8) */
/* WARNING: Removing unreachable block (ram,0x5447ace9) */
/* WARNING: Removing unreachable block (ram,0x5447acee) */
/* WARNING: Removing unreachable block (ram,0x5447ad20) */
/* WARNING: Removing unreachable block (ram,0x5447ad1c) */
/* WARNING: Removing unreachable block (ram,0x5447ad22) */
/* WARNING: Removing unreachable block (ram,0x5447acad) */
/* WARNING: Removing unreachable block (ram,0x5447acdf) */
/* WARNING: Removing unreachable block (ram,0x5447acdb) */
/* WARNING: Removing unreachable block (ram,0x5447ace1) */
/* WARNING: Removing unreachable block (ram,0x5447ac69) */
/* WARNING: Removing unreachable block (ram,0x5447ac9b) */
/* WARNING: Removing unreachable block (ram,0x5447ac97) */
/* WARNING: Removing unreachable block (ram,0x5447ac9d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447a84c(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_544a27d4 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_544a27d4 + 8) == *(int *)(iVar3 + 8)) {
      DAT_544a27d8 = *(undefined4 *)(*_DAT_544a27d4 + 0x2c);
      _DAT_544a2874 = _DAT_544a27d4[0xc];
      uVar4 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar5 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_544a27c8 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar4 | uVar5 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_544a27d4[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar4 != 0 || uVar5 != 0) && _DAT_544a27d4[0xb] != 0)) * 0x10
      ;
      DAT_544a283c = *(undefined4 *)(&DAT_544a28dc + iVar8);
      DAT_544a2840 = *(undefined4 *)(&DAT_544a28e0 + iVar8);
      DAT_544a2844 = *(undefined4 *)(&DAT_544a28e4 + iVar8);
      DAT_544a2848 = *(undefined4 *)(&DAT_544a28e8 + iVar8);
      _DAT_544a27b0 = *(undefined4 *)(iVar3 + 0x2c);
      _DAT_544a27b4 = *(undefined4 *)(iVar3 + 0xc);
      _DAT_544a27f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_544a27f4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      _DAT_544a27cc = _DAT_544a27c8;
      do {
        uVar4 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + param_3);
        pfVar6 = (float *)((uVar4 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        DAT_544a2854 = pfVar9[1] + _DAT_544a2828;
        DAT_544a2850 = pfVar13[1] + _DAT_544a2828;
        DAT_544a284c = pfVar6[1] + _DAT_544a2828;
        pfVar7 = pfVar6;
        pfVar11 = pfVar9;
        fVar12 = DAT_544a284c;
        fVar10 = DAT_544a2850;
        fVar17 = DAT_544a2854;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447aa2a; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)DAT_544a284c < (uint)DAT_544a2850) * '\x02' +
               ((uint)DAT_544a2850 < (uint)DAT_544a2854)) * '\x02' +
               ((uint)DAT_544a2854 < (uint)DAT_544a284c)) {
        case '\0':
          goto override_jmp_5447aa22_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar13;
          fVar12 = DAT_544a2854;
          pfVar13 = pfVar6;
          fVar10 = DAT_544a284c;
          fVar17 = DAT_544a2850;
          break;
        default:
          pfVar7 = pfVar13;
          pfVar11 = pfVar6;
          fVar12 = DAT_544a2850;
          pfVar13 = pfVar9;
          fVar10 = DAT_544a2854;
          fVar17 = DAT_544a284c;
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
        _DAT_544a27d0 = fVar12;
        if ((uVar16 == 0) ||
           (pfVar6 = pfVar11, pfVar9 = pfVar13, uVar5 = uVar16, pfVar15 = pfVar7, uVar18 == 0)) {
          DAT_544a284c = *pfVar15 - *pfVar6;
          _DAT_544a2830 = (code *)0x5447a7c6;
          if (((uint)DAT_544a284c & 0x80000000) != 0) goto override_jmp_5447aa22_case_0;
          _DAT_544a2810 = (double)(*pfVar6 + (float)_DAT_54498470);
          _DAT_544a2800 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_544a27f8 =
               (double)((*pfVar9 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_544a2818 = (double)(*pfVar15 + (float)_DAT_54498470);
          fVar19 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar6);
          _DAT_544a2858 = (double)(pfVar6[2] + (float)_DAT_544984d0);
          _DAT_544a2868 =
               (double)((pfVar9[2] - pfVar6[2]) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_544984d0);
          _DAT_544a2860 =
               (double)(((float10)pfVar15[2] - (float10)pfVar6[2]) * fVar19 + (float10)_DAT_544984d0
                       );
          if ((_DAT_544a27cc & 4) != 0) {
            pfVar6 = (float *)FUN_5447a818();
            pfVar9 = extraout_ECX_01;
            uVar5 = extraout_EDX_01;
            fVar19 = extraout_ST0_01;
          }
          DAT_544a28b8 = pfVar6[6];
          DAT_544a28bc = pfVar15[6];
          fVar12 = pfVar9[6];
          _DAT_544a28c0 = fVar12;
          if ((_DAT_544a27cc & 8) == 0) {
LAB_5447b5d9:
            DAT_544a28c4 = pfVar6[7];
            DAT_544a28c8 = pfVar15[7];
            _DAT_544a28cc = pfVar9[7];
          }
          else {
            pfVar6 = (float *)FUN_5447a818();
            uVar4 = (uint)fVar12 & 7;
            pfVar9 = extraout_ECX_02;
            uVar5 = extraout_EDX_02;
            fVar19 = extraout_ST0_02;
            if (uVar4 == 0) goto LAB_5447b5d9;
            if (uVar4 == 5) {
              _DAT_544a28cc = extraout_ECX_02[7];
              DAT_544a28c4 = pfVar6[7];
              DAT_544a28c8 = pfVar15[7];
              if (pfVar15[7] <= _DAT_544a28cc) {
                _DAT_544a28cc = _DAT_544a28cc - _DAT_544983c4;
              }
              else {
                _DAT_544a28cc = _DAT_544983c4 + _DAT_544a28cc;
              }
            }
            else if (uVar4 == 3) {
              fVar12 = pfVar15[7];
              DAT_544a28c4 = pfVar6[7];
              _DAT_544a28cc = extraout_ECX_02[7];
              if (pfVar6[7] <= fVar12) {
                DAT_544a28c8 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_544a28c8 = _DAT_544983c4 + fVar12;
              }
            }
            else {
              if (uVar4 != 6) goto LAB_5447b5d9;
              fVar12 = pfVar6[7];
              DAT_544a28c8 = pfVar15[7];
              _DAT_544a28cc = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar12) {
                DAT_544a28c4 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_544a28c4 = _DAT_544983c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a27c8 & 1) == 0) {
LAB_5447b7b1:
            _DAT_544a2878 = (double)(DAT_544a28b8 + (float)_DAT_544984d0);
            _DAT_544a2888 =
                 (double)((_DAT_544a28c0 - DAT_544a28b8) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                         (float)_DAT_544984d0);
            _DAT_544a2880 =
                 (double)(((float10)DAT_544a28bc - (float10)DAT_544a28b8) * fVar19 +
                         (float10)_DAT_544984d0);
            _DAT_544a2890 = (double)(DAT_544a28c4 + (float)_DAT_544984d0);
            _DAT_544a28a0 =
                 (double)((_DAT_544a28cc - DAT_544a28c4) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                         (float)_DAT_544984d0);
            _DAT_544a2898 =
                 (double)(((float10)DAT_544a28c8 - (float10)DAT_544a28c4) * fVar19 +
                         (float10)_DAT_544984d0);
          }
          else {
            _DAT_544a28d0 = pfVar6[3];
            _DAT_544a28d4 = pfVar15[3];
            _DAT_544a28d8 = pfVar9[3];
            uVar4 = (int)_DAT_544a28d0 - (int)_DAT_544a28d4 >> 0x1f;
            uVar18 = (int)_DAT_544a28d8 - (int)_DAT_544a28d4 >> 0x1f;
            if ((((int)_DAT_544a28d0 - (int)_DAT_544a28d4 ^ uVar4) - uVar4) +
                (((int)_DAT_544a28d8 - (int)_DAT_544a28d4 ^ uVar18) - uVar18) < 0x80001) {
              _DAT_544a27cc = _DAT_544a27c8 & 0xfffffffe;
            }
            else {
              _DAT_544a27cc = _DAT_544a27c8;
              _DAT_544a28b0 =
                   (_DAT_544a28d8 - _DAT_544a28d0) * *(float *)(&DAT_544984d8 + uVar5 * 4);
              _DAT_544a28ac = (float)(((float10)_DAT_544a28d4 - (float10)_DAT_544a28d0) * fVar19);
              DAT_544a28b8 = DAT_544a28b8 * _DAT_544a28d0;
              DAT_544a28bc = DAT_544a28bc * _DAT_544a28d4;
              _DAT_544a28c0 = _DAT_544a28c0 * _DAT_544a28d8;
              DAT_544a28c4 = DAT_544a28c4 * _DAT_544a28d0;
              DAT_544a28c8 = DAT_544a28c8 * _DAT_544a28d4;
              _DAT_544a28cc = _DAT_544a28cc * _DAT_544a28d8;
              _DAT_544a28a8 = _DAT_544a28d0;
            }
            if ((_DAT_544a27cc & 1) == 0) goto LAB_5447b7b1;
            _DAT_544a2878 = (double)CONCAT44(DAT_544a2878_4,DAT_544a28b8);
            _DAT_544a2888 =
                 (double)CONCAT44(DAT_544a2888_4,
                                  (_DAT_544a28c0 - DAT_544a28b8) *
                                  *(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_544a2880 = (float)(((float10)DAT_544a28bc - (float10)DAT_544a28b8) * fVar19);
            _DAT_544a2890 = (double)CONCAT44(DAT_544a2890_4,DAT_544a28c4);
            _DAT_544a28a0 =
                 (double)CONCAT44(DAT_544a28a0_4,
                                  (_DAT_544a28cc - DAT_544a28c4) *
                                  *(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_544a2898 = (float)(((float10)DAT_544a28c8 - (float10)DAT_544a28c4) * fVar19);
          }
          if ((_DAT_544a27cc & 1) == 0) {
            _DAT_544a27dc = (int)_DAT_544a2880 << 4;
            _DAT_544a27e0 = (int)_DAT_544a2898 << 4;
            _DAT_544a2870 = CONCAT22((short)((ulonglong)_DAT_544a2898 >> 0x10),_DAT_544a2882);
            DAT_544a2834 = FUN_54479638;
            DAT_544a2838 = FUN_54479656;
          }
          else {
            DAT_544a2834 = FUN_54479682;
            DAT_544a2838 = FUN_54479710;
            _DAT_544a27dc = (int)_DAT_544a2880 + 0x2000000;
            _DAT_544a27e0 = (int)_DAT_544a2898 + 0x2000000;
            _DAT_544a27e4 = (int)_DAT_544a28ac + 0x2000000;
          }
          _DAT_544a27c4 = uVar5;
          (*_DAT_544a2830)();
        }
        else if (uVar4 == 0) {
          if (uVar16 != 1) {
            DAT_544a284c = *pfVar13 - *pfVar11;
            _DAT_544a2830 = (code *)0x5447a7c6;
            if (((uint)DAT_544a284c & 0x80000000) == 0) {
              _DAT_544a2810 = (double)(*pfVar7 + (float)_DAT_54498470);
              _DAT_544a2800 =
                   (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                           (float)_DAT_54498470);
              _DAT_544a27f8 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                           (float)_DAT_54498470);
              fVar19 = (float10)1 / ((float10)*pfVar13 - (float10)*pfVar11);
              _DAT_544a2858 = (double)(pfVar7[2] + (float)_DAT_544984d0);
              _DAT_544a2868 =
                   (double)((pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                           (float)_DAT_544984d0);
              _DAT_544a2860 =
                   (double)(((float10)pfVar13[2] - (float10)pfVar11[2]) * fVar19 +
                           (float10)_DAT_544984d0);
              if ((_DAT_544a27cc & 4) != 0) {
                pfVar7 = (float *)FUN_5447a818();
                pfVar11 = extraout_ECX_03;
                fVar19 = extraout_ST0_03;
              }
              DAT_544a28b8 = pfVar7[6];
              DAT_544a28bc = pfVar13[6];
              fVar12 = pfVar11[6];
              _DAT_544a28c0 = fVar12;
              if ((_DAT_544a27cc & 8) == 0) {
LAB_5447bc7d:
                DAT_544a28c4 = pfVar7[7];
                DAT_544a28c8 = pfVar13[7];
                _DAT_544a28cc = pfVar11[7];
              }
              else {
                pfVar7 = (float *)FUN_5447a818();
                uVar4 = (uint)fVar12 & 7;
                pfVar11 = extraout_ECX_04;
                fVar19 = extraout_ST0_04;
                if (uVar4 == 0) goto LAB_5447bc7d;
                if (uVar4 == 5) {
                  _DAT_544a28cc = extraout_ECX_04[7];
                  DAT_544a28c4 = pfVar7[7];
                  DAT_544a28c8 = pfVar13[7];
                  if (pfVar13[7] <= _DAT_544a28cc) {
                    _DAT_544a28cc = _DAT_544a28cc - _DAT_544983c4;
                  }
                  else {
                    _DAT_544a28cc = _DAT_544983c4 + _DAT_544a28cc;
                  }
                }
                else if (uVar4 == 3) {
                  fVar12 = pfVar13[7];
                  DAT_544a28c4 = pfVar7[7];
                  _DAT_544a28cc = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar12) {
                    DAT_544a28c8 = fVar12 - _DAT_544983c4;
                  }
                  else {
                    DAT_544a28c8 = _DAT_544983c4 + fVar12;
                  }
                }
                else {
                  if (uVar4 != 6) goto LAB_5447bc7d;
                  fVar12 = pfVar7[7];
                  DAT_544a28c8 = pfVar13[7];
                  _DAT_544a28cc = extraout_ECX_04[7];
                  if (pfVar13[7] <= fVar12) {
                    DAT_544a28c4 = fVar12 - _DAT_544983c4;
                  }
                  else {
                    DAT_544a28c4 = _DAT_544983c4 + fVar12;
                  }
                }
              }
              if ((_DAT_544a27c8 & 1) == 0) {
LAB_5447be55:
                _DAT_544a2878 = (double)(DAT_544a28b8 + (float)_DAT_544984d0);
                _DAT_544a2888 =
                     (double)((_DAT_544a28c0 - DAT_544a28b8) *
                              *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544984d0);
                _DAT_544a2880 =
                     (double)(((float10)DAT_544a28bc - (float10)_DAT_544a28c0) * fVar19 +
                             (float10)_DAT_544984d0);
                _DAT_544a2890 = (double)(DAT_544a28c4 + (float)_DAT_544984d0);
                _DAT_544a28a0 =
                     (double)((_DAT_544a28cc - DAT_544a28c4) *
                              *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544984d0);
                _DAT_544a2898 =
                     (double)(((float10)DAT_544a28c8 - (float10)_DAT_544a28cc) * fVar19 +
                             (float10)_DAT_544984d0);
              }
              else {
                _DAT_544a28d0 = pfVar7[3];
                _DAT_544a28d4 = pfVar13[3];
                _DAT_544a28d8 = pfVar11[3];
                uVar4 = (int)_DAT_544a28d0 - (int)_DAT_544a28d4 >> 0x1f;
                uVar5 = (int)_DAT_544a28d8 - (int)_DAT_544a28d4 >> 0x1f;
                if ((((int)_DAT_544a28d0 - (int)_DAT_544a28d4 ^ uVar4) - uVar4) +
                    (((int)_DAT_544a28d8 - (int)_DAT_544a28d4 ^ uVar5) - uVar5) < 0x80001) {
                  _DAT_544a27cc = _DAT_544a27c8 & 0xfffffffe;
                }
                else {
                  _DAT_544a27cc = _DAT_544a27c8;
                  _DAT_544a28b0 =
                       (_DAT_544a28d8 - _DAT_544a28d0) * *(float *)(&DAT_544984d8 + uVar16 * 4);
                  _DAT_544a28ac =
                       (float)(((float10)_DAT_544a28d4 - (float10)_DAT_544a28d8) * fVar19);
                  DAT_544a28b8 = DAT_544a28b8 * _DAT_544a28d0;
                  DAT_544a28bc = DAT_544a28bc * _DAT_544a28d4;
                  _DAT_544a28c0 = _DAT_544a28c0 * _DAT_544a28d8;
                  DAT_544a28c4 = DAT_544a28c4 * _DAT_544a28d0;
                  DAT_544a28c8 = DAT_544a28c8 * _DAT_544a28d4;
                  _DAT_544a28cc = _DAT_544a28cc * _DAT_544a28d8;
                  _DAT_544a28a8 = _DAT_544a28d0;
                }
                if ((_DAT_544a27cc & 1) == 0) goto LAB_5447be55;
                _DAT_544a2878 = (double)CONCAT44(DAT_544a2878_4,DAT_544a28b8);
                _DAT_544a2888 =
                     (double)CONCAT44(DAT_544a2888_4,
                                      (_DAT_544a28c0 - DAT_544a28b8) *
                                      *(float *)(&DAT_544984d8 + uVar16 * 4));
                _DAT_544a2880 = (float)(((float10)DAT_544a28bc - (float10)_DAT_544a28c0) * fVar19);
                _DAT_544a2890 = (double)CONCAT44(DAT_544a2890_4,DAT_544a28c4);
                _DAT_544a28a0 =
                     (double)CONCAT44(DAT_544a28a0_4,
                                      (_DAT_544a28cc - DAT_544a28c4) *
                                      *(float *)(&DAT_544984d8 + uVar16 * 4));
                _DAT_544a2898 = (float)(((float10)DAT_544a28c8 - (float10)_DAT_544a28cc) * fVar19);
              }
              _DAT_544a27c4 = uVar16 - 1;
              if ((_DAT_544a27cc & 1) == 0) {
                _DAT_544a27dc = (int)_DAT_544a2880 << 4;
                _DAT_544a27e0 = (int)_DAT_544a2898 << 4;
                _DAT_544a2870 = CONCAT22((short)((ulonglong)_DAT_544a2898 >> 0x10),_DAT_544a2882);
                DAT_544a2834 = FUN_54479638;
                DAT_544a2838 = FUN_54479656;
              }
              else {
                DAT_544a2834 = FUN_54479682;
                DAT_544a2838 = FUN_54479710;
                _DAT_544a27dc = (int)_DAT_544a2880 + 0x2000000;
                _DAT_544a27e0 = (int)_DAT_544a2898 + 0x2000000;
                _DAT_544a27e4 = (int)_DAT_544a28ac + 0x2000000;
              }
              if ((_DAT_544a27cc & 1) == 0) {
                fVar10 = (float)((int)DAT_544a2878 + (int)_DAT_544a2888);
                fVar12 = (float)((int)DAT_544a2890 + (int)_DAT_544a28a0);
              }
              else {
                _DAT_544a28a8 = _DAT_544a28a8 + _DAT_544a28b0;
                fVar10 = DAT_544a2878 + _DAT_544a2888;
                fVar12 = DAT_544a2890 + _DAT_544a28a0;
              }
              _DAT_544a2890 = (double)CONCAT44(DAT_544a2890_4,fVar12);
              _DAT_544a2878 = (double)CONCAT44(DAT_544a2878_4,fVar10);
              (*_DAT_544a2830)();
            }
          }
        }
        else {
          DAT_544a284c = (float)(int)uVar18 * (*pfVar13 - *pfVar7) -
                         (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_544a27b8 = uVar16;
          _DAT_544a27c0 = uVar18;
          if (((uint)DAT_544a284c & 0x80000000) != 0) goto override_jmp_5447aa22_case_0;
          if (uVar18 < uVar16) {
            uVar4 = -uVar4;
            _DAT_544a2830 = (code *)0x5447a6d0;
          }
          else {
            _DAT_544a2830 = (code *)0x5447a7c6;
            pfVar6 = pfVar13;
            pfVar13 = pfVar11;
            uVar5 = uVar18;
            uVar18 = uVar16;
          }
          fVar19 = (float10)(int)uVar18 * ((float10)1 / (float10)DAT_544a284c);
          fVar20 = ((float10)1 / (float10)DAT_544a284c) * (float10)(int)uVar5;
          _DAT_544a2810 = (double)(*pfVar7 + (float)_DAT_54498470);
          _DAT_544a2820 = (double)(*pfVar6 + (float)_DAT_54498470);
          _DAT_544a2800 =
               (double)((*pfVar6 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar18 * 4) +
                       (float)_DAT_54498470);
          _DAT_544a27f8 =
               (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_544a2808 =
               (double)((*pfVar13 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar4 * 4) +
                       (float)_DAT_54498470);
          _DAT_544a2868 =
               (double)(((float10)pfVar13[2] - (float10)pfVar7[2]) *
                        (float10)*(float *)(&DAT_544984d8 + uVar5 * 4) + (float10)_DAT_544984d0);
          _DAT_544a2858 = (double)(pfVar7[2] + (float)_DAT_544984d0);
          _DAT_544a2860 =
               (double)((((float10)pfVar6[2] - (float10)pfVar7[2]) * fVar20 -
                        ((float10)pfVar13[2] - (float10)pfVar7[2]) * fVar19) +
                       (float10)_DAT_544984d0);
          _DAT_544a27b8 = uVar5;
          _DAT_544a27c0 = uVar18;
          if ((_DAT_544a27cc & 4) != 0) {
            pfVar7 = (float *)FUN_5447a818();
            pfVar6 = extraout_ECX;
            uVar4 = extraout_EDX;
            fVar19 = extraout_ST0;
            fVar20 = extraout_ST1;
          }
          DAT_544a28b8 = pfVar7[6];
          DAT_544a28bc = pfVar13[6];
          fVar12 = pfVar6[6];
          _DAT_544a28c0 = fVar12;
          if ((_DAT_544a27cc & 8) == 0) {
LAB_5447ae3d:
            DAT_544a28c4 = pfVar7[7];
            DAT_544a28c8 = pfVar13[7];
            _DAT_544a28cc = pfVar6[7];
          }
          else {
            pfVar7 = (float *)FUN_5447a818();
            uVar16 = (uint)fVar12 & 7;
            pfVar6 = extraout_ECX_00;
            uVar4 = extraout_EDX_00;
            fVar19 = extraout_ST0_00;
            fVar20 = extraout_ST1_00;
            if (uVar16 == 0) goto LAB_5447ae3d;
            if (uVar16 == 5) {
              _DAT_544a28cc = extraout_ECX_00[7];
              DAT_544a28c4 = pfVar7[7];
              DAT_544a28c8 = pfVar13[7];
              if (pfVar13[7] <= _DAT_544a28cc) {
                _DAT_544a28cc = _DAT_544a28cc - _DAT_544983c4;
              }
              else {
                _DAT_544a28cc = _DAT_544983c4 + _DAT_544a28cc;
              }
            }
            else if (uVar16 == 3) {
              fVar12 = pfVar13[7];
              DAT_544a28c4 = pfVar7[7];
              _DAT_544a28cc = extraout_ECX_00[7];
              if (pfVar7[7] <= fVar12) {
                DAT_544a28c8 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_544a28c8 = _DAT_544983c4 + fVar12;
              }
            }
            else {
              if (uVar16 != 6) goto LAB_5447ae3d;
              fVar12 = pfVar7[7];
              DAT_544a28c8 = pfVar13[7];
              _DAT_544a28cc = extraout_ECX_00[7];
              if (pfVar13[7] <= fVar12) {
                DAT_544a28c4 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_544a28c4 = _DAT_544983c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a27c8 & 1) == 0) {
LAB_5447b02d:
            _DAT_544a2888 =
                 (double)(((float10)DAT_544a28bc - (float10)DAT_544a28b8) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4) + (float10)_DAT_544984d0);
            _DAT_544a2878 = (double)(DAT_544a28b8 + (float)_DAT_544984d0);
            _DAT_544a2880 =
                 (double)((((float10)_DAT_544a28c0 - (float10)DAT_544a28b8) * fVar20 -
                          ((float10)DAT_544a28bc - (float10)DAT_544a28b8) * fVar19) +
                         (float10)_DAT_544984d0);
            _DAT_544a28a0 =
                 (double)(((float10)DAT_544a28c8 - (float10)DAT_544a28c4) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4) + (float10)_DAT_544984d0);
            _DAT_544a2890 = (double)(DAT_544a28c4 + (float)_DAT_544984d0);
            _DAT_544a2898 =
                 (double)((((float10)_DAT_544a28cc - (float10)DAT_544a28c4) * fVar20 -
                          ((float10)DAT_544a28c8 - (float10)DAT_544a28c4) * fVar19) +
                         (float10)_DAT_544984d0);
          }
          else {
            _DAT_544a28d0 = pfVar7[3];
            _DAT_544a28d4 = pfVar13[3];
            _DAT_544a28d8 = pfVar6[3];
            uVar16 = (int)_DAT_544a28d0 - (int)_DAT_544a28d4 >> 0x1f;
            uVar14 = (int)_DAT_544a28d8 - (int)_DAT_544a28d4 >> 0x1f;
            if ((((int)_DAT_544a28d0 - (int)_DAT_544a28d4 ^ uVar16) - uVar16) +
                (((int)_DAT_544a28d8 - (int)_DAT_544a28d4 ^ uVar14) - uVar14) < 0x80001) {
              _DAT_544a27cc = _DAT_544a27c8 & 0xfffffffe;
            }
            else {
              _DAT_544a27cc = _DAT_544a27c8;
              _DAT_544a28b0 =
                   (float)(((float10)_DAT_544a28d4 - (float10)_DAT_544a28d0) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
              _DAT_544a28ac =
                   (float)(((float10)_DAT_544a28d8 - (float10)_DAT_544a28d0) * fVar20 -
                          ((float10)_DAT_544a28d4 - (float10)_DAT_544a28d0) * fVar19);
              DAT_544a28b8 = DAT_544a28b8 * _DAT_544a28d0;
              DAT_544a28bc = DAT_544a28bc * _DAT_544a28d4;
              _DAT_544a28c0 = _DAT_544a28c0 * _DAT_544a28d8;
              DAT_544a28c4 = DAT_544a28c4 * _DAT_544a28d0;
              DAT_544a28c8 = DAT_544a28c8 * _DAT_544a28d4;
              _DAT_544a28cc = _DAT_544a28cc * _DAT_544a28d8;
              _DAT_544a28a8 = _DAT_544a28d0;
            }
            if ((_DAT_544a27cc & 1) == 0) goto LAB_5447b02d;
            _DAT_544a2878 = (double)CONCAT44(DAT_544a2878_4,DAT_544a28b8);
            _DAT_544a2888 =
                 (float)(((float10)DAT_544a28bc - (float10)DAT_544a28b8) *
                        (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_544a2880 =
                 (float)(((float10)_DAT_544a28c0 - (float10)DAT_544a28b8) * fVar20 -
                        ((float10)DAT_544a28bc - (float10)DAT_544a28b8) * fVar19);
            _DAT_544a2890 = (double)CONCAT44(DAT_544a2890_4,DAT_544a28c4);
            _DAT_544a28a0 =
                 (float)(((float10)DAT_544a28c8 - (float10)DAT_544a28c4) *
                        (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_544a2898 =
                 (float)(((float10)_DAT_544a28cc - (float10)DAT_544a28c4) * fVar20 -
                        ((float10)DAT_544a28c8 - (float10)DAT_544a28c4) * fVar19);
          }
          if ((_DAT_544a27cc & 1) == 0) {
            _DAT_544a27dc = (int)_DAT_544a2880 << 4;
            _DAT_544a27e0 = (int)_DAT_544a2898 << 4;
            _DAT_544a2870 = CONCAT22((short)((ulonglong)_DAT_544a2898 >> 0x10),_DAT_544a2882);
            DAT_544a2834 = FUN_54479638;
            DAT_544a2838 = FUN_54479656;
          }
          else {
            DAT_544a2834 = FUN_54479682;
            DAT_544a2838 = FUN_54479710;
            _DAT_544a27dc = (int)_DAT_544a2880 + 0x2000000;
            _DAT_544a27e0 = (int)_DAT_544a2898 + 0x2000000;
            _DAT_544a27e4 = (int)_DAT_544a28ac + 0x2000000;
          }
          _DAT_544a27c4 = uVar18;
          (*_DAT_544a2830)();
          if ((_DAT_544a27cc & 1) == 0) {
            fVar10 = (float)((int)DAT_544a2878 + (int)_DAT_544a2888);
            fVar12 = (float)((int)DAT_544a2890 + (int)_DAT_544a28a0);
          }
          else {
            _DAT_544a28a8 = _DAT_544a28a8 + _DAT_544a28b0;
            fVar10 = DAT_544a2878 + _DAT_544a2888;
            fVar12 = DAT_544a2890 + _DAT_544a28a0;
          }
          _DAT_544a2890 = (double)CONCAT44(DAT_544a2890_4,fVar12);
          _DAT_544a2878 = (double)CONCAT44(DAT_544a2878_4,fVar10);
          _DAT_544a2800 = (double)CONCAT44(DAT_544a2800_4,_DAT_544a2808);
          _DAT_544a27c4 = uVar4;
          (*_DAT_544a2830)();
        }
override_jmp_5447aa22_case_0:
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  return;
}


