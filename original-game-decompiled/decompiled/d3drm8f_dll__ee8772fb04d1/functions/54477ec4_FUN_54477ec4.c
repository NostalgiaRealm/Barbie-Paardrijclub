
/* ==== FUN_54477ec4 @ 54477ec4 ==== 
 * signature: undefined __cdecl FUN_54477ec4(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54477ec4-54478139;54478156-54479636
 */

/* WARNING: Removing unreachable block (ram,0x544791b3) */
/* WARNING: Removing unreachable block (ram,0x544791f7) */
/* WARNING: Removing unreachable block (ram,0x54479238) */
/* WARNING: Removing unreachable block (ram,0x5447923d) */
/* WARNING: Removing unreachable block (ram,0x5447926f) */
/* WARNING: Removing unreachable block (ram,0x5447926b) */
/* WARNING: Removing unreachable block (ram,0x54479271) */
/* WARNING: Removing unreachable block (ram,0x544791fc) */
/* WARNING: Removing unreachable block (ram,0x5447922e) */
/* WARNING: Removing unreachable block (ram,0x5447922a) */
/* WARNING: Removing unreachable block (ram,0x54479230) */
/* WARNING: Removing unreachable block (ram,0x544791b8) */
/* WARNING: Removing unreachable block (ram,0x544791ea) */
/* WARNING: Removing unreachable block (ram,0x544791e6) */
/* WARNING: Removing unreachable block (ram,0x544791ec) */
/* WARNING: Removing unreachable block (ram,0x54478b79) */
/* WARNING: Removing unreachable block (ram,0x54478bbd) */
/* WARNING: Removing unreachable block (ram,0x54478bfe) */
/* WARNING: Removing unreachable block (ram,0x54478c03) */
/* WARNING: Removing unreachable block (ram,0x54478c35) */
/* WARNING: Removing unreachable block (ram,0x54478c31) */
/* WARNING: Removing unreachable block (ram,0x54478c37) */
/* WARNING: Removing unreachable block (ram,0x54478bc2) */
/* WARNING: Removing unreachable block (ram,0x54478bf4) */
/* WARNING: Removing unreachable block (ram,0x54478bf0) */
/* WARNING: Removing unreachable block (ram,0x54478bf6) */
/* WARNING: Removing unreachable block (ram,0x54478b7e) */
/* WARNING: Removing unreachable block (ram,0x54478bb0) */
/* WARNING: Removing unreachable block (ram,0x54478bac) */
/* WARNING: Removing unreachable block (ram,0x54478bb2) */
/* WARNING: Removing unreachable block (ram,0x54478479) */
/* WARNING: Removing unreachable block (ram,0x544784bd) */
/* WARNING: Removing unreachable block (ram,0x544784fe) */
/* WARNING: Removing unreachable block (ram,0x54478503) */
/* WARNING: Removing unreachable block (ram,0x54478535) */
/* WARNING: Removing unreachable block (ram,0x54478531) */
/* WARNING: Removing unreachable block (ram,0x54478537) */
/* WARNING: Removing unreachable block (ram,0x544784c2) */
/* WARNING: Removing unreachable block (ram,0x544784f4) */
/* WARNING: Removing unreachable block (ram,0x544784f0) */
/* WARNING: Removing unreachable block (ram,0x544784f6) */
/* WARNING: Removing unreachable block (ram,0x5447847e) */
/* WARNING: Removing unreachable block (ram,0x544784b0) */
/* WARNING: Removing unreachable block (ram,0x544784ac) */
/* WARNING: Removing unreachable block (ram,0x544784b2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54477ec4(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2618 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a2600 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a2604 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a2630 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    _DAT_544a2634 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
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
    DAT_544a2784 = &DAT_544a2798;
    if ((uVar13 & 0x10) != 0) {
      DAT_544a2784 = &DAT_544a2788;
    }
    piVar4 = *(int **)(param_1 + 0xd0);
    DAT_544a277c = uVar13;
    if (piVar4 != (int *)0x0) {
      DAT_544a277c = uVar13 | 0x20;
      DAT_544a269c = -piVar4[0xd] + 0x1a;
      DAT_544a26a0 = (0x10 - piVar4[0xe]) + DAT_544a269c;
      _DAT_544a26a4 = (*(int *)*piVar4 + -1) * 0x400;
      _DAT_544a26a8 = (((int *)*piVar4)[1] + -1 << ((char)-piVar4[0xd] + 0x10U & 0x1f)) << 10;
      DAT_544a2624 = *(undefined4 *)(*piVar4 + 0x2c);
      _DAT_544a2780 = -1;
      _DAT_544a2620 = piVar4;
      if (((uVar13 & 4) != 0) && (piVar4[0xb] != 0)) {
        _DAT_544a2780 = piVar4[0xc];
      }
    }
    do {
      uVar13 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)bVar2);
      pfVar10 = (float *)((uVar13 >> 0xb & 0x1fffe0) + param_3);
      _DAT_544a2750 = (float *)((uVar13 & 0xffff) * 0x20 + param_3);
      pfVar7 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      DAT_544a2744 = pfVar7[1] + _DAT_544a2748;
      DAT_544a2740 = pfVar10[1] + _DAT_544a2748;
      _DAT_544a273c = _DAT_544a2750[1] + _DAT_544a2748;
      pfVar5 = _DAT_544a2750;
      pfVar6 = pfVar7;
      fVar8 = _DAT_544a273c;
      fVar14 = DAT_544a2740;
      fVar17 = DAT_544a2744;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447813a; index0..6
                       proved by three pairwise CMP/ADC comparisons */
      switch((((uint)_DAT_544a273c < (uint)DAT_544a2740) * '\x02' +
             ((uint)DAT_544a2740 < (uint)DAT_544a2744)) * '\x02' +
             ((uint)DAT_544a2744 < (uint)_DAT_544a273c)) {
      case '\0':
        goto override_jmp_54478132_case_0;
      case '\x01':
        pfVar5 = pfVar7;
        pfVar6 = pfVar10;
        fVar8 = DAT_544a2744;
        pfVar10 = _DAT_544a2750;
        fVar14 = _DAT_544a273c;
        fVar17 = DAT_544a2740;
        break;
      default:
        pfVar5 = pfVar10;
        pfVar6 = _DAT_544a2750;
        fVar8 = DAT_544a2740;
        pfVar10 = pfVar7;
        fVar14 = DAT_544a2744;
        fVar17 = _DAT_544a273c;
        break;
      case '\x04':
        break;
      }
      pfVar7 = pfVar6;
      pfVar11 = pfVar10;
      fVar15 = fVar14;
      fVar18 = fVar17;
      if ((((DAT_544a277c & 0x4000) == 0) &&
          (pfVar7 = pfVar10, pfVar11 = pfVar6, fVar15 = fVar17, fVar18 = fVar14,
          (DAT_544a277c & 0x2000) == 0)) &&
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
      _DAT_544a2614 = fVar8;
      if ((uVar16 == 0) ||
         (pfVar6 = pfVar7, pfVar10 = pfVar11, uVar9 = uVar16, pfVar12 = pfVar5, uVar19 == 0)) {
        _DAT_544a273c = *pfVar12 - *pfVar6;
        DAT_544a26e0 = 0;
        if (((uint)_DAT_544a273c & 0x80000000) != 0) goto override_jmp_54478132_case_0;
        _DAT_544a2650 = (double)(*pfVar6 + (float)_DAT_54498450);
        _DAT_544a2640 =
             (double)((*pfVar10 - *pfVar12) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_544a2638 =
             (double)((*pfVar10 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_544a2658 = (double)(*pfVar12 + (float)_DAT_54498450);
        fVar20 = (float10)1 / ((float10)*pfVar12 - (float10)*pfVar6);
        _DAT_544a2720 = (double)(pfVar6[2] + (float)_DAT_544984d0);
        _DAT_544a2730 =
             (double)((pfVar10[2] - pfVar6[2]) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_544984d0);
        _DAT_544a2728 =
             (double)(((float10)pfVar12[2] - (float10)pfVar6[2]) * fVar20 + (float10)_DAT_544984d0);
        if ((DAT_544a277c & 0x1000) == 0) {
          DAT_544a2708 = (int)pfVar6[4] << 8;
          DAT_544a2740 = (float)((int)pfVar12[4] << 8);
          DAT_544a2744 = (float)((int)pfVar10[4] << 8);
          _DAT_544a2718 =
               (double)(((float)(int)DAT_544a2744 - (float)DAT_544a2708) *
                        *(float *)(&DAT_544984d8 + uVar9 * 4) + (float)_DAT_544983d0);
          _DAT_544a2710 =
               (double)(((float10)(int)DAT_544a2740 - (float10)DAT_544a2708) * fVar20 +
                       (float10)_DAT_544983d0);
        }
        else {
          DAT_544a2708 = (int)_DAT_544a2750[4] << 8;
          _DAT_544a2710 = (double)((ulonglong)DAT_544a2710_4 << 0x20);
          _DAT_544a2718 = (double)((ulonglong)DAT_544a2718_4 << 0x20);
        }
        _DAT_544a26ac = uVar9;
        if ((DAT_544a277c & 0x200) != 0) {
          pfVar6 = (float *)FUN_54477e91();
          pfVar10 = extraout_ECX_01;
          uVar9 = extraout_EDX_01;
          fVar20 = extraout_ST0_01;
        }
        _DAT_544a26bc = pfVar6[6];
        _DAT_544a26c0 = pfVar12[6];
        fVar8 = pfVar10[6];
        _DAT_544a26c4 = fVar8;
        if ((DAT_544a277c & 0x400) == 0) {
LAB_54478d52:
          _DAT_544a26c8 = pfVar6[7];
          _DAT_544a26cc = pfVar12[7];
          _DAT_544a26d0 = pfVar10[7];
        }
        else {
          pfVar6 = (float *)FUN_54477e91();
          uVar13 = (uint)fVar8 & 7;
          pfVar10 = extraout_ECX_02;
          uVar9 = extraout_EDX_02;
          fVar20 = extraout_ST0_02;
          if (uVar13 == 0) goto LAB_54478d52;
          if (uVar13 == 5) {
            _DAT_544a26d0 = extraout_ECX_02[7];
            _DAT_544a26c8 = pfVar6[7];
            _DAT_544a26cc = pfVar12[7];
            if (pfVar12[7] <= _DAT_544a26d0) {
              _DAT_544a26d0 = _DAT_544a26d0 - _DAT_544983c4;
            }
            else {
              _DAT_544a26d0 = _DAT_544983c4 + _DAT_544a26d0;
            }
          }
          else if (uVar13 == 3) {
            _DAT_544a26cc = pfVar12[7];
            _DAT_544a26c8 = pfVar6[7];
            _DAT_544a26d0 = extraout_ECX_02[7];
            if (pfVar6[7] <= _DAT_544a26cc) {
              _DAT_544a26cc = _DAT_544a26cc - _DAT_544983c4;
            }
            else {
              _DAT_544a26cc = _DAT_544983c4 + _DAT_544a26cc;
            }
          }
          else {
            if (uVar13 != 6) goto LAB_54478d52;
            _DAT_544a26c8 = pfVar6[7];
            _DAT_544a26cc = pfVar12[7];
            _DAT_544a26d0 = extraout_ECX_02[7];
            if (pfVar12[7] <= _DAT_544a26c8) {
              _DAT_544a26c8 = _DAT_544a26c8 - _DAT_544983c4;
            }
            else {
              _DAT_544a26c8 = _DAT_544983c4 + _DAT_544a26c8;
            }
          }
        }
        if ((DAT_544a277c & 8) != 0) {
          _DAT_544a26d4 = pfVar6[3];
          _DAT_544a26d8 = pfVar12[3];
          _DAT_544a26dc = pfVar10[3];
          _DAT_544a2704 = (_DAT_544a26dc - _DAT_544a26d4) * *(float *)(&DAT_544984d8 + uVar9 * 4);
          _DAT_544a2700 = (float)(((float10)_DAT_544a26d8 - (float10)_DAT_544a26d4) * fVar20);
          _DAT_544a26bc = _DAT_544a26bc * _DAT_544a26d4;
          _DAT_544a26c0 = _DAT_544a26c0 * _DAT_544a26d8;
          _DAT_544a26c4 = _DAT_544a26c4 * _DAT_544a26dc;
          _DAT_544a26c8 = _DAT_544a26c8 * _DAT_544a26d4;
          _DAT_544a26cc = _DAT_544a26cc * _DAT_544a26d8;
          _DAT_544a26d0 = _DAT_544a26d0 * _DAT_544a26dc;
          DAT_544a26fc = _DAT_544a26d4;
        }
        _DAT_544a26ec = (_DAT_544a26c4 - _DAT_544a26bc) * *(float *)(&DAT_544984d8 + uVar9 * 4);
        DAT_544a26e4 = _DAT_544a26bc;
        _DAT_544a26e8 = (float)(((float10)_DAT_544a26c0 - (float10)_DAT_544a26bc) * fVar20);
        _DAT_544a26f8 = (_DAT_544a26d0 - _DAT_544a26c8) * *(float *)(&DAT_544984d8 + uVar9 * 4);
        DAT_544a26f0 = _DAT_544a26c8;
        _DAT_544a26f4 = (float)(((float10)_DAT_544a26cc - (float10)_DAT_544a26c8) * fVar20);
        _DAT_544a2710 = _DAT_544a2710 - (_DAT_544a2710 >> 5);
        _DAT_544a2718 = _DAT_544a2718 - (_DAT_544a2718 >> 5);
        _DAT_544a2754 = _DAT_544a2750[4];
        if ((DAT_544a277c & 4) == 0) {
          _DAT_544a2754 = (float)((uint)_DAT_544a2754 | 0xff000000);
        }
        if ((DAT_544a277c & 0x20) != 0) {
          DAT_544a261c = _DAT_544a2750[5];
          if ((DAT_544a277c & 8) == 0) {
            _DAT_544a2694 =
                 (double)(_DAT_544a26f4 + (float)*(double *)(&DAT_544983d0 + DAT_544a26a0 * 8));
            _DAT_544a268c =
                 (double)(_DAT_544a26e8 + (float)*(double *)(&DAT_544983d0 + DAT_544a269c * 8));
          }
          else {
            _DAT_544a2768 = _DAT_544a26f4 * _DAT_544983c0;
            _DAT_544a2764 = _DAT_544a26e8 * _DAT_544983c0;
            _DAT_544a276c = _DAT_544a2700 * _DAT_544983c0;
          }
        }
        func_0x54477b1e();
      }
      else if (uVar13 == 0) {
        if (uVar16 != 1) {
          _DAT_544a273c = *pfVar11 - *pfVar7;
          DAT_544a26e0 = 0;
          if (((uint)_DAT_544a273c & 0x80000000) == 0) {
            _DAT_544a2650 = (double)(*pfVar5 + (float)_DAT_54498450);
            _DAT_544a2640 =
                 (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                         (float)_DAT_54498450);
            _DAT_544a2638 =
                 (double)((*pfVar7 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                         (float)_DAT_54498450);
            fVar20 = (float10)1 / ((float10)*pfVar11 - (float10)*pfVar7);
            _DAT_544a2720 = (double)(pfVar5[2] + (float)_DAT_544984d0);
            _DAT_544a2730 =
                 (double)((pfVar7[2] - pfVar5[2]) * *(float *)(&DAT_544984d8 + uVar16 * 4) +
                         (float)_DAT_544984d0);
            _DAT_544a2728 =
                 (double)(((float10)pfVar11[2] - (float10)pfVar7[2]) * fVar20 +
                         (float10)_DAT_544984d0);
            if ((DAT_544a277c & 0x1000) == 0) {
              DAT_544a2708 = (int)pfVar5[4] << 8;
              DAT_544a2740 = (float)((int)pfVar11[4] << 8);
              DAT_544a2744 = (float)((int)pfVar7[4] << 8);
              _DAT_544a2718 =
                   (double)(((float)(int)DAT_544a2744 - (float)DAT_544a2708) *
                            *(float *)(&DAT_544984d8 + uVar16 * 4) + (float)_DAT_544983d0);
              _DAT_544a2710 =
                   (double)(((float10)(int)DAT_544a2740 - (float10)(int)DAT_544a2744) * fVar20 +
                           (float10)_DAT_544983d0);
            }
            else {
              DAT_544a2708 = (int)_DAT_544a2750[4] << 8;
              _DAT_544a2710 = (double)((ulonglong)DAT_544a2710_4 << 0x20);
              _DAT_544a2718 = (double)((ulonglong)DAT_544a2718_4 << 0x20);
            }
            _DAT_544a26ac = uVar16;
            if ((DAT_544a277c & 0x200) != 0) {
              pfVar5 = (float *)FUN_54477e91();
              pfVar7 = extraout_ECX_03;
              fVar20 = extraout_ST0_03;
            }
            _DAT_544a26bc = pfVar5[6];
            _DAT_544a26c0 = pfVar11[6];
            fVar8 = pfVar7[6];
            _DAT_544a26c4 = fVar8;
            if ((DAT_544a277c & 0x400) == 0) {
LAB_5447938c:
              _DAT_544a26c8 = pfVar5[7];
              _DAT_544a26cc = pfVar11[7];
              _DAT_544a26d0 = pfVar7[7];
            }
            else {
              pfVar5 = (float *)FUN_54477e91();
              uVar13 = (uint)fVar8 & 7;
              pfVar7 = extraout_ECX_04;
              fVar20 = extraout_ST0_04;
              if (uVar13 == 0) goto LAB_5447938c;
              if (uVar13 == 5) {
                _DAT_544a26d0 = extraout_ECX_04[7];
                _DAT_544a26c8 = pfVar5[7];
                _DAT_544a26cc = pfVar11[7];
                if (pfVar11[7] <= _DAT_544a26d0) {
                  _DAT_544a26d0 = _DAT_544a26d0 - _DAT_544983c4;
                }
                else {
                  _DAT_544a26d0 = _DAT_544983c4 + _DAT_544a26d0;
                }
              }
              else if (uVar13 == 3) {
                _DAT_544a26cc = pfVar11[7];
                _DAT_544a26c8 = pfVar5[7];
                _DAT_544a26d0 = extraout_ECX_04[7];
                if (pfVar5[7] <= _DAT_544a26cc) {
                  _DAT_544a26cc = _DAT_544a26cc - _DAT_544983c4;
                }
                else {
                  _DAT_544a26cc = _DAT_544983c4 + _DAT_544a26cc;
                }
              }
              else {
                if (uVar13 != 6) goto LAB_5447938c;
                _DAT_544a26c8 = pfVar5[7];
                _DAT_544a26cc = pfVar11[7];
                _DAT_544a26d0 = extraout_ECX_04[7];
                if (pfVar11[7] <= _DAT_544a26c8) {
                  _DAT_544a26c8 = _DAT_544a26c8 - _DAT_544983c4;
                }
                else {
                  _DAT_544a26c8 = _DAT_544983c4 + _DAT_544a26c8;
                }
              }
            }
            if ((DAT_544a277c & 8) != 0) {
              _DAT_544a26d4 = pfVar5[3];
              _DAT_544a26d8 = pfVar11[3];
              _DAT_544a26dc = pfVar7[3];
              _DAT_544a2704 =
                   (_DAT_544a26dc - _DAT_544a26d4) * *(float *)(&DAT_544984d8 + uVar16 * 4);
              _DAT_544a2700 = (float)(((float10)_DAT_544a26d8 - (float10)_DAT_544a26dc) * fVar20);
              _DAT_544a26bc = _DAT_544a26bc * _DAT_544a26d4;
              _DAT_544a26c0 = _DAT_544a26c0 * _DAT_544a26d8;
              _DAT_544a26c4 = _DAT_544a26c4 * _DAT_544a26dc;
              _DAT_544a26c8 = _DAT_544a26c8 * _DAT_544a26d4;
              _DAT_544a26cc = _DAT_544a26cc * _DAT_544a26d8;
              _DAT_544a26d0 = _DAT_544a26d0 * _DAT_544a26dc;
              DAT_544a26fc = _DAT_544a26d4;
            }
            _DAT_544a26ec = (_DAT_544a26c4 - _DAT_544a26bc) * *(float *)(&DAT_544984d8 + uVar16 * 4)
            ;
            DAT_544a26e4 = _DAT_544a26bc;
            _DAT_544a26e8 = (float)(((float10)_DAT_544a26c0 - (float10)_DAT_544a26c4) * fVar20);
            _DAT_544a26f8 = (_DAT_544a26d0 - _DAT_544a26c8) * *(float *)(&DAT_544984d8 + uVar16 * 4)
            ;
            DAT_544a26f0 = _DAT_544a26c8;
            _DAT_544a26f4 = (float)(((float10)_DAT_544a26cc - (float10)_DAT_544a26d0) * fVar20);
            _DAT_544a26ac = _DAT_544a26ac - 1;
            _DAT_544a2710 = _DAT_544a2710 - (_DAT_544a2710 >> 5);
            _DAT_544a2718 = _DAT_544a2718 - (_DAT_544a2718 >> 5);
            _DAT_544a2754 = _DAT_544a2750[4];
            if ((DAT_544a277c & 4) == 0) {
              _DAT_544a2754 = (float)((uint)_DAT_544a2754 | 0xff000000);
            }
            if ((DAT_544a277c & 0x20) != 0) {
              DAT_544a261c = _DAT_544a2750[5];
              if ((DAT_544a277c & 8) == 0) {
                _DAT_544a2694 =
                     (double)(_DAT_544a26f4 + (float)*(double *)(&DAT_544983d0 + DAT_544a26a0 * 8));
                _DAT_544a268c =
                     (double)(_DAT_544a26e8 + (float)*(double *)(&DAT_544983d0 + DAT_544a269c * 8));
              }
              else {
                _DAT_544a2768 = _DAT_544a26f4 * _DAT_544983c0;
                _DAT_544a2764 = _DAT_544a26e8 * _DAT_544983c0;
                _DAT_544a276c = _DAT_544a2700 * _DAT_544983c0;
              }
            }
            func_0x54477aa4();
          }
        }
      }
      else {
        _DAT_544a273c =
             (float)(int)uVar19 * (*pfVar11 - *pfVar5) - (float)(int)uVar16 * (*pfVar7 - *pfVar5);
        _DAT_544a2608 = uVar16;
        _DAT_544a2610 = uVar19;
        if (((uint)_DAT_544a273c & 0x80000000) != 0) goto override_jmp_54478132_case_0;
        if (uVar19 < uVar16) {
          uVar13 = -uVar13;
          DAT_544a26e0 = 0xffffffff;
        }
        else {
          DAT_544a26e0 = 0;
          pfVar6 = pfVar11;
          pfVar11 = pfVar7;
          uVar9 = uVar19;
          uVar19 = uVar16;
        }
        fVar20 = (float10)(int)uVar19 * ((float10)1 / (float10)_DAT_544a273c);
        fVar21 = ((float10)1 / (float10)_DAT_544a273c) * (float10)(int)uVar9;
        _DAT_544a2650 = (double)(*pfVar5 + (float)_DAT_54498450);
        _DAT_544a2660 = (double)(*pfVar6 + (float)_DAT_54498450);
        _DAT_544a2640 =
             (double)((*pfVar6 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4) +
                     (float)_DAT_54498450);
        _DAT_544a2638 =
             (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544984d8 + uVar9 * 4) +
                     (float)_DAT_54498450);
        _DAT_544a2648 =
             (double)((*pfVar11 - *pfVar6) * *(float *)(&DAT_544984d8 + uVar13 * 4) +
                     (float)_DAT_54498450);
        _DAT_544a2730 =
             (double)(((float10)pfVar11[2] - (float10)pfVar5[2]) *
                      (float10)*(float *)(&DAT_544984d8 + uVar9 * 4) + (float10)_DAT_544984d0);
        _DAT_544a2720 = (double)(pfVar5[2] + (float)_DAT_544984d0);
        _DAT_544a2728 =
             (double)((((float10)pfVar6[2] - (float10)pfVar5[2]) * fVar21 -
                      ((float10)pfVar11[2] - (float10)pfVar5[2]) * fVar20) + (float10)_DAT_544984d0)
        ;
        if ((DAT_544a277c & 0x1000) == 0) {
          DAT_544a2708 = (int)pfVar5[4] << 8;
          DAT_544a2744 = (float)((int)pfVar11[4] << 8);
          DAT_544a2740 = (float)((int)pfVar6[4] << 8);
          _DAT_544a2718 =
               (double)(((float10)(int)DAT_544a2744 - (float10)DAT_544a2708) *
                        (float10)*(float *)(&DAT_544984d8 + uVar9 * 4) + (float10)_DAT_544983d0);
          _DAT_544a2710 =
               (double)((((float10)(int)DAT_544a2740 - (float10)DAT_544a2708) * fVar21 -
                        ((float10)(int)DAT_544a2744 - (float10)DAT_544a2708) * fVar20) +
                       (float10)_DAT_544983d0);
        }
        else {
          DAT_544a2708 = (int)_DAT_544a2750[4] << 8;
          _DAT_544a2710 = (double)((ulonglong)DAT_544a2710_4 << 0x20);
          _DAT_544a2718 = (double)((ulonglong)DAT_544a2718_4 << 0x20);
        }
        _DAT_544a2608 = uVar9;
        _DAT_544a2610 = uVar19;
        _DAT_544a26ac = uVar19;
        if ((DAT_544a277c & 0x200) != 0) {
          pfVar5 = (float *)FUN_54477e91();
          pfVar6 = extraout_ECX;
          uVar13 = extraout_EDX;
          fVar20 = extraout_ST0;
          fVar21 = extraout_ST1;
        }
        _DAT_544a26bc = pfVar5[6];
        _DAT_544a26c0 = pfVar11[6];
        fVar8 = pfVar6[6];
        _DAT_544a26c4 = fVar8;
        if ((DAT_544a277c & 0x400) == 0) {
LAB_54478652:
          _DAT_544a26c8 = pfVar5[7];
          _DAT_544a26cc = pfVar11[7];
          _DAT_544a26d0 = pfVar6[7];
        }
        else {
          pfVar5 = (float *)FUN_54477e91();
          uVar19 = (uint)fVar8 & 7;
          pfVar6 = extraout_ECX_00;
          uVar13 = extraout_EDX_00;
          fVar20 = extraout_ST0_00;
          fVar21 = extraout_ST1_00;
          if (uVar19 == 0) goto LAB_54478652;
          if (uVar19 == 5) {
            _DAT_544a26d0 = extraout_ECX_00[7];
            _DAT_544a26c8 = pfVar5[7];
            _DAT_544a26cc = pfVar11[7];
            if (pfVar11[7] <= _DAT_544a26d0) {
              _DAT_544a26d0 = _DAT_544a26d0 - _DAT_544983c4;
            }
            else {
              _DAT_544a26d0 = _DAT_544983c4 + _DAT_544a26d0;
            }
          }
          else if (uVar19 == 3) {
            _DAT_544a26cc = pfVar11[7];
            _DAT_544a26c8 = pfVar5[7];
            _DAT_544a26d0 = extraout_ECX_00[7];
            if (pfVar5[7] <= _DAT_544a26cc) {
              _DAT_544a26cc = _DAT_544a26cc - _DAT_544983c4;
            }
            else {
              _DAT_544a26cc = _DAT_544983c4 + _DAT_544a26cc;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_54478652;
            _DAT_544a26c8 = pfVar5[7];
            _DAT_544a26cc = pfVar11[7];
            _DAT_544a26d0 = extraout_ECX_00[7];
            if (pfVar11[7] <= _DAT_544a26c8) {
              _DAT_544a26c8 = _DAT_544a26c8 - _DAT_544983c4;
            }
            else {
              _DAT_544a26c8 = _DAT_544983c4 + _DAT_544a26c8;
            }
          }
        }
        if ((DAT_544a277c & 8) != 0) {
          _DAT_544a26d4 = pfVar5[3];
          _DAT_544a26d8 = pfVar11[3];
          _DAT_544a26dc = pfVar6[3];
          _DAT_544a2704 =
               (float)(((float10)_DAT_544a26d8 - (float10)_DAT_544a26d4) *
                      (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
          _DAT_544a2700 =
               (float)(((float10)_DAT_544a26dc - (float10)_DAT_544a26d4) * fVar21 -
                      ((float10)_DAT_544a26d8 - (float10)_DAT_544a26d4) * fVar20);
          _DAT_544a26bc = _DAT_544a26bc * _DAT_544a26d4;
          _DAT_544a26c0 = _DAT_544a26c0 * _DAT_544a26d8;
          _DAT_544a26c4 = _DAT_544a26c4 * _DAT_544a26dc;
          _DAT_544a26c8 = _DAT_544a26c8 * _DAT_544a26d4;
          _DAT_544a26cc = _DAT_544a26cc * _DAT_544a26d8;
          _DAT_544a26d0 = _DAT_544a26d0 * _DAT_544a26dc;
          DAT_544a26fc = _DAT_544a26d4;
        }
        DAT_544a26e4 = _DAT_544a26bc;
        _DAT_544a26ec =
             (float)(((float10)_DAT_544a26c0 - (float10)_DAT_544a26bc) *
                    (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
        _DAT_544a26e8 =
             (float)(((float10)_DAT_544a26c4 - (float10)_DAT_544a26bc) * fVar21 -
                    ((float10)_DAT_544a26c0 - (float10)_DAT_544a26bc) * fVar20);
        DAT_544a26f0 = _DAT_544a26c8;
        _DAT_544a26f8 =
             (float)(((float10)_DAT_544a26cc - (float10)_DAT_544a26c8) *
                    (float10)*(float *)(&DAT_544984d8 + uVar9 * 4));
        _DAT_544a26f4 =
             (float)(((float10)_DAT_544a26d0 - (float10)_DAT_544a26c8) * fVar21 -
                    ((float10)_DAT_544a26cc - (float10)_DAT_544a26c8) * fVar20);
        _DAT_544a2710 = _DAT_544a2710 - (_DAT_544a2710 >> 5);
        _DAT_544a2718 = _DAT_544a2718 - (_DAT_544a2718 >> 5);
        _DAT_544a2754 = _DAT_544a2750[4];
        if ((DAT_544a277c & 4) == 0) {
          _DAT_544a2754 = (float)((uint)_DAT_544a2754 | 0xff000000);
        }
        if ((DAT_544a277c & 0x20) != 0) {
          DAT_544a261c = _DAT_544a2750[5];
          if ((DAT_544a277c & 8) == 0) {
            _DAT_544a2694 =
                 (double)(_DAT_544a26f4 + (float)*(double *)(&DAT_544983d0 + DAT_544a26a0 * 8));
            _DAT_544a268c =
                 (double)(_DAT_544a26e8 + (float)*(double *)(&DAT_544983d0 + DAT_544a269c * 8));
          }
          else {
            _DAT_544a2768 = _DAT_544a26f4 * _DAT_544983c0;
            _DAT_544a2764 = _DAT_544a26e8 * _DAT_544983c0;
            _DAT_544a276c = _DAT_544a2700 * _DAT_544983c0;
          }
        }
        func_0x54477b1e();
        _DAT_544a2720 = (double)CONCAT44(DAT_544a2720_4,DAT_544a2720 + _DAT_544a2730);
        DAT_544a2708 = DAT_544a2708 + _DAT_544a2718;
        DAT_544a26e4 = DAT_544a26e4 + _DAT_544a26ec;
        DAT_544a26f0 = DAT_544a26f0 + _DAT_544a26f8;
        DAT_544a26fc = DAT_544a26fc + _DAT_544a2704;
        _DAT_544a2640 = (double)CONCAT44(DAT_544a2640_4,_DAT_544a2648 - (_DAT_544a2648 >> 0x1f));
        _DAT_544a26ac = uVar13;
        func_0x54477b1e();
      }
override_jmp_54478132_case_0:
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  return;
}


