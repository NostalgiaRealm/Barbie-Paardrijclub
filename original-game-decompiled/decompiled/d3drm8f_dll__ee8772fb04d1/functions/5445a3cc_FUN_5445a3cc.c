
/* ==== FUN_5445a3cc @ 5445a3cc ==== 
 * signature: undefined __cdecl FUN_5445a3cc(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5445a3cc-5445a62a;5445a647-5445ba00
 */

/* WARNING: Removing unreachable block (ram,0x5445b58c) */
/* WARNING: Removing unreachable block (ram,0x5445b5d0) */
/* WARNING: Removing unreachable block (ram,0x5445b611) */
/* WARNING: Removing unreachable block (ram,0x5445b616) */
/* WARNING: Removing unreachable block (ram,0x5445b648) */
/* WARNING: Removing unreachable block (ram,0x5445b644) */
/* WARNING: Removing unreachable block (ram,0x5445b64a) */
/* WARNING: Removing unreachable block (ram,0x5445b5d5) */
/* WARNING: Removing unreachable block (ram,0x5445b607) */
/* WARNING: Removing unreachable block (ram,0x5445b603) */
/* WARNING: Removing unreachable block (ram,0x5445b609) */
/* WARNING: Removing unreachable block (ram,0x5445b591) */
/* WARNING: Removing unreachable block (ram,0x5445b5c3) */
/* WARNING: Removing unreachable block (ram,0x5445b5bf) */
/* WARNING: Removing unreachable block (ram,0x5445b5c5) */
/* WARNING: Removing unreachable block (ram,0x5445afa9) */
/* WARNING: Removing unreachable block (ram,0x5445afed) */
/* WARNING: Removing unreachable block (ram,0x5445b02e) */
/* WARNING: Removing unreachable block (ram,0x5445b033) */
/* WARNING: Removing unreachable block (ram,0x5445b065) */
/* WARNING: Removing unreachable block (ram,0x5445b061) */
/* WARNING: Removing unreachable block (ram,0x5445b067) */
/* WARNING: Removing unreachable block (ram,0x5445aff2) */
/* WARNING: Removing unreachable block (ram,0x5445b024) */
/* WARNING: Removing unreachable block (ram,0x5445b020) */
/* WARNING: Removing unreachable block (ram,0x5445b026) */
/* WARNING: Removing unreachable block (ram,0x5445afae) */
/* WARNING: Removing unreachable block (ram,0x5445afe0) */
/* WARNING: Removing unreachable block (ram,0x5445afdc) */
/* WARNING: Removing unreachable block (ram,0x5445afe2) */
/* WARNING: Removing unreachable block (ram,0x5445a918) */
/* WARNING: Removing unreachable block (ram,0x5445a95c) */
/* WARNING: Removing unreachable block (ram,0x5445a99d) */
/* WARNING: Removing unreachable block (ram,0x5445a9a2) */
/* WARNING: Removing unreachable block (ram,0x5445a9d4) */
/* WARNING: Removing unreachable block (ram,0x5445a9d0) */
/* WARNING: Removing unreachable block (ram,0x5445a9d6) */
/* WARNING: Removing unreachable block (ram,0x5445a961) */
/* WARNING: Removing unreachable block (ram,0x5445a993) */
/* WARNING: Removing unreachable block (ram,0x5445a98f) */
/* WARNING: Removing unreachable block (ram,0x5445a995) */
/* WARNING: Removing unreachable block (ram,0x5445a91d) */
/* WARNING: Removing unreachable block (ram,0x5445a94f) */
/* WARNING: Removing unreachable block (ram,0x5445a94b) */
/* WARNING: Removing unreachable block (ram,0x5445a951) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5445a3cc(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float fVar8;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar21;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  uint local_20;
  
  local_20 = (uint)*(ushort *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 1);
  if (local_20 != 0) {
    DAT_5449f018 = *(undefined4 *)(param_1 + 0x348);
    _DAT_5449f000 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_5449f004 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    iVar3 = *(int *)(param_1 + 0x94);
    uVar13 = -(uint)(*(int *)(iVar3 + 0xc) != 0) & 8 | -(uint)(*(int *)(iVar3 + 0x20) != 0) & 1 |
             -(uint)(*(int *)(iVar3 + 0x60) != 0) & 4 | -(uint)(*(int *)(iVar3 + 100) != 0) & 4 |
             -(uint)(*(int *)(iVar3 + 0x28) != 0) & 2 | -(uint)(*(int *)(iVar3 + 0x30) != 0) & 0x40
             | -(uint)(*(int *)(iVar3 + 0x3c) != 0) & 0x10 |
             -(uint)(*(int *)(iVar3 + 4) != 0) & 0x200 | -(uint)(*(int *)(iVar3 + 8) != 0) & 0x400 |
             -(uint)(*(int *)(iVar3 + 0x50) != 0) & 0x4000 |
             -(uint)(*(int *)(iVar3 + 0x54) != 0) & 0x2000;
    if (*(int *)(iVar3 + 0x44) != 7) {
      uVar13 = uVar13 | 0x800;
    }
    if (*(int *)(iVar3 + 0x2c) == 1) {
      uVar13 = uVar13 | 0x1000;
    }
    DAT_5449f164 = &DAT_5449f178;
    if ((uVar13 & 0x10) != 0) {
      DAT_5449f164 = &DAT_5449f168;
    }
    piVar4 = *(int **)(param_1 + 0xd0);
    DAT_5449f15c = uVar13;
    if (piVar4 != (int *)0x0) {
      DAT_5449f15c = uVar13 | 0x20;
      DAT_5449f090 = -piVar4[0xd] + 0x1a;
      DAT_5449f094 = (0x10 - piVar4[0xe]) + DAT_5449f090;
      _DAT_5449f098 = (*(int *)*piVar4 + -1) * 0x400;
      _DAT_5449f09c = (((int *)*piVar4)[1] + -1 << ((char)-piVar4[0xd] + 0x10U & 0x1f)) << 10;
      DAT_5449f024 = *(undefined4 *)(*piVar4 + 0x2c);
      _DAT_5449f160 = -1;
      _DAT_5449f020 = piVar4;
      if (((uVar13 & 4) != 0) && (piVar4[0xb] != 0)) {
        _DAT_5449f160 = piVar4[0xc];
      }
    }
    do {
      uVar13 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)bVar2);
      pfVar10 = (float *)((uVar13 >> 0xb & 0x1fffe0) + param_3);
      _DAT_5449f130 = (float *)((uVar13 & 0xffff) * 0x20 + param_3);
      pfVar7 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      DAT_5449f124 = pfVar7[1] + _DAT_5449f128;
      DAT_5449f120 = pfVar10[1] + _DAT_5449f128;
      _DAT_5449f11c = _DAT_5449f130[1] + _DAT_5449f128;
      pfVar5 = _DAT_5449f130;
      pfVar6 = pfVar7;
      fVar8 = _DAT_5449f11c;
      fVar14 = DAT_5449f120;
      fVar17 = DAT_5449f124;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5445a62b; index0..6
                       proved by three pairwise CMP/ADC comparisons */
      switch((((uint)_DAT_5449f11c < (uint)DAT_5449f120) * '\x02' +
             ((uint)DAT_5449f120 < (uint)DAT_5449f124)) * '\x02' +
             ((uint)DAT_5449f124 < (uint)_DAT_5449f11c)) {
      case '\0':
        goto override_jmp_5445a623_case_0;
      case '\x01':
        pfVar5 = pfVar7;
        pfVar6 = pfVar10;
        fVar8 = DAT_5449f124;
        pfVar10 = _DAT_5449f130;
        fVar14 = _DAT_5449f11c;
        fVar17 = DAT_5449f120;
        break;
      default:
        pfVar5 = pfVar10;
        pfVar6 = _DAT_5449f130;
        fVar8 = DAT_5449f120;
        pfVar10 = pfVar7;
        fVar14 = DAT_5449f124;
        fVar17 = _DAT_5449f11c;
        break;
      case '\x04':
        break;
      }
      pfVar7 = pfVar6;
      pfVar11 = pfVar10;
      fVar15 = fVar14;
      fVar18 = fVar17;
      if ((((DAT_5449f15c & 0x4000) == 0) &&
          (pfVar7 = pfVar10, pfVar11 = pfVar6, fVar15 = fVar17, fVar18 = fVar14,
          (DAT_5449f15c & 0x2000) == 0)) &&
         (pfVar7 = pfVar6, pfVar11 = pfVar10, fVar15 = fVar14, fVar18 = fVar17,
         (*pfVar10 - *pfVar5) * (pfVar6[1] - pfVar5[1]) <=
         (*pfVar6 - *pfVar5) * (pfVar10[1] - pfVar5[1]))) {
        pfVar7 = pfVar10;
        pfVar11 = pfVar6;
        fVar15 = fVar17;
        fVar18 = fVar14;
      }
      uVar19 = (int)fVar18 - (int)fVar8;
      uVar16 = (int)fVar15 - (int)fVar8;
      uVar13 = uVar19 - uVar16;
      pfVar6 = pfVar5;
      pfVar10 = pfVar7;
      uVar9 = uVar13;
      pfVar12 = pfVar11;
      _DAT_5449f014 = fVar8;
      if ((uVar16 == 0) ||
         (pfVar6 = pfVar7, pfVar10 = pfVar11, uVar9 = uVar16, pfVar12 = pfVar5, uVar19 == 0)) {
        _DAT_5449f11c = *pfVar12 - *pfVar6;
        DAT_5449f0d4 = 0;
        if (((uint)_DAT_5449f11c & 0x80000000) != 0) goto override_jmp_5445a623_case_0;
        _DAT_5449f048 = (double)(*pfVar6 + (float)_DAT_54498450);
        _DAT_5449f038 =
             (double)((*pfVar10 - *pfVar12) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_5449f030 =
             (double)((*pfVar10 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_5449f050 = (double)(*pfVar12 + (float)_DAT_54498450);
        fVar20 = (float10)1 / ((float10)*pfVar12 - (float10)*pfVar6);
        if ((DAT_5449f15c & 0x1000) == 0) {
          DAT_5449f100 = (int)pfVar6[4] << 8;
          DAT_5449f120 = (float)((int)pfVar12[4] << 8);
          DAT_5449f124 = (float)((int)pfVar10[4] << 8);
          _DAT_5449f110 =
               (double)(((float)(int)DAT_5449f124 - (float)DAT_5449f100) *
                        *(float *)(&DAT_544984d8 + uVar9 * 4) + (float)_DAT_544983d0);
          _DAT_5449f108 =
               (double)(((float10)(int)DAT_5449f120 - (float10)DAT_5449f100) * fVar20 +
                       (float10)_DAT_544983d0);
        }
        else {
          DAT_5449f100 = (int)_DAT_5449f130[4] << 8;
          _DAT_5449f108 = (double)((ulonglong)DAT_5449f108_4 << 0x20);
          _DAT_5449f110 = (double)((ulonglong)DAT_5449f110_4 << 0x20);
        }
        _DAT_5449f0a0 = uVar9;
        if ((DAT_5449f15c & 0x200) != 0) {
          pfVar6 = (float *)FUN_5445a399();
          pfVar10 = extraout_ECX_01;
          uVar9 = extraout_EDX_01;
          fVar20 = extraout_ST0_01;
        }
        _DAT_5449f0b0 = pfVar6[6];
        _DAT_5449f0b4 = pfVar12[6];
        fVar8 = pfVar10[6];
        _DAT_5449f0b8 = fVar8;
        if ((DAT_5449f15c & 0x400) == 0) {
LAB_5445b182:
          _DAT_5449f0bc = pfVar6[7];
          _DAT_5449f0c0 = pfVar12[7];
          _DAT_5449f0c4 = pfVar10[7];
        }
        else {
          pfVar6 = (float *)FUN_5445a399();
          uVar13 = (uint)fVar8 & 7;
          pfVar10 = extraout_ECX_02;
          uVar9 = extraout_EDX_02;
          fVar20 = extraout_ST0_02;
          if (uVar13 == 0) goto LAB_5445b182;
          if (uVar13 == 5) {
            _DAT_5449f0c4 = extraout_ECX_02[7];
            _DAT_5449f0bc = pfVar6[7];
            _DAT_5449f0c0 = pfVar12[7];
            if (pfVar12[7] <= _DAT_5449f0c4) {
              _DAT_5449f0c4 = _DAT_5449f0c4 - _DAT_544983c4;
            }
            else {
              _DAT_5449f0c4 = _DAT_544983c4 + _DAT_5449f0c4;
            }
          }
          else if (uVar13 == 3) {
            _DAT_5449f0c0 = pfVar12[7];
            _DAT_5449f0bc = pfVar6[7];
            _DAT_5449f0c4 = extraout_ECX_02[7];
            if (pfVar6[7] <= _DAT_5449f0c0) {
              _DAT_5449f0c0 = _DAT_5449f0c0 - _DAT_544983c4;
            }
            else {
              _DAT_5449f0c0 = _DAT_544983c4 + _DAT_5449f0c0;
            }
          }
          else {
            if (uVar13 != 6) goto LAB_5445b182;
            _DAT_5449f0bc = pfVar6[7];
            _DAT_5449f0c0 = pfVar12[7];
            _DAT_5449f0c4 = extraout_ECX_02[7];
            if (pfVar12[7] <= _DAT_5449f0bc) {
              _DAT_5449f0bc = _DAT_5449f0bc - _DAT_544983c4;
            }
            else {
              _DAT_5449f0bc = _DAT_544983c4 + _DAT_5449f0bc;
            }
          }
        }
        if ((DAT_5449f15c & 8) != 0) {
          _DAT_5449f0c8 = pfVar6[3];
          _DAT_5449f0cc = pfVar12[3];
          _DAT_5449f0d0 = pfVar10[3];
          _DAT_5449f0f8 = (_DAT_5449f0d0 - _DAT_5449f0c8) * *(float *)(&DAT_544984d8 + uVar9 * 4);
          _DAT_5449f0f4 = (float)(((float10)_DAT_5449f0cc - (float10)_DAT_5449f0c8) * fVar20);
          _DAT_5449f0b0 = _DAT_5449f0b0 * _DAT_5449f0c8;
          _DAT_5449f0b4 = _DAT_5449f0b4 * _DAT_5449f0cc;
          _DAT_5449f0b8 = _DAT_5449f0b8 * _DAT_5449f0d0;
          _DAT_5449f0bc = _DAT_5449f0bc * _DAT_5449f0c8;
          _DAT_5449f0c0 = _DAT_5449f0c0 * _DAT_5449f0cc;
          _DAT_5449f0c4 = _DAT_5449f0c4 * _DAT_5449f0d0;
          DAT_5449f0f0 = _DAT_5449f0c8;
        }
        _DAT_5449f0e0 = (_DAT_5449f0b8 - _DAT_5449f0b0) * *(float *)(&DAT_544984d8 + uVar9 * 4);
        DAT_5449f0d8 = _DAT_5449f0b0;
        _DAT_5449f0dc = (float)(((float10)_DAT_5449f0b4 - (float10)_DAT_5449f0b0) * fVar20);
        _DAT_5449f0ec = (_DAT_5449f0c4 - _DAT_5449f0bc) * *(float *)(&DAT_544984d8 + uVar9 * 4);
        DAT_5449f0e4 = _DAT_5449f0bc;
        _DAT_5449f0e8 = (float)(((float10)_DAT_5449f0c0 - (float10)_DAT_5449f0bc) * fVar20);
        _DAT_5449f108 = _DAT_5449f108 - (_DAT_5449f108 >> 5);
        _DAT_5449f110 = _DAT_5449f110 - (_DAT_5449f110 >> 5);
        _DAT_5449f134 = _DAT_5449f130[4];
        if ((DAT_5449f15c & 4) == 0) {
          _DAT_5449f134 = (float)((uint)_DAT_5449f134 | 0xff000000);
        }
        if ((DAT_5449f15c & 0x20) != 0) {
          DAT_5449f01c = _DAT_5449f130[5];
          if ((DAT_5449f15c & 8) == 0) {
            _DAT_5449f088 =
                 (double)(_DAT_5449f0e8 + (float)*(double *)(&DAT_544983d0 + DAT_5449f094 * 8));
            _DAT_5449f080 =
                 (double)(_DAT_5449f0dc + (float)*(double *)(&DAT_544983d0 + DAT_5449f090 * 8));
          }
          else {
            _DAT_5449f148 = _DAT_5449f0e8 * _DAT_544983c0;
            _DAT_5449f144 = _DAT_5449f0dc * _DAT_544983c0;
            _DAT_5449f14c = _DAT_5449f0f4 * _DAT_544983c0;
          }
        }
        func_0x5445a062();
      }
      else if (uVar13 == 0) {
        if (uVar16 != 1) {
          _DAT_5449f11c = *pfVar11 - *pfVar7;
          DAT_5449f0d4 = 0;
          if (((uint)_DAT_5449f11c & 0x80000000) == 0) {
            _DAT_5449f048 = (double)(*pfVar5 + (float)_DAT_54498450);
            _DAT_5449f038 =
                 (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                         (float)_DAT_54498450);
            _DAT_5449f030 =
                 (double)((*pfVar7 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                         (float)_DAT_54498450);
            fVar20 = (float10)1 / ((float10)*pfVar11 - (float10)*pfVar7);
            if ((DAT_5449f15c & 0x1000) == 0) {
              DAT_5449f100 = (int)pfVar5[4] << 8;
              DAT_5449f120 = (float)((int)pfVar11[4] << 8);
              DAT_5449f124 = (float)((int)pfVar7[4] << 8);
              _DAT_5449f110 =
                   (double)(((float)(int)DAT_5449f124 - (float)DAT_5449f100) *
                            *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544983d0);
              _DAT_5449f108 =
                   (double)(((float10)(int)DAT_5449f120 - (float10)(int)DAT_5449f124) * fVar20 +
                           (float10)_DAT_544983d0);
            }
            else {
              DAT_5449f100 = (int)_DAT_5449f130[4] << 8;
              _DAT_5449f108 = (double)((ulonglong)DAT_5449f108_4 << 0x20);
              _DAT_5449f110 = (double)((ulonglong)DAT_5449f110_4 << 0x20);
            }
            _DAT_5449f0a0 = uVar16;
            if ((DAT_5449f15c & 0x200) != 0) {
              pfVar5 = (float *)FUN_5445a399();
              pfVar7 = extraout_ECX_03;
              fVar20 = extraout_ST0_03;
            }
            _DAT_5449f0b0 = pfVar5[6];
            _DAT_5449f0b4 = pfVar11[6];
            fVar8 = pfVar7[6];
            _DAT_5449f0b8 = fVar8;
            if ((DAT_5449f15c & 0x400) == 0) {
LAB_5445b765:
              _DAT_5449f0bc = pfVar5[7];
              _DAT_5449f0c0 = pfVar11[7];
              _DAT_5449f0c4 = pfVar7[7];
            }
            else {
              pfVar5 = (float *)FUN_5445a399();
              uVar13 = (uint)fVar8 & 7;
              pfVar7 = extraout_ECX_04;
              fVar20 = extraout_ST0_04;
              if (uVar13 == 0) goto LAB_5445b765;
              if (uVar13 == 5) {
                _DAT_5449f0c4 = extraout_ECX_04[7];
                _DAT_5449f0bc = pfVar5[7];
                _DAT_5449f0c0 = pfVar11[7];
                if (pfVar11[7] <= _DAT_5449f0c4) {
                  _DAT_5449f0c4 = _DAT_5449f0c4 - _DAT_544983c4;
                }
                else {
                  _DAT_5449f0c4 = _DAT_544983c4 + _DAT_5449f0c4;
                }
              }
              else if (uVar13 == 3) {
                _DAT_5449f0c0 = pfVar11[7];
                _DAT_5449f0bc = pfVar5[7];
                _DAT_5449f0c4 = extraout_ECX_04[7];
                if (pfVar5[7] <= _DAT_5449f0c0) {
                  _DAT_5449f0c0 = _DAT_5449f0c0 - _DAT_544983c4;
                }
                else {
                  _DAT_5449f0c0 = _DAT_544983c4 + _DAT_5449f0c0;
                }
              }
              else {
                if (uVar13 != 6) goto LAB_5445b765;
                _DAT_5449f0bc = pfVar5[7];
                _DAT_5449f0c0 = pfVar11[7];
                _DAT_5449f0c4 = extraout_ECX_04[7];
                if (pfVar11[7] <= _DAT_5449f0bc) {
                  _DAT_5449f0bc = _DAT_5449f0bc - _DAT_544983c4;
                }
                else {
                  _DAT_5449f0bc = _DAT_544983c4 + _DAT_5449f0bc;
                }
              }
            }
            if ((DAT_5449f15c & 8) != 0) {
              _DAT_5449f0c8 = pfVar5[3];
              _DAT_5449f0cc = pfVar11[3];
              _DAT_5449f0d0 = pfVar7[3];
              _DAT_5449f0f8 =
                   (_DAT_5449f0d0 - _DAT_5449f0c8) * *(float *)(&DAT_544984d8 + uVar16 * 4);
              _DAT_5449f0f4 = (float)(((float10)_DAT_5449f0cc - (float10)_DAT_5449f0d0) * fVar20);
              _DAT_5449f0b0 = _DAT_5449f0b0 * _DAT_5449f0c8;
              _DAT_5449f0b4 = _DAT_5449f0b4 * _DAT_5449f0cc;
              _DAT_5449f0b8 = _DAT_5449f0b8 * _DAT_5449f0d0;
              _DAT_5449f0bc = _DAT_5449f0bc * _DAT_5449f0c8;
              _DAT_5449f0c0 = _DAT_5449f0c0 * _DAT_5449f0cc;
              _DAT_5449f0c4 = _DAT_5449f0c4 * _DAT_5449f0d0;
              DAT_5449f0f0 = _DAT_5449f0c8;
            }
            _DAT_5449f0e0 = (_DAT_5449f0b8 - _DAT_5449f0b0) * *(float *)(&DAT_544984d8 + uVar16 * 4)
            ;
            DAT_5449f0d8 = _DAT_5449f0b0;
            _DAT_5449f0dc = (float)(((float10)_DAT_5449f0b4 - (float10)_DAT_5449f0b8) * fVar20);
            _DAT_5449f0ec = (_DAT_5449f0c4 - _DAT_5449f0bc) * *(float *)(&DAT_544984d8 + uVar16 * 4)
            ;
            DAT_5449f0e4 = _DAT_5449f0bc;
            _DAT_5449f0e8 = (float)(((float10)_DAT_5449f0c0 - (float10)_DAT_5449f0c4) * fVar20);
            _DAT_5449f0a0 = _DAT_5449f0a0 - 1;
            _DAT_5449f108 = _DAT_5449f108 - (_DAT_5449f108 >> 5);
            _DAT_5449f110 = _DAT_5449f110 - (_DAT_5449f110 >> 5);
            _DAT_5449f134 = _DAT_5449f130[4];
            if ((DAT_5449f15c & 4) == 0) {
              _DAT_5449f134 = (float)((uint)_DAT_5449f134 | 0xff000000);
            }
            if ((DAT_5449f15c & 0x20) != 0) {
              DAT_5449f01c = _DAT_5449f130[5];
              if ((DAT_5449f15c & 8) == 0) {
                _DAT_5449f088 =
                     (double)(_DAT_5449f0e8 + (float)*(double *)(&DAT_544983d0 + DAT_5449f094 * 8));
                _DAT_5449f080 =
                     (double)(_DAT_5449f0dc + (float)*(double *)(&DAT_544983d0 + DAT_5449f090 * 8));
              }
              else {
                _DAT_5449f148 = _DAT_5449f0e8 * _DAT_544983c0;
                _DAT_5449f144 = _DAT_5449f0dc * _DAT_544983c0;
                _DAT_5449f14c = _DAT_5449f0f4 * _DAT_544983c0;
              }
            }
            func_0x5445a000();
          }
        }
      }
      else {
        _DAT_5449f11c =
             (float)(int)uVar19 * (*pfVar11 - *pfVar5) - (float)(int)uVar16 * (*pfVar7 - *pfVar5);
        _DAT_5449f008 = uVar16;
        _DAT_5449f010 = uVar19;
        if (((uint)_DAT_5449f11c & 0x80000000) != 0) goto override_jmp_5445a623_case_0;
        if (uVar19 < uVar16) {
          uVar13 = -uVar13;
          DAT_5449f0d4 = 0xffffffff;
        }
        else {
          DAT_5449f0d4 = 0;
          pfVar6 = pfVar11;
          pfVar11 = pfVar7;
          uVar9 = uVar19;
          uVar19 = uVar16;
        }
        fVar20 = (float10)(int)uVar19 * ((float10)1 / (float10)_DAT_5449f11c);
        fVar21 = ((float10)1 / (float10)_DAT_5449f11c) * (float10)(int)uVar9;
        _DAT_5449f048 = (double)(*pfVar5 + (float)_DAT_54498450);
        _DAT_5449f058 = (double)(*pfVar6 + (float)_DAT_54498450);
        _DAT_5449f038 =
             (double)((*pfVar6 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4) +
                     (float)_DAT_54498450);
        _DAT_5449f030 =
             (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_5449f040 =
             (double)((*pfVar11 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar13 * 4) +
                     (float)_DAT_54498450);
        if ((DAT_5449f15c & 0x1000) == 0) {
          DAT_5449f100 = (int)pfVar5[4] << 8;
          DAT_5449f124 = (float)((int)pfVar11[4] << 8);
          DAT_5449f120 = (float)((int)pfVar6[4] << 8);
          _DAT_5449f110 =
               (double)(((float10)(int)DAT_5449f124 - (float10)DAT_5449f100) *
                        (float10)*(float *)(&DAT_544984d8 + uVar9 * 4) + (float10)_DAT_544983d0);
          _DAT_5449f108 =
               (double)((((float10)(int)DAT_5449f120 - (float10)DAT_5449f100) * fVar21 -
                        ((float10)(int)DAT_5449f124 - (float10)DAT_5449f100) * fVar20) +
                       (float10)_DAT_544983d0);
        }
        else {
          DAT_5449f100 = (int)_DAT_5449f130[4] << 8;
          _DAT_5449f108 = (double)((ulonglong)DAT_5449f108_4 << 0x20);
          _DAT_5449f110 = (double)((ulonglong)DAT_5449f110_4 << 0x20);
        }
        _DAT_5449f008 = uVar9;
        _DAT_5449f010 = uVar19;
        _DAT_5449f0a0 = uVar19;
        if ((DAT_5449f15c & 0x200) != 0) {
          pfVar5 = (float *)FUN_5445a399();
          pfVar6 = extraout_ECX;
          uVar13 = extraout_EDX;
          fVar20 = extraout_ST0;
          fVar21 = extraout_ST1;
        }
        _DAT_5449f0b0 = pfVar5[6];
        _DAT_5449f0b4 = pfVar11[6];
        fVar8 = pfVar6[6];
        _DAT_5449f0b8 = fVar8;
        if ((DAT_5449f15c & 0x400) == 0) {
LAB_5445aaf1:
          _DAT_5449f0bc = pfVar5[7];
          _DAT_5449f0c0 = pfVar11[7];
          _DAT_5449f0c4 = pfVar6[7];
        }
        else {
          pfVar5 = (float *)FUN_5445a399();
          uVar19 = (uint)fVar8 & 7;
          pfVar6 = extraout_ECX_00;
          uVar13 = extraout_EDX_00;
          fVar20 = extraout_ST0_00;
          fVar21 = extraout_ST1_00;
          if (uVar19 == 0) goto LAB_5445aaf1;
          if (uVar19 == 5) {
            _DAT_5449f0c4 = extraout_ECX_00[7];
            _DAT_5449f0bc = pfVar5[7];
            _DAT_5449f0c0 = pfVar11[7];
            if (pfVar11[7] <= _DAT_5449f0c4) {
              _DAT_5449f0c4 = _DAT_5449f0c4 - _DAT_544983c4;
            }
            else {
              _DAT_5449f0c4 = _DAT_544983c4 + _DAT_5449f0c4;
            }
          }
          else if (uVar19 == 3) {
            _DAT_5449f0c0 = pfVar11[7];
            _DAT_5449f0bc = pfVar5[7];
            _DAT_5449f0c4 = extraout_ECX_00[7];
            if (pfVar5[7] <= _DAT_5449f0c0) {
              _DAT_5449f0c0 = _DAT_5449f0c0 - _DAT_544983c4;
            }
            else {
              _DAT_5449f0c0 = _DAT_544983c4 + _DAT_5449f0c0;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_5445aaf1;
            _DAT_5449f0bc = pfVar5[7];
            _DAT_5449f0c0 = pfVar11[7];
            _DAT_5449f0c4 = extraout_ECX_00[7];
            if (pfVar11[7] <= _DAT_5449f0bc) {
              _DAT_5449f0bc = _DAT_5449f0bc - _DAT_544983c4;
            }
            else {
              _DAT_5449f0bc = _DAT_544983c4 + _DAT_5449f0bc;
            }
          }
        }
        if ((DAT_5449f15c & 8) != 0) {
          _DAT_5449f0c8 = pfVar5[3];
          _DAT_5449f0cc = pfVar11[3];
          _DAT_5449f0d0 = pfVar6[3];
          _DAT_5449f0f8 =
               (float)(((float10)_DAT_5449f0cc - (float10)_DAT_5449f0c8) *
                      (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
          _DAT_5449f0f4 =
               (float)(((float10)_DAT_5449f0d0 - (float10)_DAT_5449f0c8) * fVar21 -
                      ((float10)_DAT_5449f0cc - (float10)_DAT_5449f0c8) * fVar20);
          _DAT_5449f0b0 = _DAT_5449f0b0 * _DAT_5449f0c8;
          _DAT_5449f0b4 = _DAT_5449f0b4 * _DAT_5449f0cc;
          _DAT_5449f0b8 = _DAT_5449f0b8 * _DAT_5449f0d0;
          _DAT_5449f0bc = _DAT_5449f0bc * _DAT_5449f0c8;
          _DAT_5449f0c0 = _DAT_5449f0c0 * _DAT_5449f0cc;
          _DAT_5449f0c4 = _DAT_5449f0c4 * _DAT_5449f0d0;
          DAT_5449f0f0 = _DAT_5449f0c8;
        }
        DAT_5449f0d8 = _DAT_5449f0b0;
        _DAT_5449f0e0 =
             (float)(((float10)_DAT_5449f0b4 - (float10)_DAT_5449f0b0) *
                    (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
        _DAT_5449f0dc =
             (float)(((float10)_DAT_5449f0b8 - (float10)_DAT_5449f0b0) * fVar21 -
                    ((float10)_DAT_5449f0b4 - (float10)_DAT_5449f0b0) * fVar20);
        DAT_5449f0e4 = _DAT_5449f0bc;
        _DAT_5449f0ec =
             (float)(((float10)_DAT_5449f0c0 - (float10)_DAT_5449f0bc) *
                    (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
        _DAT_5449f0e8 =
             (float)(((float10)_DAT_5449f0c4 - (float10)_DAT_5449f0bc) * fVar21 -
                    ((float10)_DAT_5449f0c0 - (float10)_DAT_5449f0bc) * fVar20);
        _DAT_5449f108 = _DAT_5449f108 - (_DAT_5449f108 >> 5);
        _DAT_5449f110 = _DAT_5449f110 - (_DAT_5449f110 >> 5);
        _DAT_5449f134 = _DAT_5449f130[4];
        if ((DAT_5449f15c & 4) == 0) {
          _DAT_5449f134 = (float)((uint)_DAT_5449f134 | 0xff000000);
        }
        if ((DAT_5449f15c & 0x20) != 0) {
          DAT_5449f01c = _DAT_5449f130[5];
          if ((DAT_5449f15c & 8) == 0) {
            _DAT_5449f088 =
                 (double)(_DAT_5449f0e8 + (float)*(double *)(&DAT_544983d0 + DAT_5449f094 * 8));
            _DAT_5449f080 =
                 (double)(_DAT_5449f0dc + (float)*(double *)(&DAT_544983d0 + DAT_5449f090 * 8));
          }
          else {
            _DAT_5449f148 = _DAT_5449f0e8 * _DAT_544983c0;
            _DAT_5449f144 = _DAT_5449f0dc * _DAT_544983c0;
            _DAT_5449f14c = _DAT_5449f0f4 * _DAT_544983c0;
          }
        }
        func_0x5445a062();
        DAT_5449f100 = DAT_5449f100 + _DAT_5449f110;
        DAT_5449f0d8 = DAT_5449f0d8 + _DAT_5449f0e0;
        DAT_5449f0e4 = DAT_5449f0e4 + _DAT_5449f0ec;
        DAT_5449f0f0 = DAT_5449f0f0 + _DAT_5449f0f8;
        _DAT_5449f038 = (double)CONCAT44(DAT_5449f038_4,_DAT_5449f040 - (_DAT_5449f040 >> 0x1f));
        _DAT_5449f0a0 = uVar13;
        func_0x5445a062();
      }
override_jmp_5445a623_case_0:
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  return;
}


