
/* ==== retained_rasterizer_triangle_54467268 @ 54467268 ==== 
 * signature: undefined retained_rasterizer_triangle_54467268(void)
 * body: 54467268-54467445;54467462-54468ae1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x544684c0) */
/* WARNING: Removing unreachable block (ram,0x54468504) */
/* WARNING: Removing unreachable block (ram,0x54468545) */
/* WARNING: Removing unreachable block (ram,0x5446854a) */
/* WARNING: Removing unreachable block (ram,0x5446857c) */
/* WARNING: Removing unreachable block (ram,0x54468578) */
/* WARNING: Removing unreachable block (ram,0x5446857e) */
/* WARNING: Removing unreachable block (ram,0x54468509) */
/* WARNING: Removing unreachable block (ram,0x5446853b) */
/* WARNING: Removing unreachable block (ram,0x54468537) */
/* WARNING: Removing unreachable block (ram,0x5446853d) */
/* WARNING: Removing unreachable block (ram,0x544684c5) */
/* WARNING: Removing unreachable block (ram,0x544684f7) */
/* WARNING: Removing unreachable block (ram,0x544684f3) */
/* WARNING: Removing unreachable block (ram,0x544684f9) */
/* WARNING: Removing unreachable block (ram,0x54467e1c) */
/* WARNING: Removing unreachable block (ram,0x54467e60) */
/* WARNING: Removing unreachable block (ram,0x54467ea1) */
/* WARNING: Removing unreachable block (ram,0x54467ea6) */
/* WARNING: Removing unreachable block (ram,0x54467ed8) */
/* WARNING: Removing unreachable block (ram,0x54467ed4) */
/* WARNING: Removing unreachable block (ram,0x54467eda) */
/* WARNING: Removing unreachable block (ram,0x54467e65) */
/* WARNING: Removing unreachable block (ram,0x54467e97) */
/* WARNING: Removing unreachable block (ram,0x54467e93) */
/* WARNING: Removing unreachable block (ram,0x54467e99) */
/* WARNING: Removing unreachable block (ram,0x54467e21) */
/* WARNING: Removing unreachable block (ram,0x54467e53) */
/* WARNING: Removing unreachable block (ram,0x54467e4f) */
/* WARNING: Removing unreachable block (ram,0x54467e55) */
/* WARNING: Removing unreachable block (ram,0x54467680) */
/* WARNING: Removing unreachable block (ram,0x544676c4) */
/* WARNING: Removing unreachable block (ram,0x54467705) */
/* WARNING: Removing unreachable block (ram,0x5446770a) */
/* WARNING: Removing unreachable block (ram,0x5446773c) */
/* WARNING: Removing unreachable block (ram,0x54467738) */
/* WARNING: Removing unreachable block (ram,0x5446773e) */
/* WARNING: Removing unreachable block (ram,0x544676c9) */
/* WARNING: Removing unreachable block (ram,0x544676fb) */
/* WARNING: Removing unreachable block (ram,0x544676f7) */
/* WARNING: Removing unreachable block (ram,0x544676fd) */
/* WARNING: Removing unreachable block (ram,0x54467685) */
/* WARNING: Removing unreachable block (ram,0x544676b7) */
/* WARNING: Removing unreachable block (ram,0x544676b3) */
/* WARNING: Removing unreachable block (ram,0x544676b9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_54467268(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_54478294 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_54478294 + 8) == *(int *)(iVar6 + 8)) {
      DAT_54478298 = *(undefined4 *)(*_DAT_54478294 + 0x2c);
      _DAT_54478334 = _DAT_54478294[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_54478288 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_54478294[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_54478294[0xb] != 0)) * 0x10
      ;
      _DAT_544782fc = *(undefined4 *)(iVar8 + 0x5447839c);
      _DAT_54478300 = *(undefined4 *)(iVar8 + 0x544783a0);
      _DAT_54478304 = *(undefined4 *)(iVar8 + 0x544783a4);
      _DAT_54478308 = *(undefined4 *)(iVar8 + 0x544783a8);
      _DAT_54478270 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_54478274 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_544782b0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_544782b4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      _DAT_5447828c = _DAT_54478288;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_54478314 = pfVar9[1] + _DAT_544782e8;
        _DAT_54478310 = pfVar14[1] + _DAT_544782e8;
        _DAT_5447830c = pfVar5[1] + _DAT_544782e8;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_5447830c;
        fVar10 = _DAT_54478310;
        fVar17 = _DAT_54478314;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 54467446; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_5447830c < (uint)_DAT_54478310) * '\x02' +
               ((uint)_DAT_54478310 < (uint)_DAT_54478314)) * '\x02' +
               ((uint)_DAT_54478314 < (uint)_DAT_5447830c)) {
        case '\0':
          goto override_jmp_5446743e_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_54478314;
          pfVar14 = pfVar5;
          fVar10 = _DAT_5447830c;
          fVar17 = _DAT_54478310;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_54478310;
          pfVar14 = pfVar9;
          fVar10 = _DAT_54478314;
          fVar17 = _DAT_5447830c;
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
        _DAT_54478290 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_5447830c = *pfVar15 - *pfVar5;
          _DAT_544782f0 = (code *)0x544671e4;
          if (((uint)_DAT_5447830c & 0x80000000) != 0) goto override_jmp_5446743e_case_0;
          _DAT_544782d0 = (double)(*pfVar5 + (float)_DAT_544704f8);
          _DAT_544782c0 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544782b8 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544782d8 = (double)(*pfVar15 + (float)_DAT_544704f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          _DAT_54478318 = (double)(pfVar5[2] + (float)_DAT_54470558);
          _DAT_54478328 =
               (double)((pfVar9[2] - pfVar5[2]) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_54470558);
          _DAT_54478320 =
               (double)(((float10)pfVar15[2] - (float10)pfVar5[2]) * fVar18 + (float10)_DAT_54470558
                       );
          if ((_DAT_5447828c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_54467236();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_54478378 = *(float *)((int)uVar20 + 0x18);
          DAT_5447837c = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_54478380 = fVar13;
          if ((_DAT_5447828c & 8) == 0) {
LAB_54467ff5:
            DAT_54478384 = *(float *)((int)uVar20 + 0x1c);
            DAT_54478388 = pfVar15[7];
            _DAT_5447838c = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_54467236();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_54467ff5;
            if (uVar3 == 5) {
              _DAT_5447838c = extraout_ECX_02[7];
              DAT_54478384 = *(float *)(iVar6 + 0x1c);
              DAT_54478388 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5447838c) {
                _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
              }
              else {
                _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_54478384 = *(float *)(iVar6 + 0x1c);
              _DAT_5447838c = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54478388 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478388 = _DAT_5447044c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_54467ff5;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54478388 = pfVar15[7];
              _DAT_5447838c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_54478384 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478384 = _DAT_5447044c + fVar13;
              }
            }
          }
          _DAT_54478284 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_54478288 & 1) == 0) {
LAB_544681cd:
            _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
            _DAT_54478348 =
                 (double)((_DAT_54478380 - DAT_54478378) *
                          *(float *)(&DAT_54470560 + _DAT_54478284 * 4) + (float)_DAT_54470558);
            _DAT_54478340 =
                 (double)(((float10)DAT_5447837c - (float10)DAT_54478378) * fVar18 +
                         (float10)_DAT_54470558);
            _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
            _DAT_54478360 =
                 (double)((_DAT_5447838c - DAT_54478384) *
                          *(float *)(&DAT_54470560 + _DAT_54478284 * 4) + (float)_DAT_54470558);
            _DAT_54478358 =
                 (double)(((float10)DAT_54478388 - (float10)DAT_54478384) * fVar18 +
                         (float10)_DAT_54470558);
          }
          else {
            _DAT_54478390 = *(float *)((int)uVar20 + 0xc);
            _DAT_54478394 = pfVar15[3];
            _DAT_54478398 = pfVar9[3];
            uVar3 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
            uVar4 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
            if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar3) - uVar3) +
                (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
            }
            else {
              _DAT_5447828c = _DAT_54478288;
              _DAT_54478370 =
                   (_DAT_54478398 - _DAT_54478390) * *(float *)(&DAT_54470560 + _DAT_54478284 * 4);
              _DAT_5447836c = (float)(((float10)_DAT_54478394 - (float10)_DAT_54478390) * fVar18);
              DAT_54478378 = DAT_54478378 * _DAT_54478390;
              DAT_5447837c = DAT_5447837c * _DAT_54478394;
              _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
              DAT_54478384 = DAT_54478384 * _DAT_54478390;
              DAT_54478388 = DAT_54478388 * _DAT_54478394;
              _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
              _DAT_54478368 = _DAT_54478390;
            }
            if ((_DAT_5447828c & 1) == 0) goto LAB_544681cd;
            _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
            _DAT_54478348 =
                 (double)CONCAT44(DAT_54478348_4,
                                  (_DAT_54478380 - DAT_54478378) *
                                  *(float *)(&DAT_54470560 + _DAT_54478284 * 4));
            _DAT_54478340 = (float)(((float10)DAT_5447837c - (float10)DAT_54478378) * fVar18);
            _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
            _DAT_54478360 =
                 (double)CONCAT44(DAT_54478360_4,
                                  (_DAT_5447838c - DAT_54478384) *
                                  *(float *)(&DAT_54470560 + _DAT_54478284 * 4));
            _DAT_54478358 = (float)(((float10)DAT_54478388 - (float10)DAT_54478384) * fVar18);
          }
          if ((_DAT_5447828c & 1) == 0) {
            _DAT_5447829c = (int)_DAT_54478340 << 4;
            _DAT_544782a0 = (int)_DAT_54478358 << 4;
            _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
            _DAT_544782f4 = FUN_54465f90;
            _DAT_544782f8 = FUN_54465fae;
          }
          else {
            _DAT_544782f4 = FUN_54465fda;
            _DAT_544782f8 = FUN_54466068;
            _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
            _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
            _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
          }
          (*_DAT_544782f0)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_5447830c = *pfVar14 - *pfVar11;
            _DAT_544782f0 = (code *)0x544671e4;
            if (((uint)_DAT_5447830c & 0x80000000) == 0) {
              _DAT_544782d0 = (double)(*pfVar7 + (float)_DAT_544704f8);
              _DAT_544782c0 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                           (float)_DAT_544704f8);
              _DAT_544782b8 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                           (float)_DAT_544704f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              _DAT_54478318 = (double)(pfVar7[2] + (float)_DAT_54470558);
              _DAT_54478328 =
                   (double)((pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                           (float)_DAT_54470558);
              _DAT_54478320 =
                   (double)(((float10)pfVar14[2] - (float10)pfVar11[2]) * fVar18 +
                           (float10)_DAT_54470558);
              if ((_DAT_5447828c & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_54467236();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_54478378 = pfVar7[6];
              DAT_5447837c = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_54478380 = fVar13;
              if ((_DAT_5447828c & 8) == 0) {
LAB_54468699:
                DAT_54478384 = pfVar7[7];
                DAT_54478388 = pfVar14[7];
                _DAT_5447838c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_54467236();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_54468699;
                if (uVar3 == 5) {
                  _DAT_5447838c = extraout_ECX_04[7];
                  DAT_54478384 = pfVar7[7];
                  DAT_54478388 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5447838c) {
                    _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
                  }
                  else {
                    _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_54478384 = pfVar7[7];
                  _DAT_5447838c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_54478388 = fVar13 - _DAT_5447044c;
                  }
                  else {
                    DAT_54478388 = _DAT_5447044c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_54468699;
                  fVar13 = pfVar7[7];
                  DAT_54478388 = pfVar14[7];
                  _DAT_5447838c = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_54478384 = fVar13 - _DAT_5447044c;
                  }
                  else {
                    DAT_54478384 = _DAT_5447044c + fVar13;
                  }
                }
              }
              if ((_DAT_54478288 & 1) == 0) {
LAB_54468871:
                _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
                _DAT_54478348 =
                     (double)((_DAT_54478380 - DAT_54478378) *
                              *(float *)(&DAT_54470560 + uVar16 * 4) + (float)_DAT_54470558);
                _DAT_54478340 =
                     (double)(((float10)DAT_5447837c - (float10)_DAT_54478380) * fVar18 +
                             (float10)_DAT_54470558);
                _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
                _DAT_54478360 =
                     (double)((_DAT_5447838c - DAT_54478384) *
                              *(float *)(&DAT_54470560 + uVar16 * 4) + (float)_DAT_54470558);
                _DAT_54478358 =
                     (double)(((float10)DAT_54478388 - (float10)_DAT_5447838c) * fVar18 +
                             (float10)_DAT_54470558);
              }
              else {
                _DAT_54478390 = pfVar7[3];
                _DAT_54478394 = pfVar14[3];
                _DAT_54478398 = pfVar11[3];
                uVar3 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
                uVar4 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
                if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar3) - uVar3) +
                    (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
                }
                else {
                  _DAT_5447828c = _DAT_54478288;
                  _DAT_54478370 =
                       (_DAT_54478398 - _DAT_54478390) * *(float *)(&DAT_54470560 + uVar16 * 4);
                  _DAT_5447836c =
                       (float)(((float10)_DAT_54478394 - (float10)_DAT_54478398) * fVar18);
                  DAT_54478378 = DAT_54478378 * _DAT_54478390;
                  DAT_5447837c = DAT_5447837c * _DAT_54478394;
                  _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
                  DAT_54478384 = DAT_54478384 * _DAT_54478390;
                  DAT_54478388 = DAT_54478388 * _DAT_54478394;
                  _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
                  _DAT_54478368 = _DAT_54478390;
                }
                if ((_DAT_5447828c & 1) == 0) goto LAB_54468871;
                _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
                _DAT_54478348 =
                     (double)CONCAT44(DAT_54478348_4,
                                      (_DAT_54478380 - DAT_54478378) *
                                      *(float *)(&DAT_54470560 + uVar16 * 4));
                _DAT_54478340 = (float)(((float10)DAT_5447837c - (float10)_DAT_54478380) * fVar18);
                _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
                _DAT_54478360 =
                     (double)CONCAT44(DAT_54478360_4,
                                      (_DAT_5447838c - DAT_54478384) *
                                      *(float *)(&DAT_54470560 + uVar16 * 4));
                _DAT_54478358 = (float)(((float10)DAT_54478388 - (float10)_DAT_5447838c) * fVar18);
              }
              _DAT_54478284 = uVar16 - 1;
              if ((_DAT_5447828c & 1) == 0) {
                _DAT_5447829c = (int)_DAT_54478340 << 4;
                _DAT_544782a0 = (int)_DAT_54478358 << 4;
                _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
                _DAT_544782f4 = FUN_54465f90;
                _DAT_544782f8 = FUN_54465fae;
              }
              else {
                _DAT_544782f4 = FUN_54465fda;
                _DAT_544782f8 = FUN_54466068;
                _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
                _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
                _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
              }
              if ((_DAT_5447828c & 1) == 0) {
                fVar10 = (float)((int)DAT_54478338 + (int)_DAT_54478348);
                fVar13 = (float)((int)DAT_54478350 + (int)_DAT_54478360);
              }
              else {
                _DAT_54478368 = _DAT_54478368 + _DAT_54478370;
                fVar10 = DAT_54478338 + _DAT_54478348;
                fVar13 = DAT_54478350 + _DAT_54478360;
              }
              _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,fVar13);
              _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,fVar10);
              (*_DAT_544782f0)();
            }
          }
        }
        else {
          _DAT_5447830c =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_54478278 = uVar16;
          _DAT_54478280 = uVar4;
          if (((uint)_DAT_5447830c & 0x80000000) != 0) goto override_jmp_5446743e_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_544782f0 = (code *)0x544670ee;
          }
          else {
            _DAT_544782f0 = (code *)0x544671e4;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_5447830c);
          fVar19 = ((float10)1 / (float10)_DAT_5447830c) * (float10)(int)uVar3;
          _DAT_544782d0 = (double)(*pfVar7 + (float)_DAT_544704f8);
          _DAT_544782e0 = (double)(*pfVar5 + (float)_DAT_544704f8);
          _DAT_544782c0 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_54470560 + uVar4 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544782b8 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_54470560 + uVar3 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544782c8 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                       (float)_DAT_544704f8);
          _DAT_54478328 =
               (double)(((float10)pfVar14[2] - (float10)pfVar7[2]) *
                        (float10)*(float *)(&DAT_54470560 + uVar3 * 4) + (float10)_DAT_54470558);
          _DAT_54478318 = (double)(pfVar7[2] + (float)_DAT_54470558);
          _DAT_54478320 =
               (double)((((float10)pfVar5[2] - (float10)pfVar7[2]) * fVar19 -
                        ((float10)pfVar14[2] - (float10)pfVar7[2]) * fVar18) +
                       (float10)_DAT_54470558);
          _DAT_54478278 = uVar3;
          _DAT_54478280 = uVar4;
          if ((_DAT_5447828c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_54467236();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_54478378 = *(float *)((int)uVar20 + 0x18);
          DAT_5447837c = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_54478380 = fVar13;
          if ((_DAT_5447828c & 8) == 0) {
LAB_54467859:
            DAT_54478384 = *(float *)((int)uVar20 + 0x1c);
            DAT_54478388 = pfVar14[7];
            _DAT_5447838c = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_54467236();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_54467859;
            if (uVar12 == 5) {
              _DAT_5447838c = extraout_ECX_00[7];
              DAT_54478384 = *(float *)(iVar6 + 0x1c);
              DAT_54478388 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5447838c) {
                _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
              }
              else {
                _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_54478384 = *(float *)(iVar6 + 0x1c);
              _DAT_5447838c = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54478388 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478388 = _DAT_5447044c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_54467859;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54478388 = pfVar14[7];
              _DAT_5447838c = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_54478384 = fVar13 - _DAT_5447044c;
              }
              else {
                DAT_54478384 = _DAT_5447044c + fVar13;
              }
            }
          }
          if ((_DAT_54478288 & 1) == 0) {
LAB_54467a49:
            _DAT_54478348 =
                 (double)(((float10)DAT_5447837c - (float10)DAT_54478378) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4) + (float10)_DAT_54470558);
            _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
            _DAT_54478340 =
                 (double)((((float10)_DAT_54478380 - (float10)DAT_54478378) * fVar19 -
                          ((float10)DAT_5447837c - (float10)DAT_54478378) * fVar18) +
                         (float10)_DAT_54470558);
            _DAT_54478360 =
                 (double)(((float10)DAT_54478388 - (float10)DAT_54478384) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4) + (float10)_DAT_54470558);
            _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
            _DAT_54478358 =
                 (double)((((float10)_DAT_5447838c - (float10)DAT_54478384) * fVar19 -
                          ((float10)DAT_54478388 - (float10)DAT_54478384) * fVar18) +
                         (float10)_DAT_54470558);
          }
          else {
            _DAT_54478390 = *(float *)((int)uVar20 + 0xc);
            _DAT_54478394 = pfVar14[3];
            _DAT_54478398 = pfVar5[3];
            uVar12 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
            uVar16 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
            if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar12) - uVar12) +
                (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
            }
            else {
              _DAT_5447828c = _DAT_54478288;
              _DAT_54478370 =
                   (float)(((float10)_DAT_54478394 - (float10)_DAT_54478390) *
                          (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
              _DAT_5447836c =
                   (float)(((float10)_DAT_54478398 - (float10)_DAT_54478390) * fVar19 -
                          ((float10)_DAT_54478394 - (float10)_DAT_54478390) * fVar18);
              DAT_54478378 = DAT_54478378 * _DAT_54478390;
              DAT_5447837c = DAT_5447837c * _DAT_54478394;
              _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
              DAT_54478384 = DAT_54478384 * _DAT_54478390;
              DAT_54478388 = DAT_54478388 * _DAT_54478394;
              _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
              _DAT_54478368 = _DAT_54478390;
            }
            if ((_DAT_5447828c & 1) == 0) goto LAB_54467a49;
            _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
            _DAT_54478348 =
                 (float)(((float10)DAT_5447837c - (float10)DAT_54478378) *
                        (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
            _DAT_54478340 =
                 (float)(((float10)_DAT_54478380 - (float10)DAT_54478378) * fVar19 -
                        ((float10)DAT_5447837c - (float10)DAT_54478378) * fVar18);
            _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
            _DAT_54478360 =
                 (float)(((float10)DAT_54478388 - (float10)DAT_54478384) *
                        (float10)*(float *)(&DAT_54470560 + uVar3 * 4));
            _DAT_54478358 =
                 (float)(((float10)_DAT_5447838c - (float10)DAT_54478384) * fVar19 -
                        ((float10)DAT_54478388 - (float10)DAT_54478384) * fVar18);
          }
          if ((_DAT_5447828c & 1) == 0) {
            _DAT_5447829c = (int)_DAT_54478340 << 4;
            _DAT_544782a0 = (int)_DAT_54478358 << 4;
            _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
            _DAT_544782f4 = FUN_54465f90;
            _DAT_544782f8 = FUN_54465fae;
          }
          else {
            _DAT_544782f4 = FUN_54465fda;
            _DAT_544782f8 = FUN_54466068;
            _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
            _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
            _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
          }
          _DAT_54478284 = uVar4;
          (*_DAT_544782f0)();
          if ((_DAT_5447828c & 1) == 0) {
            fVar10 = (float)((int)DAT_54478338 + (int)_DAT_54478348);
            fVar13 = (float)((int)DAT_54478350 + (int)_DAT_54478360);
          }
          else {
            _DAT_54478368 = _DAT_54478368 + _DAT_54478370;
            fVar10 = DAT_54478338 + _DAT_54478348;
            fVar13 = DAT_54478350 + _DAT_54478360;
          }
          _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,fVar13);
          _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,fVar10);
          _DAT_544782c0 = (double)CONCAT44(DAT_544782c0_4,_DAT_544782c8);
          _DAT_54478284 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_544782f0)();
        }
override_jmp_5446743e_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


