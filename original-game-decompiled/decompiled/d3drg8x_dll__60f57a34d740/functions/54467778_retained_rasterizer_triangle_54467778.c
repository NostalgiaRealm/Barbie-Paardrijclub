
/* ==== retained_rasterizer_triangle_54467778 @ 54467778 ==== 
 * signature: undefined retained_rasterizer_triangle_54467778(void)
 * body: 54467778-54467955;54467972-54468ff1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x544689d0) */
/* WARNING: Removing unreachable block (ram,0x54468a14) */
/* WARNING: Removing unreachable block (ram,0x54468a55) */
/* WARNING: Removing unreachable block (ram,0x54468a5a) */
/* WARNING: Removing unreachable block (ram,0x54468a8c) */
/* WARNING: Removing unreachable block (ram,0x54468a88) */
/* WARNING: Removing unreachable block (ram,0x54468a8e) */
/* WARNING: Removing unreachable block (ram,0x54468a19) */
/* WARNING: Removing unreachable block (ram,0x54468a4b) */
/* WARNING: Removing unreachable block (ram,0x54468a47) */
/* WARNING: Removing unreachable block (ram,0x54468a4d) */
/* WARNING: Removing unreachable block (ram,0x544689d5) */
/* WARNING: Removing unreachable block (ram,0x54468a07) */
/* WARNING: Removing unreachable block (ram,0x54468a03) */
/* WARNING: Removing unreachable block (ram,0x54468a09) */
/* WARNING: Removing unreachable block (ram,0x5446832c) */
/* WARNING: Removing unreachable block (ram,0x54468370) */
/* WARNING: Removing unreachable block (ram,0x544683b1) */
/* WARNING: Removing unreachable block (ram,0x544683b6) */
/* WARNING: Removing unreachable block (ram,0x544683e8) */
/* WARNING: Removing unreachable block (ram,0x544683e4) */
/* WARNING: Removing unreachable block (ram,0x544683ea) */
/* WARNING: Removing unreachable block (ram,0x54468375) */
/* WARNING: Removing unreachable block (ram,0x544683a7) */
/* WARNING: Removing unreachable block (ram,0x544683a3) */
/* WARNING: Removing unreachable block (ram,0x544683a9) */
/* WARNING: Removing unreachable block (ram,0x54468331) */
/* WARNING: Removing unreachable block (ram,0x54468363) */
/* WARNING: Removing unreachable block (ram,0x5446835f) */
/* WARNING: Removing unreachable block (ram,0x54468365) */
/* WARNING: Removing unreachable block (ram,0x54467b90) */
/* WARNING: Removing unreachable block (ram,0x54467bd4) */
/* WARNING: Removing unreachable block (ram,0x54467c15) */
/* WARNING: Removing unreachable block (ram,0x54467c1a) */
/* WARNING: Removing unreachable block (ram,0x54467c4c) */
/* WARNING: Removing unreachable block (ram,0x54467c48) */
/* WARNING: Removing unreachable block (ram,0x54467c4e) */
/* WARNING: Removing unreachable block (ram,0x54467bd9) */
/* WARNING: Removing unreachable block (ram,0x54467c0b) */
/* WARNING: Removing unreachable block (ram,0x54467c07) */
/* WARNING: Removing unreachable block (ram,0x54467c0d) */
/* WARNING: Removing unreachable block (ram,0x54467b95) */
/* WARNING: Removing unreachable block (ram,0x54467bc7) */
/* WARNING: Removing unreachable block (ram,0x54467bc3) */
/* WARNING: Removing unreachable block (ram,0x54467bc9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_54467778(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_54479034 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_54479034 + 8) == *(int *)(iVar6 + 8)) {
      DAT_54479038 = *(undefined4 *)(*_DAT_54479034 + 0x2c);
      _DAT_544790d4 = _DAT_54479034[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_54479028 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_54479034[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_54479034[0xb] != 0)) * 0x10
      ;
      _DAT_5447909c = *(undefined4 *)(iVar8 + 0x5447913c);
      _DAT_544790a0 = *(undefined4 *)(iVar8 + 0x54479140);
      _DAT_544790a4 = *(undefined4 *)(iVar8 + 0x54479144);
      _DAT_544790a8 = *(undefined4 *)(iVar8 + 0x54479148);
      _DAT_54479010 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_54479014 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_54479050 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_54479054 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      _DAT_5447902c = _DAT_54479028;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_544790b4 = pfVar9[1] + _DAT_54479088;
        _DAT_544790b0 = pfVar14[1] + _DAT_54479088;
        _DAT_544790ac = pfVar5[1] + _DAT_54479088;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_544790ac;
        fVar10 = _DAT_544790b0;
        fVar17 = _DAT_544790b4;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 54467956; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_544790ac < (uint)_DAT_544790b0) * '\x02' +
               ((uint)_DAT_544790b0 < (uint)_DAT_544790b4)) * '\x02' +
               ((uint)_DAT_544790b4 < (uint)_DAT_544790ac)) {
        case '\0':
          goto override_jmp_5446794e_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_544790b4;
          pfVar14 = pfVar5;
          fVar10 = _DAT_544790ac;
          fVar17 = _DAT_544790b0;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_544790b0;
          pfVar14 = pfVar9;
          fVar10 = _DAT_544790b4;
          fVar17 = _DAT_544790ac;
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
        _DAT_54479030 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_544790ac = *pfVar15 - *pfVar5;
          _DAT_54479090 = (code *)0x544676f2;
          if (((uint)_DAT_544790ac & 0x80000000) != 0) goto override_jmp_5446794e_case_0;
          _DAT_54479070 = (double)(*pfVar5 + (float)_DAT_5446f4f8);
          _DAT_54479060 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_54479058 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_54479078 = (double)(*pfVar15 + (float)_DAT_5446f4f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          _DAT_544790b8 = (double)(pfVar5[2] + (float)_DAT_5446f558);
          _DAT_544790c8 =
               (double)((pfVar9[2] - pfVar5[2]) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f558);
          _DAT_544790c0 =
               (double)(((float10)pfVar15[2] - (float10)pfVar5[2]) * fVar18 + (float10)_DAT_5446f558
                       );
          if ((_DAT_5447902c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_54467744();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_54479118 = *(float *)((int)uVar20 + 0x18);
          DAT_5447911c = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_54479120 = fVar13;
          if ((_DAT_5447902c & 8) == 0) {
LAB_54468505:
            DAT_54479124 = *(float *)((int)uVar20 + 0x1c);
            DAT_54479128 = pfVar15[7];
            _DAT_5447912c = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_54467744();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_54468505;
            if (uVar3 == 5) {
              _DAT_5447912c = extraout_ECX_02[7];
              DAT_54479124 = *(float *)(iVar6 + 0x1c);
              DAT_54479128 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5447912c) {
                _DAT_5447912c = _DAT_5447912c - _DAT_5446f44c;
              }
              else {
                _DAT_5447912c = _DAT_5446f44c + _DAT_5447912c;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_54479124 = *(float *)(iVar6 + 0x1c);
              _DAT_5447912c = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54479128 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_54479128 = _DAT_5446f44c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_54468505;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54479128 = pfVar15[7];
              _DAT_5447912c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_54479124 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_54479124 = _DAT_5446f44c + fVar13;
              }
            }
          }
          _DAT_54479024 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_54479028 & 1) == 0) {
LAB_544686dd:
            _DAT_544790d8 = (double)(DAT_54479118 + (float)_DAT_5446f558);
            _DAT_544790e8 =
                 (double)((_DAT_54479120 - DAT_54479118) *
                          *(float *)(&DAT_5446f560 + _DAT_54479024 * 4) + (float)_DAT_5446f558);
            _DAT_544790e0 =
                 (double)(((float10)DAT_5447911c - (float10)DAT_54479118) * fVar18 +
                         (float10)_DAT_5446f558);
            _DAT_544790f0 = (double)(DAT_54479124 + (float)_DAT_5446f558);
            _DAT_54479100 =
                 (double)((_DAT_5447912c - DAT_54479124) *
                          *(float *)(&DAT_5446f560 + _DAT_54479024 * 4) + (float)_DAT_5446f558);
            _DAT_544790f8 =
                 (double)(((float10)DAT_54479128 - (float10)DAT_54479124) * fVar18 +
                         (float10)_DAT_5446f558);
          }
          else {
            _DAT_54479130 = *(float *)((int)uVar20 + 0xc);
            _DAT_54479134 = pfVar15[3];
            _DAT_54479138 = pfVar9[3];
            uVar3 = (int)_DAT_54479130 - (int)_DAT_54479134 >> 0x1f;
            uVar4 = (int)_DAT_54479138 - (int)_DAT_54479134 >> 0x1f;
            if ((((int)_DAT_54479130 - (int)_DAT_54479134 ^ uVar3) - uVar3) +
                (((int)_DAT_54479138 - (int)_DAT_54479134 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5447902c = _DAT_54479028 & 0xfffffffe;
            }
            else {
              _DAT_5447902c = _DAT_54479028;
              _DAT_54479110 =
                   (_DAT_54479138 - _DAT_54479130) * *(float *)(&DAT_5446f560 + _DAT_54479024 * 4);
              _DAT_5447910c = (float)(((float10)_DAT_54479134 - (float10)_DAT_54479130) * fVar18);
              DAT_54479118 = DAT_54479118 * _DAT_54479130;
              DAT_5447911c = DAT_5447911c * _DAT_54479134;
              _DAT_54479120 = _DAT_54479120 * _DAT_54479138;
              DAT_54479124 = DAT_54479124 * _DAT_54479130;
              DAT_54479128 = DAT_54479128 * _DAT_54479134;
              _DAT_5447912c = _DAT_5447912c * _DAT_54479138;
              _DAT_54479108 = _DAT_54479130;
            }
            if ((_DAT_5447902c & 1) == 0) goto LAB_544686dd;
            _DAT_544790d8 = (double)CONCAT44(DAT_544790d8_4,DAT_54479118);
            _DAT_544790e8 =
                 (double)CONCAT44(DAT_544790e8_4,
                                  (_DAT_54479120 - DAT_54479118) *
                                  *(float *)(&DAT_5446f560 + _DAT_54479024 * 4));
            _DAT_544790e0 = (float)(((float10)DAT_5447911c - (float10)DAT_54479118) * fVar18);
            _DAT_544790f0 = (double)CONCAT44(DAT_544790f0_4,DAT_54479124);
            _DAT_54479100 =
                 (double)CONCAT44(DAT_54479100_4,
                                  (_DAT_5447912c - DAT_54479124) *
                                  *(float *)(&DAT_5446f560 + _DAT_54479024 * 4));
            _DAT_544790f8 = (float)(((float10)DAT_54479128 - (float10)DAT_54479124) * fVar18);
          }
          if ((_DAT_5447902c & 1) == 0) {
            _DAT_5447903c = (int)_DAT_544790e0 << 4;
            _DAT_54479040 = (int)_DAT_544790f8 << 4;
            _DAT_544790d0 = CONCAT22((short)((ulonglong)_DAT_544790f8 >> 0x10),_DAT_544790e2);
            _DAT_54479094 = FUN_54466564;
            _DAT_54479098 = FUN_54466582;
          }
          else {
            _DAT_54479094 = FUN_544665ae;
            _DAT_54479098 = FUN_5446663c;
            _DAT_5447903c = (int)_DAT_544790e0 + 0x2000000;
            _DAT_54479040 = (int)_DAT_544790f8 + 0x2000000;
            _DAT_54479044 = (int)_DAT_5447910c + 0x2000000;
          }
          (*_DAT_54479090)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_544790ac = *pfVar14 - *pfVar11;
            _DAT_54479090 = (code *)0x544676f2;
            if (((uint)_DAT_544790ac & 0x80000000) == 0) {
              _DAT_54479070 = (double)(*pfVar7 + (float)_DAT_5446f4f8);
              _DAT_54479060 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar16 * 4) +
                           (float)_DAT_5446f4f8);
              _DAT_54479058 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar16 * 4) +
                           (float)_DAT_5446f4f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              _DAT_544790b8 = (double)(pfVar7[2] + (float)_DAT_5446f558);
              _DAT_544790c8 =
                   (double)((pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_5446f560 + uVar16 * 4) +
                           (float)_DAT_5446f558);
              _DAT_544790c0 =
                   (double)(((float10)pfVar14[2] - (float10)pfVar11[2]) * fVar18 +
                           (float10)_DAT_5446f558);
              if ((_DAT_5447902c & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_54467744();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_54479118 = pfVar7[6];
              DAT_5447911c = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_54479120 = fVar13;
              if ((_DAT_5447902c & 8) == 0) {
LAB_54468ba9:
                DAT_54479124 = pfVar7[7];
                DAT_54479128 = pfVar14[7];
                _DAT_5447912c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_54467744();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_54468ba9;
                if (uVar3 == 5) {
                  _DAT_5447912c = extraout_ECX_04[7];
                  DAT_54479124 = pfVar7[7];
                  DAT_54479128 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5447912c) {
                    _DAT_5447912c = _DAT_5447912c - _DAT_5446f44c;
                  }
                  else {
                    _DAT_5447912c = _DAT_5446f44c + _DAT_5447912c;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_54479124 = pfVar7[7];
                  _DAT_5447912c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_54479128 = fVar13 - _DAT_5446f44c;
                  }
                  else {
                    DAT_54479128 = _DAT_5446f44c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_54468ba9;
                  fVar13 = pfVar7[7];
                  DAT_54479128 = pfVar14[7];
                  _DAT_5447912c = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_54479124 = fVar13 - _DAT_5446f44c;
                  }
                  else {
                    DAT_54479124 = _DAT_5446f44c + fVar13;
                  }
                }
              }
              if ((_DAT_54479028 & 1) == 0) {
LAB_54468d81:
                _DAT_544790d8 = (double)(DAT_54479118 + (float)_DAT_5446f558);
                _DAT_544790e8 =
                     (double)((_DAT_54479120 - DAT_54479118) *
                              *(float *)(&DAT_5446f560 + uVar16 * 4) + (float)_DAT_5446f558);
                _DAT_544790e0 =
                     (double)(((float10)DAT_5447911c - (float10)_DAT_54479120) * fVar18 +
                             (float10)_DAT_5446f558);
                _DAT_544790f0 = (double)(DAT_54479124 + (float)_DAT_5446f558);
                _DAT_54479100 =
                     (double)((_DAT_5447912c - DAT_54479124) *
                              *(float *)(&DAT_5446f560 + uVar16 * 4) + (float)_DAT_5446f558);
                _DAT_544790f8 =
                     (double)(((float10)DAT_54479128 - (float10)_DAT_5447912c) * fVar18 +
                             (float10)_DAT_5446f558);
              }
              else {
                _DAT_54479130 = pfVar7[3];
                _DAT_54479134 = pfVar14[3];
                _DAT_54479138 = pfVar11[3];
                uVar3 = (int)_DAT_54479130 - (int)_DAT_54479134 >> 0x1f;
                uVar4 = (int)_DAT_54479138 - (int)_DAT_54479134 >> 0x1f;
                if ((((int)_DAT_54479130 - (int)_DAT_54479134 ^ uVar3) - uVar3) +
                    (((int)_DAT_54479138 - (int)_DAT_54479134 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5447902c = _DAT_54479028 & 0xfffffffe;
                }
                else {
                  _DAT_5447902c = _DAT_54479028;
                  _DAT_54479110 =
                       (_DAT_54479138 - _DAT_54479130) * *(float *)(&DAT_5446f560 + uVar16 * 4);
                  _DAT_5447910c =
                       (float)(((float10)_DAT_54479134 - (float10)_DAT_54479138) * fVar18);
                  DAT_54479118 = DAT_54479118 * _DAT_54479130;
                  DAT_5447911c = DAT_5447911c * _DAT_54479134;
                  _DAT_54479120 = _DAT_54479120 * _DAT_54479138;
                  DAT_54479124 = DAT_54479124 * _DAT_54479130;
                  DAT_54479128 = DAT_54479128 * _DAT_54479134;
                  _DAT_5447912c = _DAT_5447912c * _DAT_54479138;
                  _DAT_54479108 = _DAT_54479130;
                }
                if ((_DAT_5447902c & 1) == 0) goto LAB_54468d81;
                _DAT_544790d8 = (double)CONCAT44(DAT_544790d8_4,DAT_54479118);
                _DAT_544790e8 =
                     (double)CONCAT44(DAT_544790e8_4,
                                      (_DAT_54479120 - DAT_54479118) *
                                      *(float *)(&DAT_5446f560 + uVar16 * 4));
                _DAT_544790e0 = (float)(((float10)DAT_5447911c - (float10)_DAT_54479120) * fVar18);
                _DAT_544790f0 = (double)CONCAT44(DAT_544790f0_4,DAT_54479124);
                _DAT_54479100 =
                     (double)CONCAT44(DAT_54479100_4,
                                      (_DAT_5447912c - DAT_54479124) *
                                      *(float *)(&DAT_5446f560 + uVar16 * 4));
                _DAT_544790f8 = (float)(((float10)DAT_54479128 - (float10)_DAT_5447912c) * fVar18);
              }
              _DAT_54479024 = uVar16 - 1;
              if ((_DAT_5447902c & 1) == 0) {
                _DAT_5447903c = (int)_DAT_544790e0 << 4;
                _DAT_54479040 = (int)_DAT_544790f8 << 4;
                _DAT_544790d0 = CONCAT22((short)((ulonglong)_DAT_544790f8 >> 0x10),_DAT_544790e2);
                _DAT_54479094 = FUN_54466564;
                _DAT_54479098 = FUN_54466582;
              }
              else {
                _DAT_54479094 = FUN_544665ae;
                _DAT_54479098 = FUN_5446663c;
                _DAT_5447903c = (int)_DAT_544790e0 + 0x2000000;
                _DAT_54479040 = (int)_DAT_544790f8 + 0x2000000;
                _DAT_54479044 = (int)_DAT_5447910c + 0x2000000;
              }
              if ((_DAT_5447902c & 1) == 0) {
                fVar10 = (float)((int)DAT_544790d8 + (int)_DAT_544790e8);
                fVar13 = (float)((int)DAT_544790f0 + (int)_DAT_54479100);
              }
              else {
                _DAT_54479108 = _DAT_54479108 + _DAT_54479110;
                fVar10 = DAT_544790d8 + _DAT_544790e8;
                fVar13 = DAT_544790f0 + _DAT_54479100;
              }
              _DAT_544790f0 = (double)CONCAT44(DAT_544790f0_4,fVar13);
              _DAT_544790d8 = (double)CONCAT44(DAT_544790d8_4,fVar10);
              (*_DAT_54479090)();
            }
          }
        }
        else {
          _DAT_544790ac =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_54479018 = uVar16;
          _DAT_54479020 = uVar4;
          if (((uint)_DAT_544790ac & 0x80000000) != 0) goto override_jmp_5446794e_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_54479090 = (code *)0x544675fc;
          }
          else {
            _DAT_54479090 = (code *)0x544676f2;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_544790ac);
          fVar19 = ((float10)1 / (float10)_DAT_544790ac) * (float10)(int)uVar3;
          _DAT_54479070 = (double)(*pfVar7 + (float)_DAT_5446f4f8);
          _DAT_54479080 = (double)(*pfVar5 + (float)_DAT_5446f4f8);
          _DAT_54479060 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar4 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_54479058 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_54479068 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_5446f560 + uVar12 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_544790c8 =
               (double)(((float10)pfVar14[2] - (float10)pfVar7[2]) *
                        (float10)*(float *)(&DAT_5446f560 + uVar3 * 4) + (float10)_DAT_5446f558);
          _DAT_544790b8 = (double)(pfVar7[2] + (float)_DAT_5446f558);
          _DAT_544790c0 =
               (double)((((float10)pfVar5[2] - (float10)pfVar7[2]) * fVar19 -
                        ((float10)pfVar14[2] - (float10)pfVar7[2]) * fVar18) +
                       (float10)_DAT_5446f558);
          _DAT_54479018 = uVar3;
          _DAT_54479020 = uVar4;
          if ((_DAT_5447902c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_54467744();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_54479118 = *(float *)((int)uVar20 + 0x18);
          DAT_5447911c = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_54479120 = fVar13;
          if ((_DAT_5447902c & 8) == 0) {
LAB_54467d69:
            DAT_54479124 = *(float *)((int)uVar20 + 0x1c);
            DAT_54479128 = pfVar14[7];
            _DAT_5447912c = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_54467744();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_54467d69;
            if (uVar12 == 5) {
              _DAT_5447912c = extraout_ECX_00[7];
              DAT_54479124 = *(float *)(iVar6 + 0x1c);
              DAT_54479128 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5447912c) {
                _DAT_5447912c = _DAT_5447912c - _DAT_5446f44c;
              }
              else {
                _DAT_5447912c = _DAT_5446f44c + _DAT_5447912c;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_54479124 = *(float *)(iVar6 + 0x1c);
              _DAT_5447912c = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_54479128 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_54479128 = _DAT_5446f44c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_54467d69;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_54479128 = pfVar14[7];
              _DAT_5447912c = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_54479124 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_54479124 = _DAT_5446f44c + fVar13;
              }
            }
          }
          if ((_DAT_54479028 & 1) == 0) {
LAB_54467f59:
            _DAT_544790e8 =
                 (double)(((float10)DAT_5447911c - (float10)DAT_54479118) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4) + (float10)_DAT_5446f558);
            _DAT_544790d8 = (double)(DAT_54479118 + (float)_DAT_5446f558);
            _DAT_544790e0 =
                 (double)((((float10)_DAT_54479120 - (float10)DAT_54479118) * fVar19 -
                          ((float10)DAT_5447911c - (float10)DAT_54479118) * fVar18) +
                         (float10)_DAT_5446f558);
            _DAT_54479100 =
                 (double)(((float10)DAT_54479128 - (float10)DAT_54479124) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4) + (float10)_DAT_5446f558);
            _DAT_544790f0 = (double)(DAT_54479124 + (float)_DAT_5446f558);
            _DAT_544790f8 =
                 (double)((((float10)_DAT_5447912c - (float10)DAT_54479124) * fVar19 -
                          ((float10)DAT_54479128 - (float10)DAT_54479124) * fVar18) +
                         (float10)_DAT_5446f558);
          }
          else {
            _DAT_54479130 = *(float *)((int)uVar20 + 0xc);
            _DAT_54479134 = pfVar14[3];
            _DAT_54479138 = pfVar5[3];
            uVar12 = (int)_DAT_54479130 - (int)_DAT_54479134 >> 0x1f;
            uVar16 = (int)_DAT_54479138 - (int)_DAT_54479134 >> 0x1f;
            if ((((int)_DAT_54479130 - (int)_DAT_54479134 ^ uVar12) - uVar12) +
                (((int)_DAT_54479138 - (int)_DAT_54479134 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5447902c = _DAT_54479028 & 0xfffffffe;
            }
            else {
              _DAT_5447902c = _DAT_54479028;
              _DAT_54479110 =
                   (float)(((float10)_DAT_54479134 - (float10)_DAT_54479130) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
              _DAT_5447910c =
                   (float)(((float10)_DAT_54479138 - (float10)_DAT_54479130) * fVar19 -
                          ((float10)_DAT_54479134 - (float10)_DAT_54479130) * fVar18);
              DAT_54479118 = DAT_54479118 * _DAT_54479130;
              DAT_5447911c = DAT_5447911c * _DAT_54479134;
              _DAT_54479120 = _DAT_54479120 * _DAT_54479138;
              DAT_54479124 = DAT_54479124 * _DAT_54479130;
              DAT_54479128 = DAT_54479128 * _DAT_54479134;
              _DAT_5447912c = _DAT_5447912c * _DAT_54479138;
              _DAT_54479108 = _DAT_54479130;
            }
            if ((_DAT_5447902c & 1) == 0) goto LAB_54467f59;
            _DAT_544790d8 = (double)CONCAT44(DAT_544790d8_4,DAT_54479118);
            _DAT_544790e8 =
                 (float)(((float10)DAT_5447911c - (float10)DAT_54479118) *
                        (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
            _DAT_544790e0 =
                 (float)(((float10)_DAT_54479120 - (float10)DAT_54479118) * fVar19 -
                        ((float10)DAT_5447911c - (float10)DAT_54479118) * fVar18);
            _DAT_544790f0 = (double)CONCAT44(DAT_544790f0_4,DAT_54479124);
            _DAT_54479100 =
                 (float)(((float10)DAT_54479128 - (float10)DAT_54479124) *
                        (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
            _DAT_544790f8 =
                 (float)(((float10)_DAT_5447912c - (float10)DAT_54479124) * fVar19 -
                        ((float10)DAT_54479128 - (float10)DAT_54479124) * fVar18);
          }
          if ((_DAT_5447902c & 1) == 0) {
            _DAT_5447903c = (int)_DAT_544790e0 << 4;
            _DAT_54479040 = (int)_DAT_544790f8 << 4;
            _DAT_544790d0 = CONCAT22((short)((ulonglong)_DAT_544790f8 >> 0x10),_DAT_544790e2);
            _DAT_54479094 = FUN_54466564;
            _DAT_54479098 = FUN_54466582;
          }
          else {
            _DAT_54479094 = FUN_544665ae;
            _DAT_54479098 = FUN_5446663c;
            _DAT_5447903c = (int)_DAT_544790e0 + 0x2000000;
            _DAT_54479040 = (int)_DAT_544790f8 + 0x2000000;
            _DAT_54479044 = (int)_DAT_5447910c + 0x2000000;
          }
          _DAT_54479024 = uVar4;
          (*_DAT_54479090)();
          if ((_DAT_5447902c & 1) == 0) {
            fVar10 = (float)((int)DAT_544790d8 + (int)_DAT_544790e8);
            fVar13 = (float)((int)DAT_544790f0 + (int)_DAT_54479100);
          }
          else {
            _DAT_54479108 = _DAT_54479108 + _DAT_54479110;
            fVar10 = DAT_544790d8 + _DAT_544790e8;
            fVar13 = DAT_544790f0 + _DAT_54479100;
          }
          _DAT_544790f0 = (double)CONCAT44(DAT_544790f0_4,fVar13);
          _DAT_544790d8 = (double)CONCAT44(DAT_544790d8_4,fVar10);
          _DAT_54479060 = (double)CONCAT44(DAT_54479060_4,_DAT_54479068);
          _DAT_54479024 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_54479090)();
        }
override_jmp_5446794e_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


