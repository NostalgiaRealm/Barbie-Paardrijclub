
/* ==== FUN_544781a8 @ 544781a8 ==== 
 * signature: undefined __cdecl FUN_544781a8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544781a8-5447841d;5447843a-5447991a
 */

/* WARNING: Removing unreachable block (ram,0x54479497) */
/* WARNING: Removing unreachable block (ram,0x544794db) */
/* WARNING: Removing unreachable block (ram,0x5447951c) */
/* WARNING: Removing unreachable block (ram,0x54479521) */
/* WARNING: Removing unreachable block (ram,0x54479553) */
/* WARNING: Removing unreachable block (ram,0x5447954f) */
/* WARNING: Removing unreachable block (ram,0x54479555) */
/* WARNING: Removing unreachable block (ram,0x544794e0) */
/* WARNING: Removing unreachable block (ram,0x54479512) */
/* WARNING: Removing unreachable block (ram,0x5447950e) */
/* WARNING: Removing unreachable block (ram,0x54479514) */
/* WARNING: Removing unreachable block (ram,0x5447949c) */
/* WARNING: Removing unreachable block (ram,0x544794ce) */
/* WARNING: Removing unreachable block (ram,0x544794ca) */
/* WARNING: Removing unreachable block (ram,0x544794d0) */
/* WARNING: Removing unreachable block (ram,0x54478e5d) */
/* WARNING: Removing unreachable block (ram,0x54478ea1) */
/* WARNING: Removing unreachable block (ram,0x54478ee2) */
/* WARNING: Removing unreachable block (ram,0x54478ee7) */
/* WARNING: Removing unreachable block (ram,0x54478f19) */
/* WARNING: Removing unreachable block (ram,0x54478f15) */
/* WARNING: Removing unreachable block (ram,0x54478f1b) */
/* WARNING: Removing unreachable block (ram,0x54478ea6) */
/* WARNING: Removing unreachable block (ram,0x54478ed8) */
/* WARNING: Removing unreachable block (ram,0x54478ed4) */
/* WARNING: Removing unreachable block (ram,0x54478eda) */
/* WARNING: Removing unreachable block (ram,0x54478e62) */
/* WARNING: Removing unreachable block (ram,0x54478e94) */
/* WARNING: Removing unreachable block (ram,0x54478e90) */
/* WARNING: Removing unreachable block (ram,0x54478e96) */
/* WARNING: Removing unreachable block (ram,0x5447875d) */
/* WARNING: Removing unreachable block (ram,0x544787a1) */
/* WARNING: Removing unreachable block (ram,0x544787e2) */
/* WARNING: Removing unreachable block (ram,0x544787e7) */
/* WARNING: Removing unreachable block (ram,0x54478819) */
/* WARNING: Removing unreachable block (ram,0x54478815) */
/* WARNING: Removing unreachable block (ram,0x5447881b) */
/* WARNING: Removing unreachable block (ram,0x544787a6) */
/* WARNING: Removing unreachable block (ram,0x544787d8) */
/* WARNING: Removing unreachable block (ram,0x544787d4) */
/* WARNING: Removing unreachable block (ram,0x544787da) */
/* WARNING: Removing unreachable block (ram,0x54478762) */
/* WARNING: Removing unreachable block (ram,0x54478794) */
/* WARNING: Removing unreachable block (ram,0x54478790) */
/* WARNING: Removing unreachable block (ram,0x54478796) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_544781a8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a3618 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a3600 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a3604 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a3630 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    _DAT_544a3634 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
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
    DAT_544a3784 = &DAT_544a3798;
    if ((uVar13 & 0x10) != 0) {
      DAT_544a3784 = &DAT_544a3788;
    }
    piVar4 = *(int **)(param_1 + 0xd0);
    DAT_544a377c = uVar13;
    if (piVar4 != (int *)0x0) {
      DAT_544a377c = uVar13 | 0x20;
      DAT_544a369c = -piVar4[0xd] + 0x1a;
      DAT_544a36a0 = (0x10 - piVar4[0xe]) + DAT_544a369c;
      _DAT_544a36a4 = (*(int *)*piVar4 + -1) * 0x400;
      _DAT_544a36a8 = (((int *)*piVar4)[1] + -1 << ((char)-piVar4[0xd] + 0x10U & 0x1f)) << 10;
      DAT_544a3624 = *(undefined4 *)(*piVar4 + 0x2c);
      _DAT_544a3780 = -1;
      _DAT_544a3620 = piVar4;
      if (((uVar13 & 4) != 0) && (piVar4[0xb] != 0)) {
        _DAT_544a3780 = piVar4[0xc];
      }
    }
    do {
      uVar13 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)bVar2);
      pfVar10 = (float *)((uVar13 >> 0xb & 0x1fffe0) + param_3);
      _DAT_544a3750 = (float *)((uVar13 & 0xffff) * 0x20 + param_3);
      pfVar7 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      DAT_544a3744 = pfVar7[1] + _DAT_544a3748;
      DAT_544a3740 = pfVar10[1] + _DAT_544a3748;
      _DAT_544a373c = _DAT_544a3750[1] + _DAT_544a3748;
      pfVar5 = _DAT_544a3750;
      pfVar6 = pfVar7;
      fVar8 = _DAT_544a373c;
      fVar14 = DAT_544a3740;
      fVar17 = DAT_544a3744;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447841e; index0..6
                       proved by three pairwise CMP/ADC comparisons */
      switch((((uint)_DAT_544a373c < (uint)DAT_544a3740) * '\x02' +
             ((uint)DAT_544a3740 < (uint)DAT_544a3744)) * '\x02' +
             ((uint)DAT_544a3744 < (uint)_DAT_544a373c)) {
      case '\0':
        goto override_jmp_54478416_case_0;
      case '\x01':
        pfVar5 = pfVar7;
        pfVar6 = pfVar10;
        fVar8 = DAT_544a3744;
        pfVar10 = _DAT_544a3750;
        fVar14 = _DAT_544a373c;
        fVar17 = DAT_544a3740;
        break;
      default:
        pfVar5 = pfVar10;
        pfVar6 = _DAT_544a3750;
        fVar8 = DAT_544a3740;
        pfVar10 = pfVar7;
        fVar14 = DAT_544a3744;
        fVar17 = _DAT_544a373c;
        break;
      case '\x04':
        break;
      }
      pfVar7 = pfVar6;
      pfVar11 = pfVar10;
      fVar15 = fVar14;
      fVar18 = fVar17;
      if ((((DAT_544a377c & 0x4000) == 0) &&
          (pfVar7 = pfVar10, pfVar11 = pfVar6, fVar15 = fVar17, fVar18 = fVar14,
          (DAT_544a377c & 0x2000) == 0)) &&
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
      _DAT_544a3614 = fVar8;
      if ((uVar16 == 0) ||
         (pfVar6 = pfVar7, pfVar10 = pfVar11, uVar9 = uVar16, pfVar12 = pfVar5, uVar19 == 0)) {
        _DAT_544a373c = *pfVar12 - *pfVar6;
        DAT_544a36e0 = 0;
        if (((uint)_DAT_544a373c & 0x80000000) != 0) goto override_jmp_54478416_case_0;
        _DAT_544a3650 = (double)(*pfVar6 + (float)_DAT_54499450);
        _DAT_544a3640 =
             (double)((*pfVar10 - *pfVar12) * *(float *)(&DAT_544994d8 + uVar9 * 4) +
                     (float)_DAT_54499450);
        _DAT_544a3638 =
             (double)((*pfVar10 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar9 * 4) +
                     (float)_DAT_54499450);
        _DAT_544a3658 = (double)(*pfVar12 + (float)_DAT_54499450);
        fVar20 = (float10)1 / ((float10)*pfVar12 - (float10)*pfVar6);
        _DAT_544a3720 = (double)(pfVar6[2] + (float)_DAT_544994d0);
        _DAT_544a3730 =
             (double)((pfVar10[2] - pfVar6[2]) * *(float *)(&DAT_544994d8 + uVar9 * 4) +
                     (float)_DAT_544994d0);
        _DAT_544a3728 =
             (double)(((float10)pfVar12[2] - (float10)pfVar6[2]) * fVar20 + (float10)_DAT_544994d0);
        if ((DAT_544a377c & 0x1000) == 0) {
          DAT_544a3708 = (int)pfVar6[4] << 8;
          DAT_544a3740 = (float)((int)pfVar12[4] << 8);
          DAT_544a3744 = (float)((int)pfVar10[4] << 8);
          _DAT_544a3718 =
               (double)(((float)(int)DAT_544a3744 - (float)DAT_544a3708) *
                        *(float *)(&DAT_544994d8 + uVar9 * 4) + (float)_DAT_544993d0);
          _DAT_544a3710 =
               (double)(((float10)(int)DAT_544a3740 - (float10)DAT_544a3708) * fVar20 +
                       (float10)_DAT_544993d0);
        }
        else {
          DAT_544a3708 = (int)_DAT_544a3750[4] << 8;
          _DAT_544a3710 = (double)((ulonglong)DAT_544a3710_4 << 0x20);
          _DAT_544a3718 = (double)((ulonglong)DAT_544a3718_4 << 0x20);
        }
        _DAT_544a36ac = uVar9;
        if ((DAT_544a377c & 0x200) != 0) {
          pfVar6 = (float *)FUN_54478176();
          pfVar10 = extraout_ECX_01;
          uVar9 = extraout_EDX_01;
          fVar20 = extraout_ST0_01;
        }
        _DAT_544a36bc = pfVar6[6];
        _DAT_544a36c0 = pfVar12[6];
        fVar8 = pfVar10[6];
        _DAT_544a36c4 = fVar8;
        if ((DAT_544a377c & 0x400) == 0) {
LAB_54479036:
          _DAT_544a36c8 = pfVar6[7];
          _DAT_544a36cc = pfVar12[7];
          _DAT_544a36d0 = pfVar10[7];
        }
        else {
          pfVar6 = (float *)FUN_54478176();
          uVar13 = (uint)fVar8 & 7;
          pfVar10 = extraout_ECX_02;
          uVar9 = extraout_EDX_02;
          fVar20 = extraout_ST0_02;
          if (uVar13 == 0) goto LAB_54479036;
          if (uVar13 == 5) {
            _DAT_544a36d0 = extraout_ECX_02[7];
            _DAT_544a36c8 = pfVar6[7];
            _DAT_544a36cc = pfVar12[7];
            if (pfVar12[7] <= _DAT_544a36d0) {
              _DAT_544a36d0 = _DAT_544a36d0 - _DAT_544993c4;
            }
            else {
              _DAT_544a36d0 = _DAT_544993c4 + _DAT_544a36d0;
            }
          }
          else if (uVar13 == 3) {
            _DAT_544a36cc = pfVar12[7];
            _DAT_544a36c8 = pfVar6[7];
            _DAT_544a36d0 = extraout_ECX_02[7];
            if (pfVar6[7] <= _DAT_544a36cc) {
              _DAT_544a36cc = _DAT_544a36cc - _DAT_544993c4;
            }
            else {
              _DAT_544a36cc = _DAT_544993c4 + _DAT_544a36cc;
            }
          }
          else {
            if (uVar13 != 6) goto LAB_54479036;
            _DAT_544a36c8 = pfVar6[7];
            _DAT_544a36cc = pfVar12[7];
            _DAT_544a36d0 = extraout_ECX_02[7];
            if (pfVar12[7] <= _DAT_544a36c8) {
              _DAT_544a36c8 = _DAT_544a36c8 - _DAT_544993c4;
            }
            else {
              _DAT_544a36c8 = _DAT_544993c4 + _DAT_544a36c8;
            }
          }
        }
        if ((DAT_544a377c & 8) != 0) {
          _DAT_544a36d4 = pfVar6[3];
          _DAT_544a36d8 = pfVar12[3];
          _DAT_544a36dc = pfVar10[3];
          _DAT_544a3704 = (_DAT_544a36dc - _DAT_544a36d4) * *(float *)(&DAT_544994d8 + uVar9 * 4);
          _DAT_544a3700 = (float)(((float10)_DAT_544a36d8 - (float10)_DAT_544a36d4) * fVar20);
          _DAT_544a36bc = _DAT_544a36bc * _DAT_544a36d4;
          _DAT_544a36c0 = _DAT_544a36c0 * _DAT_544a36d8;
          _DAT_544a36c4 = _DAT_544a36c4 * _DAT_544a36dc;
          _DAT_544a36c8 = _DAT_544a36c8 * _DAT_544a36d4;
          _DAT_544a36cc = _DAT_544a36cc * _DAT_544a36d8;
          _DAT_544a36d0 = _DAT_544a36d0 * _DAT_544a36dc;
          DAT_544a36fc = _DAT_544a36d4;
        }
        _DAT_544a36ec = (_DAT_544a36c4 - _DAT_544a36bc) * *(float *)(&DAT_544994d8 + uVar9 * 4);
        DAT_544a36e4 = _DAT_544a36bc;
        _DAT_544a36e8 = (float)(((float10)_DAT_544a36c0 - (float10)_DAT_544a36bc) * fVar20);
        _DAT_544a36f8 = (_DAT_544a36d0 - _DAT_544a36c8) * *(float *)(&DAT_544994d8 + uVar9 * 4);
        DAT_544a36f0 = _DAT_544a36c8;
        _DAT_544a36f4 = (float)(((float10)_DAT_544a36cc - (float10)_DAT_544a36c8) * fVar20);
        _DAT_544a3710 = _DAT_544a3710 - (_DAT_544a3710 >> 5);
        _DAT_544a3718 = _DAT_544a3718 - (_DAT_544a3718 >> 5);
        _DAT_544a3754 = _DAT_544a3750[4];
        if ((DAT_544a377c & 4) == 0) {
          _DAT_544a3754 = (float)((uint)_DAT_544a3754 | 0xff000000);
        }
        if ((DAT_544a377c & 0x20) != 0) {
          DAT_544a361c = _DAT_544a3750[5];
          if ((DAT_544a377c & 8) == 0) {
            _DAT_544a3694 =
                 (double)(_DAT_544a36f4 + (float)*(double *)(&DAT_544993d0 + DAT_544a36a0 * 8));
            _DAT_544a368c =
                 (double)(_DAT_544a36e8 + (float)*(double *)(&DAT_544993d0 + DAT_544a369c * 8));
          }
          else {
            _DAT_544a3768 = _DAT_544a36f4 * _DAT_544993c0;
            _DAT_544a3764 = _DAT_544a36e8 * _DAT_544993c0;
            _DAT_544a376c = _DAT_544a3700 * _DAT_544993c0;
          }
        }
        func_0x54477e02();
      }
      else if (uVar13 == 0) {
        if (uVar16 != 1) {
          _DAT_544a373c = *pfVar11 - *pfVar7;
          DAT_544a36e0 = 0;
          if (((uint)_DAT_544a373c & 0x80000000) == 0) {
            _DAT_544a3650 = (double)(*pfVar5 + (float)_DAT_54499450);
            _DAT_544a3640 =
                 (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                         (float)_DAT_54499450);
            _DAT_544a3638 =
                 (double)((*pfVar7 - *pfVar5) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                         (float)_DAT_54499450);
            fVar20 = (float10)1 / ((float10)*pfVar11 - (float10)*pfVar7);
            _DAT_544a3720 = (double)(pfVar5[2] + (float)_DAT_544994d0);
            _DAT_544a3730 =
                 (double)((pfVar7[2] - pfVar5[2]) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                         (float)_DAT_544994d0);
            _DAT_544a3728 =
                 (double)(((float10)pfVar11[2] - (float10)pfVar7[2]) * fVar20 +
                         (float10)_DAT_544994d0);
            if ((DAT_544a377c & 0x1000) == 0) {
              DAT_544a3708 = (int)pfVar5[4] << 8;
              DAT_544a3740 = (float)((int)pfVar11[4] << 8);
              DAT_544a3744 = (float)((int)pfVar7[4] << 8);
              _DAT_544a3718 =
                   (double)(((float)(int)DAT_544a3744 - (float)DAT_544a3708) *
                            *(float *)(&DAT_544994d8 + uVar16 * 4) + (float)_DAT_544993d0);
              _DAT_544a3710 =
                   (double)(((float10)(int)DAT_544a3740 - (float10)(int)DAT_544a3744) * fVar20 +
                           (float10)_DAT_544993d0);
            }
            else {
              DAT_544a3708 = (int)_DAT_544a3750[4] << 8;
              _DAT_544a3710 = (double)((ulonglong)DAT_544a3710_4 << 0x20);
              _DAT_544a3718 = (double)((ulonglong)DAT_544a3718_4 << 0x20);
            }
            _DAT_544a36ac = uVar16;
            if ((DAT_544a377c & 0x200) != 0) {
              pfVar5 = (float *)FUN_54478176();
              pfVar7 = extraout_ECX_03;
              fVar20 = extraout_ST0_03;
            }
            _DAT_544a36bc = pfVar5[6];
            _DAT_544a36c0 = pfVar11[6];
            fVar8 = pfVar7[6];
            _DAT_544a36c4 = fVar8;
            if ((DAT_544a377c & 0x400) == 0) {
LAB_54479670:
              _DAT_544a36c8 = pfVar5[7];
              _DAT_544a36cc = pfVar11[7];
              _DAT_544a36d0 = pfVar7[7];
            }
            else {
              pfVar5 = (float *)FUN_54478176();
              uVar13 = (uint)fVar8 & 7;
              pfVar7 = extraout_ECX_04;
              fVar20 = extraout_ST0_04;
              if (uVar13 == 0) goto LAB_54479670;
              if (uVar13 == 5) {
                _DAT_544a36d0 = extraout_ECX_04[7];
                _DAT_544a36c8 = pfVar5[7];
                _DAT_544a36cc = pfVar11[7];
                if (pfVar11[7] <= _DAT_544a36d0) {
                  _DAT_544a36d0 = _DAT_544a36d0 - _DAT_544993c4;
                }
                else {
                  _DAT_544a36d0 = _DAT_544993c4 + _DAT_544a36d0;
                }
              }
              else if (uVar13 == 3) {
                _DAT_544a36cc = pfVar11[7];
                _DAT_544a36c8 = pfVar5[7];
                _DAT_544a36d0 = extraout_ECX_04[7];
                if (pfVar5[7] <= _DAT_544a36cc) {
                  _DAT_544a36cc = _DAT_544a36cc - _DAT_544993c4;
                }
                else {
                  _DAT_544a36cc = _DAT_544993c4 + _DAT_544a36cc;
                }
              }
              else {
                if (uVar13 != 6) goto LAB_54479670;
                _DAT_544a36c8 = pfVar5[7];
                _DAT_544a36cc = pfVar11[7];
                _DAT_544a36d0 = extraout_ECX_04[7];
                if (pfVar11[7] <= _DAT_544a36c8) {
                  _DAT_544a36c8 = _DAT_544a36c8 - _DAT_544993c4;
                }
                else {
                  _DAT_544a36c8 = _DAT_544993c4 + _DAT_544a36c8;
                }
              }
            }
            if ((DAT_544a377c & 8) != 0) {
              _DAT_544a36d4 = pfVar5[3];
              _DAT_544a36d8 = pfVar11[3];
              _DAT_544a36dc = pfVar7[3];
              _DAT_544a3704 =
                   (_DAT_544a36dc - _DAT_544a36d4) * *(float *)(&DAT_544994d8 + uVar16 * 4);
              _DAT_544a3700 = (float)(((float10)_DAT_544a36d8 - (float10)_DAT_544a36dc) * fVar20);
              _DAT_544a36bc = _DAT_544a36bc * _DAT_544a36d4;
              _DAT_544a36c0 = _DAT_544a36c0 * _DAT_544a36d8;
              _DAT_544a36c4 = _DAT_544a36c4 * _DAT_544a36dc;
              _DAT_544a36c8 = _DAT_544a36c8 * _DAT_544a36d4;
              _DAT_544a36cc = _DAT_544a36cc * _DAT_544a36d8;
              _DAT_544a36d0 = _DAT_544a36d0 * _DAT_544a36dc;
              DAT_544a36fc = _DAT_544a36d4;
            }
            _DAT_544a36ec = (_DAT_544a36c4 - _DAT_544a36bc) * *(float *)(&DAT_544994d8 + uVar16 * 4)
            ;
            DAT_544a36e4 = _DAT_544a36bc;
            _DAT_544a36e8 = (float)(((float10)_DAT_544a36c0 - (float10)_DAT_544a36c4) * fVar20);
            _DAT_544a36f8 = (_DAT_544a36d0 - _DAT_544a36c8) * *(float *)(&DAT_544994d8 + uVar16 * 4)
            ;
            DAT_544a36f0 = _DAT_544a36c8;
            _DAT_544a36f4 = (float)(((float10)_DAT_544a36cc - (float10)_DAT_544a36d0) * fVar20);
            _DAT_544a36ac = _DAT_544a36ac - 1;
            _DAT_544a3710 = _DAT_544a3710 - (_DAT_544a3710 >> 5);
            _DAT_544a3718 = _DAT_544a3718 - (_DAT_544a3718 >> 5);
            _DAT_544a3754 = _DAT_544a3750[4];
            if ((DAT_544a377c & 4) == 0) {
              _DAT_544a3754 = (float)((uint)_DAT_544a3754 | 0xff000000);
            }
            if ((DAT_544a377c & 0x20) != 0) {
              DAT_544a361c = _DAT_544a3750[5];
              if ((DAT_544a377c & 8) == 0) {
                _DAT_544a3694 =
                     (double)(_DAT_544a36f4 + (float)*(double *)(&DAT_544993d0 + DAT_544a36a0 * 8));
                _DAT_544a368c =
                     (double)(_DAT_544a36e8 + (float)*(double *)(&DAT_544993d0 + DAT_544a369c * 8));
              }
              else {
                _DAT_544a3768 = _DAT_544a36f4 * _DAT_544993c0;
                _DAT_544a3764 = _DAT_544a36e8 * _DAT_544993c0;
                _DAT_544a376c = _DAT_544a3700 * _DAT_544993c0;
              }
            }
            func_0x54477d88();
          }
        }
      }
      else {
        _DAT_544a373c =
             (float)(int)uVar19 * (*pfVar11 - *pfVar5) - (float)(int)uVar16 * (*pfVar7 - *pfVar5);
        _DAT_544a3608 = uVar16;
        _DAT_544a3610 = uVar19;
        if (((uint)_DAT_544a373c & 0x80000000) != 0) goto override_jmp_54478416_case_0;
        if (uVar19 < uVar16) {
          uVar13 = -uVar13;
          DAT_544a36e0 = 0xffffffff;
        }
        else {
          DAT_544a36e0 = 0;
          pfVar6 = pfVar11;
          pfVar11 = pfVar7;
          uVar9 = uVar19;
          uVar19 = uVar16;
        }
        fVar20 = (float10)(int)uVar19 * ((float10)1 / (float10)_DAT_544a373c);
        fVar21 = ((float10)1 / (float10)_DAT_544a373c) * (float10)(int)uVar9;
        _DAT_544a3650 = (double)(*pfVar5 + (float)_DAT_54499450);
        _DAT_544a3660 = (double)(*pfVar6 + (float)_DAT_54499450);
        _DAT_544a3640 =
             (double)((*pfVar6 - *pfVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4) +
                     (float)_DAT_54499450);
        _DAT_544a3638 =
             (double)((*pfVar11 - *pfVar5) * *(float *)(&DAT_544994d8 + uVar9 * 4) +
                     (float)_DAT_54499450);
        _DAT_544a3648 =
             (double)((*pfVar11 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar13 * 4) +
                     (float)_DAT_54499450);
        _DAT_544a3730 =
             (double)(((float10)pfVar11[2] - (float10)pfVar5[2]) *
                      (float10)*(float *)(&DAT_544994d8 + uVar9 * 4) + (float10)_DAT_544994d0);
        _DAT_544a3720 = (double)(pfVar5[2] + (float)_DAT_544994d0);
        _DAT_544a3728 =
             (double)((((float10)pfVar6[2] - (float10)pfVar5[2]) * fVar21 -
                      ((float10)pfVar11[2] - (float10)pfVar5[2]) * fVar20) + (float10)_DAT_544994d0)
        ;
        if ((DAT_544a377c & 0x1000) == 0) {
          DAT_544a3708 = (int)pfVar5[4] << 8;
          DAT_544a3744 = (float)((int)pfVar11[4] << 8);
          DAT_544a3740 = (float)((int)pfVar6[4] << 8);
          _DAT_544a3718 =
               (double)(((float10)(int)DAT_544a3744 - (float10)DAT_544a3708) *
                        (float10)*(float *)(&DAT_544994d8 + uVar9 * 4) + (float10)_DAT_544993d0);
          _DAT_544a3710 =
               (double)((((float10)(int)DAT_544a3740 - (float10)DAT_544a3708) * fVar21 -
                        ((float10)(int)DAT_544a3744 - (float10)DAT_544a3708) * fVar20) +
                       (float10)_DAT_544993d0);
        }
        else {
          DAT_544a3708 = (int)_DAT_544a3750[4] << 8;
          _DAT_544a3710 = (double)((ulonglong)DAT_544a3710_4 << 0x20);
          _DAT_544a3718 = (double)((ulonglong)DAT_544a3718_4 << 0x20);
        }
        _DAT_544a3608 = uVar9;
        _DAT_544a3610 = uVar19;
        _DAT_544a36ac = uVar19;
        if ((DAT_544a377c & 0x200) != 0) {
          pfVar5 = (float *)FUN_54478176();
          pfVar6 = extraout_ECX;
          uVar13 = extraout_EDX;
          fVar20 = extraout_ST0;
          fVar21 = extraout_ST1;
        }
        _DAT_544a36bc = pfVar5[6];
        _DAT_544a36c0 = pfVar11[6];
        fVar8 = pfVar6[6];
        _DAT_544a36c4 = fVar8;
        if ((DAT_544a377c & 0x400) == 0) {
LAB_54478936:
          _DAT_544a36c8 = pfVar5[7];
          _DAT_544a36cc = pfVar11[7];
          _DAT_544a36d0 = pfVar6[7];
        }
        else {
          pfVar5 = (float *)FUN_54478176();
          uVar19 = (uint)fVar8 & 7;
          pfVar6 = extraout_ECX_00;
          uVar13 = extraout_EDX_00;
          fVar20 = extraout_ST0_00;
          fVar21 = extraout_ST1_00;
          if (uVar19 == 0) goto LAB_54478936;
          if (uVar19 == 5) {
            _DAT_544a36d0 = extraout_ECX_00[7];
            _DAT_544a36c8 = pfVar5[7];
            _DAT_544a36cc = pfVar11[7];
            if (pfVar11[7] <= _DAT_544a36d0) {
              _DAT_544a36d0 = _DAT_544a36d0 - _DAT_544993c4;
            }
            else {
              _DAT_544a36d0 = _DAT_544993c4 + _DAT_544a36d0;
            }
          }
          else if (uVar19 == 3) {
            _DAT_544a36cc = pfVar11[7];
            _DAT_544a36c8 = pfVar5[7];
            _DAT_544a36d0 = extraout_ECX_00[7];
            if (pfVar5[7] <= _DAT_544a36cc) {
              _DAT_544a36cc = _DAT_544a36cc - _DAT_544993c4;
            }
            else {
              _DAT_544a36cc = _DAT_544993c4 + _DAT_544a36cc;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_54478936;
            _DAT_544a36c8 = pfVar5[7];
            _DAT_544a36cc = pfVar11[7];
            _DAT_544a36d0 = extraout_ECX_00[7];
            if (pfVar11[7] <= _DAT_544a36c8) {
              _DAT_544a36c8 = _DAT_544a36c8 - _DAT_544993c4;
            }
            else {
              _DAT_544a36c8 = _DAT_544993c4 + _DAT_544a36c8;
            }
          }
        }
        if ((DAT_544a377c & 8) != 0) {
          _DAT_544a36d4 = pfVar5[3];
          _DAT_544a36d8 = pfVar11[3];
          _DAT_544a36dc = pfVar6[3];
          _DAT_544a3704 =
               (float)(((float10)_DAT_544a36d8 - (float10)_DAT_544a36d4) *
                      (float10)*(float *)(&DAT_544994d8 + uVar9 * 4));
          _DAT_544a3700 =
               (float)(((float10)_DAT_544a36dc - (float10)_DAT_544a36d4) * fVar21 -
                      ((float10)_DAT_544a36d8 - (float10)_DAT_544a36d4) * fVar20);
          _DAT_544a36bc = _DAT_544a36bc * _DAT_544a36d4;
          _DAT_544a36c0 = _DAT_544a36c0 * _DAT_544a36d8;
          _DAT_544a36c4 = _DAT_544a36c4 * _DAT_544a36dc;
          _DAT_544a36c8 = _DAT_544a36c8 * _DAT_544a36d4;
          _DAT_544a36cc = _DAT_544a36cc * _DAT_544a36d8;
          _DAT_544a36d0 = _DAT_544a36d0 * _DAT_544a36dc;
          DAT_544a36fc = _DAT_544a36d4;
        }
        DAT_544a36e4 = _DAT_544a36bc;
        _DAT_544a36ec =
             (float)(((float10)_DAT_544a36c0 - (float10)_DAT_544a36bc) *
                    (float10)*(float *)(&DAT_544994d8 + uVar9 * 4));
        _DAT_544a36e8 =
             (float)(((float10)_DAT_544a36c4 - (float10)_DAT_544a36bc) * fVar21 -
                    ((float10)_DAT_544a36c0 - (float10)_DAT_544a36bc) * fVar20);
        DAT_544a36f0 = _DAT_544a36c8;
        _DAT_544a36f8 =
             (float)(((float10)_DAT_544a36cc - (float10)_DAT_544a36c8) *
                    (float10)*(float *)(&DAT_544994d8 + uVar9 * 4));
        _DAT_544a36f4 =
             (float)(((float10)_DAT_544a36d0 - (float10)_DAT_544a36c8) * fVar21 -
                    ((float10)_DAT_544a36cc - (float10)_DAT_544a36c8) * fVar20);
        _DAT_544a3710 = _DAT_544a3710 - (_DAT_544a3710 >> 5);
        _DAT_544a3718 = _DAT_544a3718 - (_DAT_544a3718 >> 5);
        _DAT_544a3754 = _DAT_544a3750[4];
        if ((DAT_544a377c & 4) == 0) {
          _DAT_544a3754 = (float)((uint)_DAT_544a3754 | 0xff000000);
        }
        if ((DAT_544a377c & 0x20) != 0) {
          DAT_544a361c = _DAT_544a3750[5];
          if ((DAT_544a377c & 8) == 0) {
            _DAT_544a3694 =
                 (double)(_DAT_544a36f4 + (float)*(double *)(&DAT_544993d0 + DAT_544a36a0 * 8));
            _DAT_544a368c =
                 (double)(_DAT_544a36e8 + (float)*(double *)(&DAT_544993d0 + DAT_544a369c * 8));
          }
          else {
            _DAT_544a3768 = _DAT_544a36f4 * _DAT_544993c0;
            _DAT_544a3764 = _DAT_544a36e8 * _DAT_544993c0;
            _DAT_544a376c = _DAT_544a3700 * _DAT_544993c0;
          }
        }
        func_0x54477e02();
        _DAT_544a3720 = (double)CONCAT44(DAT_544a3720_4,DAT_544a3720 + _DAT_544a3730);
        DAT_544a3708 = DAT_544a3708 + _DAT_544a3718;
        DAT_544a36e4 = DAT_544a36e4 + _DAT_544a36ec;
        DAT_544a36f0 = DAT_544a36f0 + _DAT_544a36f8;
        DAT_544a36fc = DAT_544a36fc + _DAT_544a3704;
        _DAT_544a3640 = (double)CONCAT44(DAT_544a3640_4,_DAT_544a3648 - (_DAT_544a3648 >> 0x1f));
        _DAT_544a36ac = uVar13;
        func_0x54477e02();
      }
override_jmp_54478416_case_0:
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  return;
}


