
/* ==== FUN_5445c8ac @ 5445c8ac ==== 
 * signature: undefined __cdecl FUN_5445c8ac(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5445c8ac-5445ca72;5445ca8f-5445dfe7
 */

/* WARNING: Removing unreachable block (ram,0x5445d9e1) */
/* WARNING: Removing unreachable block (ram,0x5445da25) */
/* WARNING: Removing unreachable block (ram,0x5445da66) */
/* WARNING: Removing unreachable block (ram,0x5445da6b) */
/* WARNING: Removing unreachable block (ram,0x5445da9d) */
/* WARNING: Removing unreachable block (ram,0x5445da99) */
/* WARNING: Removing unreachable block (ram,0x5445da9f) */
/* WARNING: Removing unreachable block (ram,0x5445da2a) */
/* WARNING: Removing unreachable block (ram,0x5445da5c) */
/* WARNING: Removing unreachable block (ram,0x5445da58) */
/* WARNING: Removing unreachable block (ram,0x5445da5e) */
/* WARNING: Removing unreachable block (ram,0x5445d9e6) */
/* WARNING: Removing unreachable block (ram,0x5445da18) */
/* WARNING: Removing unreachable block (ram,0x5445da14) */
/* WARNING: Removing unreachable block (ram,0x5445da1a) */
/* WARNING: Removing unreachable block (ram,0x5445d394) */
/* WARNING: Removing unreachable block (ram,0x5445d3d8) */
/* WARNING: Removing unreachable block (ram,0x5445d419) */
/* WARNING: Removing unreachable block (ram,0x5445d41e) */
/* WARNING: Removing unreachable block (ram,0x5445d450) */
/* WARNING: Removing unreachable block (ram,0x5445d44c) */
/* WARNING: Removing unreachable block (ram,0x5445d452) */
/* WARNING: Removing unreachable block (ram,0x5445d3dd) */
/* WARNING: Removing unreachable block (ram,0x5445d40f) */
/* WARNING: Removing unreachable block (ram,0x5445d40b) */
/* WARNING: Removing unreachable block (ram,0x5445d411) */
/* WARNING: Removing unreachable block (ram,0x5445d399) */
/* WARNING: Removing unreachable block (ram,0x5445d3cb) */
/* WARNING: Removing unreachable block (ram,0x5445d3c7) */
/* WARNING: Removing unreachable block (ram,0x5445d3cd) */
/* WARNING: Removing unreachable block (ram,0x5445cc5b) */
/* WARNING: Removing unreachable block (ram,0x5445cc9f) */
/* WARNING: Removing unreachable block (ram,0x5445cce0) */
/* WARNING: Removing unreachable block (ram,0x5445cce5) */
/* WARNING: Removing unreachable block (ram,0x5445cd17) */
/* WARNING: Removing unreachable block (ram,0x5445cd13) */
/* WARNING: Removing unreachable block (ram,0x5445cd19) */
/* WARNING: Removing unreachable block (ram,0x5445cca4) */
/* WARNING: Removing unreachable block (ram,0x5445ccd6) */
/* WARNING: Removing unreachable block (ram,0x5445ccd2) */
/* WARNING: Removing unreachable block (ram,0x5445ccd8) */
/* WARNING: Removing unreachable block (ram,0x5445cc60) */
/* WARNING: Removing unreachable block (ram,0x5445cc92) */
/* WARNING: Removing unreachable block (ram,0x5445cc8e) */
/* WARNING: Removing unreachable block (ram,0x5445cc94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5445c8ac(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_5449f1b4 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_5449f1b4 + 8) == *(int *)(iVar3 + 8)) {
      _DAT_5449f1b8 = *(undefined4 *)(*_DAT_5449f1b4 + 0x2c);
      _DAT_5449f230 = _DAT_5449f1b4[0xc];
      uVar4 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar5 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_5449f1a8 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar4 | uVar5 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_5449f1b4[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar4 != 0 || uVar5 != 0) && _DAT_5449f1b4[0xb] != 0)) * 0x10
      ;
      DAT_5449f214 = *(undefined4 *)(&DAT_5449f29c + iVar8);
      DAT_5449f218 = *(undefined4 *)(&DAT_5449f2a0 + iVar8);
      DAT_5449f21c = *(undefined4 *)(&DAT_5449f2a4 + iVar8);
      DAT_5449f220 = *(undefined4 *)(&DAT_5449f2a8 + iVar8);
      _DAT_5449f190 = *(undefined4 *)(iVar3 + 0x2c);
      _DAT_5449f194 = *(undefined4 *)(iVar3 + 0xc);
      _DAT_5449f1ac = _DAT_5449f1a8;
      do {
        uVar4 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + param_3);
        pfVar6 = (float *)((uVar4 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        DAT_5449f22c = pfVar9[1] + _DAT_5449f200;
        DAT_5449f228 = pfVar13[1] + _DAT_5449f200;
        DAT_5449f224 = pfVar6[1] + _DAT_5449f200;
        pfVar7 = pfVar6;
        pfVar11 = pfVar9;
        fVar12 = DAT_5449f224;
        fVar10 = DAT_5449f228;
        fVar17 = DAT_5449f22c;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5445ca73; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)DAT_5449f224 < (uint)DAT_5449f228) * '\x02' +
               ((uint)DAT_5449f228 < (uint)DAT_5449f22c)) * '\x02' +
               ((uint)DAT_5449f22c < (uint)DAT_5449f224)) {
        case '\0':
          goto override_jmp_5445ca6b_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar13;
          fVar12 = DAT_5449f22c;
          pfVar13 = pfVar6;
          fVar10 = DAT_5449f224;
          fVar17 = DAT_5449f228;
          break;
        default:
          pfVar7 = pfVar13;
          pfVar11 = pfVar6;
          fVar12 = DAT_5449f228;
          pfVar13 = pfVar9;
          fVar10 = DAT_5449f22c;
          fVar17 = DAT_5449f224;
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
        _DAT_5449f1b0 = fVar12;
        if ((uVar16 == 0) ||
           (pfVar6 = pfVar11, pfVar9 = pfVar13, uVar5 = uVar16, pfVar15 = pfVar7, uVar18 == 0)) {
          DAT_5449f224 = *pfVar15 - *pfVar6;
          _DAT_5449f208 = (code *)0x5445c828;
          if (((uint)DAT_5449f224 & 0x80000000) != 0) goto override_jmp_5445ca6b_case_0;
          _DAT_5449f1e8 = (double)(*pfVar6 + (float)_DAT_54498470);
          _DAT_5449f1d8 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_5449f1d0 =
               (double)((*pfVar9 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_5449f1f0 = (double)(*pfVar15 + (float)_DAT_54498470);
          fVar19 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar6);
          if ((_DAT_5449f1ac & 4) != 0) {
            pfVar6 = (float *)FUN_5445c879();
            pfVar9 = extraout_ECX_01;
            uVar5 = extraout_EDX_01;
            fVar19 = extraout_ST0_01;
          }
          DAT_5449f278 = pfVar6[6];
          DAT_5449f27c = pfVar15[6];
          fVar12 = pfVar9[6];
          _DAT_5449f280 = fVar12;
          if ((_DAT_5449f1ac & 8) == 0) {
LAB_5445d56d:
            DAT_5449f284 = pfVar6[7];
            DAT_5449f288 = pfVar15[7];
            _DAT_5449f28c = pfVar9[7];
          }
          else {
            pfVar6 = (float *)FUN_5445c879();
            uVar4 = (uint)fVar12 & 7;
            pfVar9 = extraout_ECX_02;
            uVar5 = extraout_EDX_02;
            fVar19 = extraout_ST0_02;
            if (uVar4 == 0) goto LAB_5445d56d;
            if (uVar4 == 5) {
              _DAT_5449f28c = extraout_ECX_02[7];
              DAT_5449f284 = pfVar6[7];
              DAT_5449f288 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5449f28c) {
                _DAT_5449f28c = _DAT_5449f28c - _DAT_544983c4;
              }
              else {
                _DAT_5449f28c = _DAT_544983c4 + _DAT_5449f28c;
              }
            }
            else if (uVar4 == 3) {
              fVar12 = pfVar15[7];
              DAT_5449f284 = pfVar6[7];
              _DAT_5449f28c = extraout_ECX_02[7];
              if (pfVar6[7] <= fVar12) {
                DAT_5449f288 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_5449f288 = _DAT_544983c4 + fVar12;
              }
            }
            else {
              if (uVar4 != 6) goto LAB_5445d56d;
              fVar12 = pfVar6[7];
              DAT_5449f288 = pfVar15[7];
              _DAT_5449f28c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar12) {
                DAT_5449f284 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_5449f284 = _DAT_544983c4 + fVar12;
              }
            }
          }
          if ((_DAT_5449f1a8 & 1) == 0) {
LAB_5445d745:
            _DAT_5449f238 = (double)(DAT_5449f278 + (float)_DAT_544984d0);
            _DAT_5449f248 =
                 (double)((_DAT_5449f280 - DAT_5449f278) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                         (float)_DAT_544984d0);
            _DAT_5449f240 =
                 (double)(((float10)DAT_5449f27c - (float10)DAT_5449f278) * fVar19 +
                         (float10)_DAT_544984d0);
            _DAT_5449f250 = (double)(DAT_5449f284 + (float)_DAT_544984d0);
            _DAT_5449f260 =
                 (double)((_DAT_5449f28c - DAT_5449f284) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                         (float)_DAT_544984d0);
            _DAT_5449f258 =
                 (double)(((float10)DAT_5449f288 - (float10)DAT_5449f284) * fVar19 +
                         (float10)_DAT_544984d0);
          }
          else {
            _DAT_5449f290 = pfVar6[3];
            _DAT_5449f294 = pfVar15[3];
            _DAT_5449f298 = pfVar9[3];
            uVar4 = (int)_DAT_5449f290 - (int)_DAT_5449f294 >> 0x1f;
            uVar18 = (int)_DAT_5449f298 - (int)_DAT_5449f294 >> 0x1f;
            if ((((int)_DAT_5449f290 - (int)_DAT_5449f294 ^ uVar4) - uVar4) +
                (((int)_DAT_5449f298 - (int)_DAT_5449f294 ^ uVar18) - uVar18) < 0x80001) {
              _DAT_5449f1ac = _DAT_5449f1a8 & 0xfffffffe;
            }
            else {
              _DAT_5449f1ac = _DAT_5449f1a8;
              _DAT_5449f270 =
                   (_DAT_5449f298 - _DAT_5449f290) * *(float *)(&DAT_544984d8 + uVar5 * 4);
              _DAT_5449f26c = (float)(((float10)_DAT_5449f294 - (float10)_DAT_5449f290) * fVar19);
              DAT_5449f278 = DAT_5449f278 * _DAT_5449f290;
              DAT_5449f27c = DAT_5449f27c * _DAT_5449f294;
              _DAT_5449f280 = _DAT_5449f280 * _DAT_5449f298;
              DAT_5449f284 = DAT_5449f284 * _DAT_5449f290;
              DAT_5449f288 = DAT_5449f288 * _DAT_5449f294;
              _DAT_5449f28c = _DAT_5449f28c * _DAT_5449f298;
              _DAT_5449f268 = _DAT_5449f290;
            }
            if ((_DAT_5449f1ac & 1) == 0) goto LAB_5445d745;
            _DAT_5449f238 = (double)CONCAT44(DAT_5449f238_4,DAT_5449f278);
            _DAT_5449f248 =
                 (double)CONCAT44(DAT_5449f248_4,
                                  (_DAT_5449f280 - DAT_5449f278) *
                                  *(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_5449f240 = (float)(((float10)DAT_5449f27c - (float10)DAT_5449f278) * fVar19);
            _DAT_5449f250 = (double)CONCAT44(DAT_5449f250_4,DAT_5449f284);
            _DAT_5449f260 =
                 (double)CONCAT44(DAT_5449f260_4,
                                  (_DAT_5449f28c - DAT_5449f284) *
                                  *(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_5449f258 = (float)(((float10)DAT_5449f288 - (float10)DAT_5449f284) * fVar19);
          }
          if ((_DAT_5449f1ac & 1) == 0) {
            _DAT_5449f1bc = (int)_DAT_5449f240 << 4;
            _DAT_5449f1c0 = (int)_DAT_5449f258 << 4;
            DAT_5449f20c = FUN_5445ba04;
            DAT_5449f210 = FUN_5445ba22;
          }
          else {
            DAT_5449f20c = FUN_5445ba4e;
            DAT_5449f210 = FUN_5445badc;
            _DAT_5449f1bc = (int)_DAT_5449f240 + 0x2000000;
            _DAT_5449f1c0 = (int)_DAT_5449f258 + 0x2000000;
            _DAT_5449f1c4 = (int)_DAT_5449f26c + 0x2000000;
          }
          _DAT_5449f1a4 = uVar5;
          (*_DAT_5449f208)();
        }
        else if (uVar4 == 0) {
          if (uVar16 != 1) {
            DAT_5449f224 = *pfVar13 - *pfVar11;
            _DAT_5449f208 = (code *)0x5445c828;
            if (((uint)DAT_5449f224 & 0x80000000) == 0) {
              _DAT_5449f1e8 = (double)(*pfVar7 + (float)_DAT_54498470);
              _DAT_5449f1d8 =
                   (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                           (float)_DAT_54498470);
              _DAT_5449f1d0 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                           (float)_DAT_54498470);
              fVar19 = (float10)1 / ((float10)*pfVar13 - (float10)*pfVar11);
              if ((_DAT_5449f1ac & 4) != 0) {
                pfVar7 = (float *)FUN_5445c879();
                pfVar11 = extraout_ECX_03;
                fVar19 = extraout_ST0_03;
              }
              DAT_5449f278 = pfVar7[6];
              DAT_5449f27c = pfVar13[6];
              fVar12 = pfVar11[6];
              _DAT_5449f280 = fVar12;
              if ((_DAT_5449f1ac & 8) == 0) {
LAB_5445dbba:
                DAT_5449f284 = pfVar7[7];
                DAT_5449f288 = pfVar13[7];
                _DAT_5449f28c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)FUN_5445c879();
                uVar4 = (uint)fVar12 & 7;
                pfVar11 = extraout_ECX_04;
                fVar19 = extraout_ST0_04;
                if (uVar4 == 0) goto LAB_5445dbba;
                if (uVar4 == 5) {
                  _DAT_5449f28c = extraout_ECX_04[7];
                  DAT_5449f284 = pfVar7[7];
                  DAT_5449f288 = pfVar13[7];
                  if (pfVar13[7] <= _DAT_5449f28c) {
                    _DAT_5449f28c = _DAT_5449f28c - _DAT_544983c4;
                  }
                  else {
                    _DAT_5449f28c = _DAT_544983c4 + _DAT_5449f28c;
                  }
                }
                else if (uVar4 == 3) {
                  fVar12 = pfVar13[7];
                  DAT_5449f284 = pfVar7[7];
                  _DAT_5449f28c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar12) {
                    DAT_5449f288 = fVar12 - _DAT_544983c4;
                  }
                  else {
                    DAT_5449f288 = _DAT_544983c4 + fVar12;
                  }
                }
                else {
                  if (uVar4 != 6) goto LAB_5445dbba;
                  fVar12 = pfVar7[7];
                  DAT_5449f288 = pfVar13[7];
                  _DAT_5449f28c = extraout_ECX_04[7];
                  if (pfVar13[7] <= fVar12) {
                    DAT_5449f284 = fVar12 - _DAT_544983c4;
                  }
                  else {
                    DAT_5449f284 = _DAT_544983c4 + fVar12;
                  }
                }
              }
              if ((_DAT_5449f1a8 & 1) == 0) {
LAB_5445dd92:
                _DAT_5449f238 = (double)(DAT_5449f278 + (float)_DAT_544984d0);
                _DAT_5449f248 =
                     (double)((_DAT_5449f280 - DAT_5449f278) *
                              *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544984d0);
                _DAT_5449f240 =
                     (double)(((float10)DAT_5449f27c - (float10)_DAT_5449f280) * fVar19 +
                             (float10)_DAT_544984d0);
                _DAT_5449f250 = (double)(DAT_5449f284 + (float)_DAT_544984d0);
                _DAT_5449f260 =
                     (double)((_DAT_5449f28c - DAT_5449f284) *
                              *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544984d0);
                _DAT_5449f258 =
                     (double)(((float10)DAT_5449f288 - (float10)_DAT_5449f28c) * fVar19 +
                             (float10)_DAT_544984d0);
              }
              else {
                _DAT_5449f290 = pfVar7[3];
                _DAT_5449f294 = pfVar13[3];
                _DAT_5449f298 = pfVar11[3];
                uVar4 = (int)_DAT_5449f290 - (int)_DAT_5449f294 >> 0x1f;
                uVar5 = (int)_DAT_5449f298 - (int)_DAT_5449f294 >> 0x1f;
                if ((((int)_DAT_5449f290 - (int)_DAT_5449f294 ^ uVar4) - uVar4) +
                    (((int)_DAT_5449f298 - (int)_DAT_5449f294 ^ uVar5) - uVar5) < 0x80001) {
                  _DAT_5449f1ac = _DAT_5449f1a8 & 0xfffffffe;
                }
                else {
                  _DAT_5449f1ac = _DAT_5449f1a8;
                  _DAT_5449f270 =
                       (_DAT_5449f298 - _DAT_5449f290) * *(float *)(&DAT_544984d8 + uVar16 * 4);
                  _DAT_5449f26c =
                       (float)(((float10)_DAT_5449f294 - (float10)_DAT_5449f298) * fVar19);
                  DAT_5449f278 = DAT_5449f278 * _DAT_5449f290;
                  DAT_5449f27c = DAT_5449f27c * _DAT_5449f294;
                  _DAT_5449f280 = _DAT_5449f280 * _DAT_5449f298;
                  DAT_5449f284 = DAT_5449f284 * _DAT_5449f290;
                  DAT_5449f288 = DAT_5449f288 * _DAT_5449f294;
                  _DAT_5449f28c = _DAT_5449f28c * _DAT_5449f298;
                  _DAT_5449f268 = _DAT_5449f290;
                }
                if ((_DAT_5449f1ac & 1) == 0) goto LAB_5445dd92;
                _DAT_5449f238 = (double)CONCAT44(DAT_5449f238_4,DAT_5449f278);
                _DAT_5449f248 =
                     (double)CONCAT44(DAT_5449f248_4,
                                      (_DAT_5449f280 - DAT_5449f278) *
                                      *(float *)(&DAT_544984d8 + uVar16 * 4));
                _DAT_5449f240 = (float)(((float10)DAT_5449f27c - (float10)_DAT_5449f280) * fVar19);
                _DAT_5449f250 = (double)CONCAT44(DAT_5449f250_4,DAT_5449f284);
                _DAT_5449f260 =
                     (double)CONCAT44(DAT_5449f260_4,
                                      (_DAT_5449f28c - DAT_5449f284) *
                                      *(float *)(&DAT_544984d8 + uVar16 * 4));
                _DAT_5449f258 = (float)(((float10)DAT_5449f288 - (float10)_DAT_5449f28c) * fVar19);
              }
              _DAT_5449f1a4 = uVar16 - 1;
              if ((_DAT_5449f1ac & 1) == 0) {
                _DAT_5449f1bc = (int)_DAT_5449f240 << 4;
                _DAT_5449f1c0 = (int)_DAT_5449f258 << 4;
                DAT_5449f20c = FUN_5445ba04;
                DAT_5449f210 = FUN_5445ba22;
              }
              else {
                DAT_5449f20c = FUN_5445ba4e;
                DAT_5449f210 = FUN_5445badc;
                _DAT_5449f1bc = (int)_DAT_5449f240 + 0x2000000;
                _DAT_5449f1c0 = (int)_DAT_5449f258 + 0x2000000;
                _DAT_5449f1c4 = (int)_DAT_5449f26c + 0x2000000;
              }
              if ((_DAT_5449f1ac & 1) == 0) {
                fVar10 = (float)((int)DAT_5449f238 + (int)_DAT_5449f248);
                fVar12 = (float)((int)DAT_5449f250 + (int)_DAT_5449f260);
              }
              else {
                _DAT_5449f268 = _DAT_5449f268 + _DAT_5449f270;
                fVar10 = DAT_5449f238 + _DAT_5449f248;
                fVar12 = DAT_5449f250 + _DAT_5449f260;
              }
              _DAT_5449f250 = (double)CONCAT44(DAT_5449f250_4,fVar12);
              _DAT_5449f238 = (double)CONCAT44(DAT_5449f238_4,fVar10);
              (*_DAT_5449f208)();
            }
          }
        }
        else {
          DAT_5449f224 = (float)(int)uVar18 * (*pfVar13 - *pfVar7) -
                         (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_5449f198 = uVar16;
          _DAT_5449f1a0 = uVar18;
          if (((uint)DAT_5449f224 & 0x80000000) != 0) goto override_jmp_5445ca6b_case_0;
          if (uVar18 < uVar16) {
            uVar4 = -uVar4;
            _DAT_5449f208 = (code *)0x5445c744;
          }
          else {
            _DAT_5449f208 = (code *)0x5445c828;
            pfVar6 = pfVar13;
            pfVar13 = pfVar11;
            uVar5 = uVar18;
            uVar18 = uVar16;
          }
          fVar19 = (float10)(int)uVar18 * ((float10)1 / (float10)DAT_5449f224);
          fVar20 = ((float10)1 / (float10)DAT_5449f224) * (float10)(int)uVar5;
          _DAT_5449f1e8 = (double)(*pfVar7 + (float)_DAT_54498470);
          _DAT_5449f1f8 = (double)(*pfVar6 + (float)_DAT_54498470);
          _DAT_5449f1d8 =
               (double)((*pfVar6 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar18 * 4) +
                       (float)_DAT_54498470);
          _DAT_5449f1d0 =
               (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544984d8 + uVar5 * 4) +
                       (float)_DAT_54498470);
          _DAT_5449f1e0 =
               (double)((*pfVar13 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar4 * 4) +
                       (float)_DAT_54498470);
          _DAT_5449f198 = uVar5;
          _DAT_5449f1a0 = uVar18;
          if ((_DAT_5449f1ac & 4) != 0) {
            pfVar7 = (float *)FUN_5445c879();
            pfVar6 = extraout_ECX;
            uVar4 = extraout_EDX;
            fVar19 = extraout_ST0;
            fVar20 = extraout_ST1;
          }
          DAT_5449f278 = pfVar7[6];
          DAT_5449f27c = pfVar13[6];
          fVar12 = pfVar6[6];
          _DAT_5449f280 = fVar12;
          if ((_DAT_5449f1ac & 8) == 0) {
LAB_5445ce34:
            DAT_5449f284 = pfVar7[7];
            DAT_5449f288 = pfVar13[7];
            _DAT_5449f28c = pfVar6[7];
          }
          else {
            pfVar7 = (float *)FUN_5445c879();
            uVar16 = (uint)fVar12 & 7;
            pfVar6 = extraout_ECX_00;
            uVar4 = extraout_EDX_00;
            fVar19 = extraout_ST0_00;
            fVar20 = extraout_ST1_00;
            if (uVar16 == 0) goto LAB_5445ce34;
            if (uVar16 == 5) {
              _DAT_5449f28c = extraout_ECX_00[7];
              DAT_5449f284 = pfVar7[7];
              DAT_5449f288 = pfVar13[7];
              if (pfVar13[7] <= _DAT_5449f28c) {
                _DAT_5449f28c = _DAT_5449f28c - _DAT_544983c4;
              }
              else {
                _DAT_5449f28c = _DAT_544983c4 + _DAT_5449f28c;
              }
            }
            else if (uVar16 == 3) {
              fVar12 = pfVar13[7];
              DAT_5449f284 = pfVar7[7];
              _DAT_5449f28c = extraout_ECX_00[7];
              if (pfVar7[7] <= fVar12) {
                DAT_5449f288 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_5449f288 = _DAT_544983c4 + fVar12;
              }
            }
            else {
              if (uVar16 != 6) goto LAB_5445ce34;
              fVar12 = pfVar7[7];
              DAT_5449f288 = pfVar13[7];
              _DAT_5449f28c = extraout_ECX_00[7];
              if (pfVar13[7] <= fVar12) {
                DAT_5449f284 = fVar12 - _DAT_544983c4;
              }
              else {
                DAT_5449f284 = _DAT_544983c4 + fVar12;
              }
            }
          }
          if ((_DAT_5449f1a8 & 1) == 0) {
LAB_5445d024:
            _DAT_5449f248 =
                 (double)(((float10)DAT_5449f27c - (float10)DAT_5449f278) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4) + (float10)_DAT_544984d0);
            _DAT_5449f238 = (double)(DAT_5449f278 + (float)_DAT_544984d0);
            _DAT_5449f240 =
                 (double)((((float10)_DAT_5449f280 - (float10)DAT_5449f278) * fVar20 -
                          ((float10)DAT_5449f27c - (float10)DAT_5449f278) * fVar19) +
                         (float10)_DAT_544984d0);
            _DAT_5449f260 =
                 (double)(((float10)DAT_5449f288 - (float10)DAT_5449f284) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4) + (float10)_DAT_544984d0);
            _DAT_5449f250 = (double)(DAT_5449f284 + (float)_DAT_544984d0);
            _DAT_5449f258 =
                 (double)((((float10)_DAT_5449f28c - (float10)DAT_5449f284) * fVar20 -
                          ((float10)DAT_5449f288 - (float10)DAT_5449f284) * fVar19) +
                         (float10)_DAT_544984d0);
          }
          else {
            _DAT_5449f290 = pfVar7[3];
            _DAT_5449f294 = pfVar13[3];
            _DAT_5449f298 = pfVar6[3];
            uVar16 = (int)_DAT_5449f290 - (int)_DAT_5449f294 >> 0x1f;
            uVar14 = (int)_DAT_5449f298 - (int)_DAT_5449f294 >> 0x1f;
            if ((((int)_DAT_5449f290 - (int)_DAT_5449f294 ^ uVar16) - uVar16) +
                (((int)_DAT_5449f298 - (int)_DAT_5449f294 ^ uVar14) - uVar14) < 0x80001) {
              _DAT_5449f1ac = _DAT_5449f1a8 & 0xfffffffe;
            }
            else {
              _DAT_5449f1ac = _DAT_5449f1a8;
              _DAT_5449f270 =
                   (float)(((float10)_DAT_5449f294 - (float10)_DAT_5449f290) *
                          (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
              _DAT_5449f26c =
                   (float)(((float10)_DAT_5449f298 - (float10)_DAT_5449f290) * fVar20 -
                          ((float10)_DAT_5449f294 - (float10)_DAT_5449f290) * fVar19);
              DAT_5449f278 = DAT_5449f278 * _DAT_5449f290;
              DAT_5449f27c = DAT_5449f27c * _DAT_5449f294;
              _DAT_5449f280 = _DAT_5449f280 * _DAT_5449f298;
              DAT_5449f284 = DAT_5449f284 * _DAT_5449f290;
              DAT_5449f288 = DAT_5449f288 * _DAT_5449f294;
              _DAT_5449f28c = _DAT_5449f28c * _DAT_5449f298;
              _DAT_5449f268 = _DAT_5449f290;
            }
            if ((_DAT_5449f1ac & 1) == 0) goto LAB_5445d024;
            _DAT_5449f238 = (double)CONCAT44(DAT_5449f238_4,DAT_5449f278);
            _DAT_5449f248 =
                 (float)(((float10)DAT_5449f27c - (float10)DAT_5449f278) *
                        (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_5449f240 =
                 (float)(((float10)_DAT_5449f280 - (float10)DAT_5449f278) * fVar20 -
                        ((float10)DAT_5449f27c - (float10)DAT_5449f278) * fVar19);
            _DAT_5449f250 = (double)CONCAT44(DAT_5449f250_4,DAT_5449f284);
            _DAT_5449f260 =
                 (float)(((float10)DAT_5449f288 - (float10)DAT_5449f284) *
                        (float10)*(float *)(&DAT_544984d8 + uVar5 * 4));
            _DAT_5449f258 =
                 (float)(((float10)_DAT_5449f28c - (float10)DAT_5449f284) * fVar20 -
                        ((float10)DAT_5449f288 - (float10)DAT_5449f284) * fVar19);
          }
          if ((_DAT_5449f1ac & 1) == 0) {
            _DAT_5449f1bc = (int)_DAT_5449f240 << 4;
            _DAT_5449f1c0 = (int)_DAT_5449f258 << 4;
            DAT_5449f20c = FUN_5445ba04;
            DAT_5449f210 = FUN_5445ba22;
          }
          else {
            DAT_5449f20c = FUN_5445ba4e;
            DAT_5449f210 = FUN_5445badc;
            _DAT_5449f1bc = (int)_DAT_5449f240 + 0x2000000;
            _DAT_5449f1c0 = (int)_DAT_5449f258 + 0x2000000;
            _DAT_5449f1c4 = (int)_DAT_5449f26c + 0x2000000;
          }
          _DAT_5449f1a4 = uVar18;
          (*_DAT_5449f208)();
          if ((_DAT_5449f1ac & 1) == 0) {
            fVar10 = (float)((int)DAT_5449f238 + (int)_DAT_5449f248);
            fVar12 = (float)((int)DAT_5449f250 + (int)_DAT_5449f260);
          }
          else {
            _DAT_5449f268 = _DAT_5449f268 + _DAT_5449f270;
            fVar10 = DAT_5449f238 + _DAT_5449f248;
            fVar12 = DAT_5449f250 + _DAT_5449f260;
          }
          _DAT_5449f250 = (double)CONCAT44(DAT_5449f250_4,fVar12);
          _DAT_5449f238 = (double)CONCAT44(DAT_5449f238_4,fVar10);
          _DAT_5449f1d8 = (double)CONCAT44(DAT_5449f1d8_4,_DAT_5449f1e0);
          _DAT_5449f1a4 = uVar4;
          (*_DAT_5449f208)();
        }
override_jmp_5445ca6b_case_0:
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  return;
}


