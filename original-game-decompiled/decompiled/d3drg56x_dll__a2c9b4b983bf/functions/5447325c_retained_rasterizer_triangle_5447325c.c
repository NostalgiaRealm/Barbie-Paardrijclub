
/* ==== retained_rasterizer_triangle_5447325c @ 5447325c ==== 
 * signature: undefined retained_rasterizer_triangle_5447325c(void)
 * body: 5447325c-54473439;54473456-54474ad5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x544744b4) */
/* WARNING: Removing unreachable block (ram,0x544744f8) */
/* WARNING: Removing unreachable block (ram,0x54474539) */
/* WARNING: Removing unreachable block (ram,0x5447453e) */
/* WARNING: Removing unreachable block (ram,0x54474570) */
/* WARNING: Removing unreachable block (ram,0x5447456c) */
/* WARNING: Removing unreachable block (ram,0x54474572) */
/* WARNING: Removing unreachable block (ram,0x544744fd) */
/* WARNING: Removing unreachable block (ram,0x5447452f) */
/* WARNING: Removing unreachable block (ram,0x5447452b) */
/* WARNING: Removing unreachable block (ram,0x54474531) */
/* WARNING: Removing unreachable block (ram,0x544744b9) */
/* WARNING: Removing unreachable block (ram,0x544744eb) */
/* WARNING: Removing unreachable block (ram,0x544744e7) */
/* WARNING: Removing unreachable block (ram,0x544744ed) */
/* WARNING: Removing unreachable block (ram,0x54473e10) */
/* WARNING: Removing unreachable block (ram,0x54473e54) */
/* WARNING: Removing unreachable block (ram,0x54473e95) */
/* WARNING: Removing unreachable block (ram,0x54473e9a) */
/* WARNING: Removing unreachable block (ram,0x54473ecc) */
/* WARNING: Removing unreachable block (ram,0x54473ec8) */
/* WARNING: Removing unreachable block (ram,0x54473ece) */
/* WARNING: Removing unreachable block (ram,0x54473e59) */
/* WARNING: Removing unreachable block (ram,0x54473e8b) */
/* WARNING: Removing unreachable block (ram,0x54473e87) */
/* WARNING: Removing unreachable block (ram,0x54473e8d) */
/* WARNING: Removing unreachable block (ram,0x54473e15) */
/* WARNING: Removing unreachable block (ram,0x54473e47) */
/* WARNING: Removing unreachable block (ram,0x54473e43) */
/* WARNING: Removing unreachable block (ram,0x54473e49) */
/* WARNING: Removing unreachable block (ram,0x54473674) */
/* WARNING: Removing unreachable block (ram,0x544736b8) */
/* WARNING: Removing unreachable block (ram,0x544736f9) */
/* WARNING: Removing unreachable block (ram,0x544736fe) */
/* WARNING: Removing unreachable block (ram,0x54473730) */
/* WARNING: Removing unreachable block (ram,0x5447372c) */
/* WARNING: Removing unreachable block (ram,0x54473732) */
/* WARNING: Removing unreachable block (ram,0x544736bd) */
/* WARNING: Removing unreachable block (ram,0x544736ef) */
/* WARNING: Removing unreachable block (ram,0x544736eb) */
/* WARNING: Removing unreachable block (ram,0x544736f1) */
/* WARNING: Removing unreachable block (ram,0x54473679) */
/* WARNING: Removing unreachable block (ram,0x544736ab) */
/* WARNING: Removing unreachable block (ram,0x544736a7) */
/* WARNING: Removing unreachable block (ram,0x544736ad) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_5447325c(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_54489044 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_54489044 + 8) == *(int *)(iVar6 + 8)) {
      DAT_54489048 = *(undefined4 *)(*_DAT_54489044 + 0x2c);
      _DAT_544890e4 = _DAT_54489044[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_54489038 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_54489044[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_54489044[0xb] != 0)) * 0x10
      ;
      _DAT_544890ac = *(undefined4 *)(iVar8 + 0x5448914c);
      _DAT_544890b0 = *(undefined4 *)(iVar8 + 0x54489150);
      _DAT_544890b4 = *(undefined4 *)(iVar8 + 0x54489154);
      _DAT_544890b8 = *(undefined4 *)(iVar8 + 0x54489158);
      _DAT_54489020 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_54489024 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_54489060 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_54489064 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      _DAT_5448903c = _DAT_54489038;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_544890c4 = pfVar9[1] + _DAT_54489098;
        _DAT_544890c0 = pfVar14[1] + _DAT_54489098;
        _DAT_544890bc = pfVar5[1] + _DAT_54489098;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_544890bc;
        fVar10 = _DAT_544890c0;
        fVar17 = _DAT_544890c4;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447343a; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_544890bc < (uint)_DAT_544890c0) * '\x02' +
               ((uint)_DAT_544890c0 < (uint)_DAT_544890c4)) * '\x02' +
               ((uint)_DAT_544890c4 < (uint)_DAT_544890bc)) {
        case '\0':
          goto override_jmp_54473432_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_544890c4;
          pfVar14 = pfVar5;
          fVar10 = _DAT_544890bc;
          fVar17 = _DAT_544890c0;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_544890c0;
          pfVar14 = pfVar9;
          fVar10 = _DAT_544890c4;
          fVar17 = _DAT_544890bc;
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
        _DAT_54489040 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_544890bc = *pfVar15 - *pfVar5;
          _DAT_544890a0 = (code *)0x544731d8;
          if (((uint)_DAT_544890bc & 0x80000000) != 0) goto override_jmp_54473432_case_0;
          _DAT_54489080 = (double)(*pfVar5 + (float)_DAT_5447f4f8);
          _DAT_54489070 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_54489068 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_54489088 = (double)(*pfVar15 + (float)_DAT_5447f4f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          _DAT_544890c8 = (double)(pfVar5[2] + (float)_DAT_5447f558);
          _DAT_544890d8 =
               (double)((pfVar9[2] - pfVar5[2]) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f558);
          _DAT_544890d0 =
               (double)(((float10)pfVar15[2] - (float10)pfVar5[2]) * fVar18 + (float10)_DAT_5447f558
                       );
          if ((_DAT_5448903c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5447322a();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_54489128 = *(float *)((int)uVar20 + 0x18);
          DAT_5448912c = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_54489130 = fVar13;
          if ((_DAT_5448903c & 8) == 0) {
LAB_54473fe9:
            DAT_54489134 = *(float *)((int)uVar20 + 0x1c);
            DAT_54489138 = pfVar15[7];
            _DAT_5448913c = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5447322a();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_54473fe9;
            if (uVar3 == 5) {
              _DAT_5448913c = extraout_ECX_02[7];
              DAT_54489134 = *(float *)(iVar6 + 0x1c);
              DAT_54489138 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5448913c) {
                _DAT_5448913c = _DAT_5448913c - _DAT_5447f44c;
              }
              else {
                _DAT_5448913c = _DAT_5447f44c + _DAT_5448913c;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_54489134 = *(float *)(iVar6 + 0x1c);
              _DAT_5448913c = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54489138 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_54489138 = _DAT_5447f44c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_54473fe9;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54489138 = pfVar15[7];
              _DAT_5448913c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_54489134 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_54489134 = _DAT_5447f44c + fVar13;
              }
            }
          }
          _DAT_54489034 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_54489038 & 1) == 0) {
LAB_544741c1:
            _DAT_544890e8 = (double)(DAT_54489128 + (float)_DAT_5447f558);
            _DAT_544890f8 =
                 (double)((_DAT_54489130 - DAT_54489128) *
                          *(float *)(&DAT_5447f560 + _DAT_54489034 * 4) + (float)_DAT_5447f558);
            _DAT_544890f0 =
                 (double)(((float10)DAT_5448912c - (float10)DAT_54489128) * fVar18 +
                         (float10)_DAT_5447f558);
            _DAT_54489100 = (double)(DAT_54489134 + (float)_DAT_5447f558);
            _DAT_54489110 =
                 (double)((_DAT_5448913c - DAT_54489134) *
                          *(float *)(&DAT_5447f560 + _DAT_54489034 * 4) + (float)_DAT_5447f558);
            _DAT_54489108 =
                 (double)(((float10)DAT_54489138 - (float10)DAT_54489134) * fVar18 +
                         (float10)_DAT_5447f558);
          }
          else {
            _DAT_54489140 = *(float *)((int)uVar20 + 0xc);
            _DAT_54489144 = pfVar15[3];
            _DAT_54489148 = pfVar9[3];
            uVar3 = (int)_DAT_54489140 - (int)_DAT_54489144 >> 0x1f;
            uVar4 = (int)_DAT_54489148 - (int)_DAT_54489144 >> 0x1f;
            if ((((int)_DAT_54489140 - (int)_DAT_54489144 ^ uVar3) - uVar3) +
                (((int)_DAT_54489148 - (int)_DAT_54489144 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5448903c = _DAT_54489038 & 0xfffffffe;
            }
            else {
              _DAT_5448903c = _DAT_54489038;
              _DAT_54489120 =
                   (_DAT_54489148 - _DAT_54489140) * *(float *)(&DAT_5447f560 + _DAT_54489034 * 4);
              _DAT_5448911c = (float)(((float10)_DAT_54489144 - (float10)_DAT_54489140) * fVar18);
              DAT_54489128 = DAT_54489128 * _DAT_54489140;
              DAT_5448912c = DAT_5448912c * _DAT_54489144;
              _DAT_54489130 = _DAT_54489130 * _DAT_54489148;
              DAT_54489134 = DAT_54489134 * _DAT_54489140;
              DAT_54489138 = DAT_54489138 * _DAT_54489144;
              _DAT_5448913c = _DAT_5448913c * _DAT_54489148;
              _DAT_54489118 = _DAT_54489140;
            }
            if ((_DAT_5448903c & 1) == 0) goto LAB_544741c1;
            _DAT_544890e8 = (double)CONCAT44(DAT_544890e8_4,DAT_54489128);
            _DAT_544890f8 =
                 (double)CONCAT44(DAT_544890f8_4,
                                  (_DAT_54489130 - DAT_54489128) *
                                  *(float *)(&DAT_5447f560 + _DAT_54489034 * 4));
            _DAT_544890f0 = (float)(((float10)DAT_5448912c - (float10)DAT_54489128) * fVar18);
            _DAT_54489100 = (double)CONCAT44(DAT_54489100_4,DAT_54489134);
            _DAT_54489110 =
                 (double)CONCAT44(DAT_54489110_4,
                                  (_DAT_5448913c - DAT_54489134) *
                                  *(float *)(&DAT_5447f560 + _DAT_54489034 * 4));
            _DAT_54489108 = (float)(((float10)DAT_54489138 - (float10)DAT_54489134) * fVar18);
          }
          if ((_DAT_5448903c & 1) == 0) {
            _DAT_5448904c = (int)_DAT_544890f0 << 4;
            _DAT_54489050 = (int)_DAT_54489108 << 4;
            _DAT_544890e0 = CONCAT22((short)((ulonglong)_DAT_54489108 >> 0x10),_DAT_544890f2);
            _DAT_544890a4 = FUN_54471f84;
            _DAT_544890a8 = FUN_54471fa2;
          }
          else {
            _DAT_544890a4 = FUN_54471fce;
            _DAT_544890a8 = FUN_5447205c;
            _DAT_5448904c = (int)_DAT_544890f0 + 0x2000000;
            _DAT_54489050 = (int)_DAT_54489108 + 0x2000000;
            _DAT_54489054 = (int)_DAT_5448911c + 0x2000000;
          }
          (*_DAT_544890a0)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_544890bc = *pfVar14 - *pfVar11;
            _DAT_544890a0 = (code *)0x544731d8;
            if (((uint)_DAT_544890bc & 0x80000000) == 0) {
              _DAT_54489080 = (double)(*pfVar7 + (float)_DAT_5447f4f8);
              _DAT_54489070 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar16 * 4) +
                           (float)_DAT_5447f4f8);
              _DAT_54489068 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar16 * 4) +
                           (float)_DAT_5447f4f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              _DAT_544890c8 = (double)(pfVar7[2] + (float)_DAT_5447f558);
              _DAT_544890d8 =
                   (double)((pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_5447f560 + uVar16 * 4) +
                           (float)_DAT_5447f558);
              _DAT_544890d0 =
                   (double)(((float10)pfVar14[2] - (float10)pfVar11[2]) * fVar18 +
                           (float10)_DAT_5447f558);
              if ((_DAT_5448903c & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_5447322a();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_54489128 = pfVar7[6];
              DAT_5448912c = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_54489130 = fVar13;
              if ((_DAT_5448903c & 8) == 0) {
LAB_5447468d:
                DAT_54489134 = pfVar7[7];
                DAT_54489138 = pfVar14[7];
                _DAT_5448913c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_5447322a();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_5447468d;
                if (uVar3 == 5) {
                  _DAT_5448913c = extraout_ECX_04[7];
                  DAT_54489134 = pfVar7[7];
                  DAT_54489138 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5448913c) {
                    _DAT_5448913c = _DAT_5448913c - _DAT_5447f44c;
                  }
                  else {
                    _DAT_5448913c = _DAT_5447f44c + _DAT_5448913c;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_54489134 = pfVar7[7];
                  _DAT_5448913c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_54489138 = fVar13 - _DAT_5447f44c;
                  }
                  else {
                    DAT_54489138 = _DAT_5447f44c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_5447468d;
                  fVar13 = pfVar7[7];
                  DAT_54489138 = pfVar14[7];
                  _DAT_5448913c = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_54489134 = fVar13 - _DAT_5447f44c;
                  }
                  else {
                    DAT_54489134 = _DAT_5447f44c + fVar13;
                  }
                }
              }
              if ((_DAT_54489038 & 1) == 0) {
LAB_54474865:
                _DAT_544890e8 = (double)(DAT_54489128 + (float)_DAT_5447f558);
                _DAT_544890f8 =
                     (double)((_DAT_54489130 - DAT_54489128) *
                              *(float *)(&DAT_5447f560 + uVar16 * 4) + (float)_DAT_5447f558);
                _DAT_544890f0 =
                     (double)(((float10)DAT_5448912c - (float10)_DAT_54489130) * fVar18 +
                             (float10)_DAT_5447f558);
                _DAT_54489100 = (double)(DAT_54489134 + (float)_DAT_5447f558);
                _DAT_54489110 =
                     (double)((_DAT_5448913c - DAT_54489134) *
                              *(float *)(&DAT_5447f560 + uVar16 * 4) + (float)_DAT_5447f558);
                _DAT_54489108 =
                     (double)(((float10)DAT_54489138 - (float10)_DAT_5448913c) * fVar18 +
                             (float10)_DAT_5447f558);
              }
              else {
                _DAT_54489140 = pfVar7[3];
                _DAT_54489144 = pfVar14[3];
                _DAT_54489148 = pfVar11[3];
                uVar3 = (int)_DAT_54489140 - (int)_DAT_54489144 >> 0x1f;
                uVar4 = (int)_DAT_54489148 - (int)_DAT_54489144 >> 0x1f;
                if ((((int)_DAT_54489140 - (int)_DAT_54489144 ^ uVar3) - uVar3) +
                    (((int)_DAT_54489148 - (int)_DAT_54489144 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5448903c = _DAT_54489038 & 0xfffffffe;
                }
                else {
                  _DAT_5448903c = _DAT_54489038;
                  _DAT_54489120 =
                       (_DAT_54489148 - _DAT_54489140) * *(float *)(&DAT_5447f560 + uVar16 * 4);
                  _DAT_5448911c =
                       (float)(((float10)_DAT_54489144 - (float10)_DAT_54489148) * fVar18);
                  DAT_54489128 = DAT_54489128 * _DAT_54489140;
                  DAT_5448912c = DAT_5448912c * _DAT_54489144;
                  _DAT_54489130 = _DAT_54489130 * _DAT_54489148;
                  DAT_54489134 = DAT_54489134 * _DAT_54489140;
                  DAT_54489138 = DAT_54489138 * _DAT_54489144;
                  _DAT_5448913c = _DAT_5448913c * _DAT_54489148;
                  _DAT_54489118 = _DAT_54489140;
                }
                if ((_DAT_5448903c & 1) == 0) goto LAB_54474865;
                _DAT_544890e8 = (double)CONCAT44(DAT_544890e8_4,DAT_54489128);
                _DAT_544890f8 =
                     (double)CONCAT44(DAT_544890f8_4,
                                      (_DAT_54489130 - DAT_54489128) *
                                      *(float *)(&DAT_5447f560 + uVar16 * 4));
                _DAT_544890f0 = (float)(((float10)DAT_5448912c - (float10)_DAT_54489130) * fVar18);
                _DAT_54489100 = (double)CONCAT44(DAT_54489100_4,DAT_54489134);
                _DAT_54489110 =
                     (double)CONCAT44(DAT_54489110_4,
                                      (_DAT_5448913c - DAT_54489134) *
                                      *(float *)(&DAT_5447f560 + uVar16 * 4));
                _DAT_54489108 = (float)(((float10)DAT_54489138 - (float10)_DAT_5448913c) * fVar18);
              }
              _DAT_54489034 = uVar16 - 1;
              if ((_DAT_5448903c & 1) == 0) {
                _DAT_5448904c = (int)_DAT_544890f0 << 4;
                _DAT_54489050 = (int)_DAT_54489108 << 4;
                _DAT_544890e0 = CONCAT22((short)((ulonglong)_DAT_54489108 >> 0x10),_DAT_544890f2);
                _DAT_544890a4 = FUN_54471f84;
                _DAT_544890a8 = FUN_54471fa2;
              }
              else {
                _DAT_544890a4 = FUN_54471fce;
                _DAT_544890a8 = FUN_5447205c;
                _DAT_5448904c = (int)_DAT_544890f0 + 0x2000000;
                _DAT_54489050 = (int)_DAT_54489108 + 0x2000000;
                _DAT_54489054 = (int)_DAT_5448911c + 0x2000000;
              }
              if ((_DAT_5448903c & 1) == 0) {
                fVar10 = (float)((int)DAT_544890e8 + (int)_DAT_544890f8);
                fVar13 = (float)((int)DAT_54489100 + (int)_DAT_54489110);
              }
              else {
                _DAT_54489118 = _DAT_54489118 + _DAT_54489120;
                fVar10 = DAT_544890e8 + _DAT_544890f8;
                fVar13 = DAT_54489100 + _DAT_54489110;
              }
              _DAT_54489100 = (double)CONCAT44(DAT_54489100_4,fVar13);
              _DAT_544890e8 = (double)CONCAT44(DAT_544890e8_4,fVar10);
              (*_DAT_544890a0)();
            }
          }
        }
        else {
          _DAT_544890bc =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_54489028 = uVar16;
          _DAT_54489030 = uVar4;
          if (((uint)_DAT_544890bc & 0x80000000) != 0) goto override_jmp_54473432_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_544890a0 = (code *)0x544730e2;
          }
          else {
            _DAT_544890a0 = (code *)0x544731d8;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_544890bc);
          fVar19 = ((float10)1 / (float10)_DAT_544890bc) * (float10)(int)uVar3;
          _DAT_54489080 = (double)(*pfVar7 + (float)_DAT_5447f4f8);
          _DAT_54489090 = (double)(*pfVar5 + (float)_DAT_5447f4f8);
          _DAT_54489070 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar4 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_54489068 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_54489078 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_5447f560 + uVar12 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_544890d8 =
               (double)(((float10)pfVar14[2] - (float10)pfVar7[2]) *
                        (float10)*(float *)(&DAT_5447f560 + uVar3 * 4) + (float10)_DAT_5447f558);
          _DAT_544890c8 = (double)(pfVar7[2] + (float)_DAT_5447f558);
          _DAT_544890d0 =
               (double)((((float10)pfVar5[2] - (float10)pfVar7[2]) * fVar19 -
                        ((float10)pfVar14[2] - (float10)pfVar7[2]) * fVar18) +
                       (float10)_DAT_5447f558);
          _DAT_54489028 = uVar3;
          _DAT_54489030 = uVar4;
          if ((_DAT_5448903c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5447322a();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_54489128 = *(float *)((int)uVar20 + 0x18);
          DAT_5448912c = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_54489130 = fVar13;
          if ((_DAT_5448903c & 8) == 0) {
LAB_5447384d:
            DAT_54489134 = *(float *)((int)uVar20 + 0x1c);
            DAT_54489138 = pfVar14[7];
            _DAT_5448913c = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5447322a();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_5447384d;
            if (uVar12 == 5) {
              _DAT_5448913c = extraout_ECX_00[7];
              DAT_54489134 = *(float *)(iVar6 + 0x1c);
              DAT_54489138 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5448913c) {
                _DAT_5448913c = _DAT_5448913c - _DAT_5447f44c;
              }
              else {
                _DAT_5448913c = _DAT_5447f44c + _DAT_5448913c;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_54489134 = *(float *)(iVar6 + 0x1c);
              _DAT_5448913c = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54489138 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_54489138 = _DAT_5447f44c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_5447384d;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54489138 = pfVar14[7];
              _DAT_5448913c = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_54489134 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_54489134 = _DAT_5447f44c + fVar13;
              }
            }
          }
          if ((_DAT_54489038 & 1) == 0) {
LAB_54473a3d:
            _DAT_544890f8 =
                 (double)(((float10)DAT_5448912c - (float10)DAT_54489128) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4) + (float10)_DAT_5447f558);
            _DAT_544890e8 = (double)(DAT_54489128 + (float)_DAT_5447f558);
            _DAT_544890f0 =
                 (double)((((float10)_DAT_54489130 - (float10)DAT_54489128) * fVar19 -
                          ((float10)DAT_5448912c - (float10)DAT_54489128) * fVar18) +
                         (float10)_DAT_5447f558);
            _DAT_54489110 =
                 (double)(((float10)DAT_54489138 - (float10)DAT_54489134) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4) + (float10)_DAT_5447f558);
            _DAT_54489100 = (double)(DAT_54489134 + (float)_DAT_5447f558);
            _DAT_54489108 =
                 (double)((((float10)_DAT_5448913c - (float10)DAT_54489134) * fVar19 -
                          ((float10)DAT_54489138 - (float10)DAT_54489134) * fVar18) +
                         (float10)_DAT_5447f558);
          }
          else {
            _DAT_54489140 = *(float *)((int)uVar20 + 0xc);
            _DAT_54489144 = pfVar14[3];
            _DAT_54489148 = pfVar5[3];
            uVar12 = (int)_DAT_54489140 - (int)_DAT_54489144 >> 0x1f;
            uVar16 = (int)_DAT_54489148 - (int)_DAT_54489144 >> 0x1f;
            if ((((int)_DAT_54489140 - (int)_DAT_54489144 ^ uVar12) - uVar12) +
                (((int)_DAT_54489148 - (int)_DAT_54489144 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5448903c = _DAT_54489038 & 0xfffffffe;
            }
            else {
              _DAT_5448903c = _DAT_54489038;
              _DAT_54489120 =
                   (float)(((float10)_DAT_54489144 - (float10)_DAT_54489140) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
              _DAT_5448911c =
                   (float)(((float10)_DAT_54489148 - (float10)_DAT_54489140) * fVar19 -
                          ((float10)_DAT_54489144 - (float10)_DAT_54489140) * fVar18);
              DAT_54489128 = DAT_54489128 * _DAT_54489140;
              DAT_5448912c = DAT_5448912c * _DAT_54489144;
              _DAT_54489130 = _DAT_54489130 * _DAT_54489148;
              DAT_54489134 = DAT_54489134 * _DAT_54489140;
              DAT_54489138 = DAT_54489138 * _DAT_54489144;
              _DAT_5448913c = _DAT_5448913c * _DAT_54489148;
              _DAT_54489118 = _DAT_54489140;
            }
            if ((_DAT_5448903c & 1) == 0) goto LAB_54473a3d;
            _DAT_544890e8 = (double)CONCAT44(DAT_544890e8_4,DAT_54489128);
            _DAT_544890f8 =
                 (float)(((float10)DAT_5448912c - (float10)DAT_54489128) *
                        (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
            _DAT_544890f0 =
                 (float)(((float10)_DAT_54489130 - (float10)DAT_54489128) * fVar19 -
                        ((float10)DAT_5448912c - (float10)DAT_54489128) * fVar18);
            _DAT_54489100 = (double)CONCAT44(DAT_54489100_4,DAT_54489134);
            _DAT_54489110 =
                 (float)(((float10)DAT_54489138 - (float10)DAT_54489134) *
                        (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
            _DAT_54489108 =
                 (float)(((float10)_DAT_5448913c - (float10)DAT_54489134) * fVar19 -
                        ((float10)DAT_54489138 - (float10)DAT_54489134) * fVar18);
          }
          if ((_DAT_5448903c & 1) == 0) {
            _DAT_5448904c = (int)_DAT_544890f0 << 4;
            _DAT_54489050 = (int)_DAT_54489108 << 4;
            _DAT_544890e0 = CONCAT22((short)((ulonglong)_DAT_54489108 >> 0x10),_DAT_544890f2);
            _DAT_544890a4 = FUN_54471f84;
            _DAT_544890a8 = FUN_54471fa2;
          }
          else {
            _DAT_544890a4 = FUN_54471fce;
            _DAT_544890a8 = FUN_5447205c;
            _DAT_5448904c = (int)_DAT_544890f0 + 0x2000000;
            _DAT_54489050 = (int)_DAT_54489108 + 0x2000000;
            _DAT_54489054 = (int)_DAT_5448911c + 0x2000000;
          }
          _DAT_54489034 = uVar4;
          (*_DAT_544890a0)();
          if ((_DAT_5448903c & 1) == 0) {
            fVar10 = (float)((int)DAT_544890e8 + (int)_DAT_544890f8);
            fVar13 = (float)((int)DAT_54489100 + (int)_DAT_54489110);
          }
          else {
            _DAT_54489118 = _DAT_54489118 + _DAT_54489120;
            fVar10 = DAT_544890e8 + _DAT_544890f8;
            fVar13 = DAT_54489100 + _DAT_54489110;
          }
          _DAT_54489100 = (double)CONCAT44(DAT_54489100_4,fVar13);
          _DAT_544890e8 = (double)CONCAT44(DAT_544890e8_4,fVar10);
          _DAT_54489070 = (double)CONCAT44(DAT_54489070_4,_DAT_54489078);
          _DAT_54489034 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_544890a0)();
        }
override_jmp_54473432_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


