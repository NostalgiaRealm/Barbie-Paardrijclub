
/* ==== FUN_5446a538 @ 5446a538 ==== 
 * signature: undefined __cdecl FUN_5446a538(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446a538-5446a8c5;5446a8e2-5446c6a6
 */

/* WARNING: Removing unreachable block (ram,0x5446bea0) */
/* WARNING: Removing unreachable block (ram,0x5446bee4) */
/* WARNING: Removing unreachable block (ram,0x5446bf25) */
/* WARNING: Removing unreachable block (ram,0x5446bf2a) */
/* WARNING: Removing unreachable block (ram,0x5446bf5c) */
/* WARNING: Removing unreachable block (ram,0x5446bf58) */
/* WARNING: Removing unreachable block (ram,0x5446bf5e) */
/* WARNING: Removing unreachable block (ram,0x5446bee9) */
/* WARNING: Removing unreachable block (ram,0x5446bf1b) */
/* WARNING: Removing unreachable block (ram,0x5446bf17) */
/* WARNING: Removing unreachable block (ram,0x5446bf1d) */
/* WARNING: Removing unreachable block (ram,0x5446bea5) */
/* WARNING: Removing unreachable block (ram,0x5446bed7) */
/* WARNING: Removing unreachable block (ram,0x5446bed3) */
/* WARNING: Removing unreachable block (ram,0x5446bed9) */
/* WARNING: Removing unreachable block (ram,0x5446b5bf) */
/* WARNING: Removing unreachable block (ram,0x5446b603) */
/* WARNING: Removing unreachable block (ram,0x5446b644) */
/* WARNING: Removing unreachable block (ram,0x5446b649) */
/* WARNING: Removing unreachable block (ram,0x5446b67b) */
/* WARNING: Removing unreachable block (ram,0x5446b677) */
/* WARNING: Removing unreachable block (ram,0x5446b67d) */
/* WARNING: Removing unreachable block (ram,0x5446b608) */
/* WARNING: Removing unreachable block (ram,0x5446b63a) */
/* WARNING: Removing unreachable block (ram,0x5446b636) */
/* WARNING: Removing unreachable block (ram,0x5446b63c) */
/* WARNING: Removing unreachable block (ram,0x5446b5c4) */
/* WARNING: Removing unreachable block (ram,0x5446b5f6) */
/* WARNING: Removing unreachable block (ram,0x5446b5f2) */
/* WARNING: Removing unreachable block (ram,0x5446b5f8) */
/* WARNING: Removing unreachable block (ram,0x5446ab12) */
/* WARNING: Removing unreachable block (ram,0x5446ab56) */
/* WARNING: Removing unreachable block (ram,0x5446ab97) */
/* WARNING: Removing unreachable block (ram,0x5446ab9c) */
/* WARNING: Removing unreachable block (ram,0x5446abce) */
/* WARNING: Removing unreachable block (ram,0x5446abca) */
/* WARNING: Removing unreachable block (ram,0x5446abd0) */
/* WARNING: Removing unreachable block (ram,0x5446ab5b) */
/* WARNING: Removing unreachable block (ram,0x5446ab8d) */
/* WARNING: Removing unreachable block (ram,0x5446ab89) */
/* WARNING: Removing unreachable block (ram,0x5446ab8f) */
/* WARNING: Removing unreachable block (ram,0x5446ab17) */
/* WARNING: Removing unreachable block (ram,0x5446ab49) */
/* WARNING: Removing unreachable block (ram,0x5446ab45) */
/* WARNING: Removing unreachable block (ram,0x5446ab4b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5446a538(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *pfVar11;
  float fVar12;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  float10 fVar23;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar24;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  uint local_20;
  
  local_20 = (uint)*(ushort *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 1);
  if (local_20 != 0) {
    DAT_54478538 = param_1 + 0x348;
    _DAT_54478520 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_54478524 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    iVar3 = *(int *)(param_1 + 0x94);
    uVar16 = -(uint)(*(int *)(iVar3 + 0xc) != 0) & 8 | -(uint)(*(int *)(iVar3 + 0x20) != 0) & 1 |
             -(uint)(*(int *)(iVar3 + 0x60) != 0) & 4 | -(uint)(*(int *)(iVar3 + 100) != 0) & 4 |
             -(uint)(*(int *)(iVar3 + 0x28) != 0) & 2 | -(uint)(*(int *)(iVar3 + 0x30) != 0) & 0x40
             | -(uint)(*(int *)(iVar3 + 0x3c) != 0) & 0x10 |
             -(uint)(*(int *)(iVar3 + 4) != 0) & 0x200 | -(uint)(*(int *)(iVar3 + 8) != 0) & 0x400 |
             -(uint)(*(int *)(iVar3 + 0x50) != 0) & 0x8000 |
             -(uint)(*(int *)(iVar3 + 0x54) != 0) & 0x4000;
    if (*(int *)(iVar3 + 0x44) != 7) {
      uVar16 = uVar16 | 0x800;
    }
    if (*(int *)(iVar3 + 0x2c) == 1) {
      uVar16 = uVar16 | 0x1000;
    }
    if (*(int *)(param_1 + 0x1094) == 0x3e0) {
      uVar16 = uVar16 | 0x2000;
    }
    _DAT_54478740 = &DAT_54478754;
    if ((uVar16 & 0x10) != 0) {
      _DAT_54478740 = &DAT_54478744;
    }
    piVar4 = *(int **)(param_1 + 0xd0);
    if (piVar4 == (int *)0x0) {
      ppuVar6 = exact_data_54469964 + 0xe;
      _DAT_5447873c = uVar16 & 0xffffffb7;
    }
    else {
      _DAT_5447873c = uVar16 | 0x20;
      if ((uVar16 & 4) != 0) {
        if (piVar4[0xb] == 0) {
          _DAT_5447873c = uVar16 & 0xfffffffb | 0x20;
        }
        else {
          DAT_544786e4 = piVar4[0xc];
        }
      }
      iVar5 = -piVar4[0xd] + 0x10;
      DAT_544785ac = -piVar4[0xd] + 0x1a;
      DAT_544785b0 = (0x10 - piVar4[0xe]) + DAT_544785ac;
      _DAT_544785b4 = (*(int *)*piVar4 + -1) * 0x400;
      _DAT_544785b8 = (((int *)*piVar4)[1] + -1 << ((byte)iVar5 & 0x1f)) << 10;
      DAT_5447853c = *(undefined4 *)(*piVar4 + 0x2c);
      iVar3 = *(int *)(*piVar4 + 0xc);
      if (iVar3 < 2) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
      } while (1 << ((byte)iVar10 & 0x1f) < iVar3);
      DAT_544785bc = iVar10 - iVar5;
      iVar3 = *(int *)(*piVar4 + 0x14);
      if (iVar3 == 0) {
        iVar3 = piVar4[0x10];
        if (iVar3 == 0xff00) {
          ppuVar6 = exact_data_54469964 + 4;
          DAT_544785bc = DAT_544785bc + -2;
        }
        else if (iVar3 == -0xff0100) {
          ppuVar6 = exact_data_54469964 + 6;
          DAT_544785bc = DAT_544785bc + -2;
        }
        else if (iVar3 == 0x7e0) {
          ppuVar6 = exact_data_54469964 + 0xc;
          DAT_544785bc = DAT_544785bc + -1;
        }
        else if (iVar3 == 0x83e0) {
          ppuVar6 = exact_data_54469964 + 10;
          DAT_544785bc = DAT_544785bc + -1;
        }
        else {
          if (iVar3 != 0x3e0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          ppuVar6 = exact_data_54469964 + 8;
          DAT_544785bc = DAT_544785bc + -1;
        }
      }
      else {
        DAT_54478540 = iVar3;
        if (*(int *)(*piVar4 + 8) == 8) {
          ppuVar6 = exact_data_54469964 + 2;
        }
        else {
          ppuVar6 = exact_data_54469964;
          DAT_544785bc = DAT_544785bc + 1;
        }
      }
    }
    if ((_DAT_5447873c & 4) != 0) {
      ppuVar6 = ppuVar6 + 1;
    }
    DAT_54478544 = *ppuVar6;
    do {
      uVar16 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)bVar2);
      _DAT_544786dc = (float *)((uVar16 >> 0xb & 0x1fffe0) + param_3);
      _DAT_544786d4 = (float *)((uVar16 & 0xffff) * 0x20 + param_3);
      _DAT_544786e0 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      DAT_544786b0 = _DAT_544786e0[1] + _DAT_544786b4;
      DAT_544786ac = _DAT_544786dc[1] + _DAT_544786b4;
      _DAT_544786a8 = _DAT_544786d4[1] + _DAT_544786b4;
      pfVar7 = _DAT_544786d4;
      pfVar9 = _DAT_544786e0;
      fVar12 = _DAT_544786a8;
      pfVar8 = _DAT_544786dc;
      fVar17 = DAT_544786ac;
      fVar20 = DAT_544786b0;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5446a8c6; index0..6
                       proved by three pairwise CMP/ADC comparisons */
      switch((((uint)_DAT_544786a8 < (uint)DAT_544786ac) * '\x02' +
             ((uint)DAT_544786ac < (uint)DAT_544786b0)) * '\x02' +
             ((uint)DAT_544786b0 < (uint)_DAT_544786a8)) {
      case '\0':
        goto override_jmp_5446a8be_case_0;
      case '\x01':
        pfVar7 = _DAT_544786e0;
        pfVar9 = _DAT_544786dc;
        fVar12 = DAT_544786b0;
        pfVar8 = _DAT_544786d4;
        fVar17 = _DAT_544786a8;
        fVar20 = DAT_544786ac;
        break;
      default:
        pfVar7 = _DAT_544786dc;
        pfVar9 = _DAT_544786d4;
        fVar12 = DAT_544786ac;
        pfVar8 = _DAT_544786e0;
        fVar17 = DAT_544786b0;
        fVar20 = _DAT_544786a8;
        break;
      case '\x04':
        break;
      }
      pfVar11 = pfVar9;
      pfVar15 = pfVar8;
      fVar18 = fVar17;
      fVar21 = fVar20;
      if ((((_DAT_5447873c & 0x8000) == 0) &&
          (pfVar11 = pfVar8, pfVar15 = pfVar9, fVar18 = fVar20, fVar21 = fVar17,
          (_DAT_5447873c & 0x4000) == 0)) &&
         (pfVar11 = pfVar9, pfVar15 = pfVar8, fVar18 = fVar17, fVar21 = fVar20,
         (*pfVar8 - *pfVar7) * (pfVar9[1] - pfVar7[1]) <=
         (*pfVar9 - *pfVar7) * (pfVar8[1] - pfVar7[1]))) {
        pfVar11 = pfVar8;
        pfVar15 = pfVar9;
        fVar18 = fVar20;
        fVar21 = fVar17;
      }
      uVar22 = (int)fVar21 - (int)fVar12;
      uVar19 = (int)fVar18 - (int)fVar12;
      uVar16 = uVar22 - uVar19;
      pfVar9 = pfVar7;
      pfVar8 = pfVar11;
      uVar13 = uVar16;
      pfVar14 = pfVar15;
      _DAT_54478534 = fVar12;
      if ((uVar19 == 0) ||
         (pfVar9 = pfVar11, pfVar8 = pfVar15, uVar13 = uVar19, pfVar14 = pfVar7, uVar22 == 0)) {
        _DAT_544786a8 = *pfVar14 - *pfVar9;
        DAT_544785f4 = 0;
        if (((uint)_DAT_544786a8 & 0x80000000) != 0) goto override_jmp_5446a8be_case_0;
        _DAT_54478564 = (double)(*pfVar9 + (float)_DAT_544704d8);
        _DAT_54478554 =
             (double)((*pfVar8 - *pfVar14) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_5447854c =
             (double)((*pfVar8 - *pfVar9) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_5447856c = (double)(*pfVar14 + (float)_DAT_544704d8);
        fVar23 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar9);
        if ((_DAT_5447873c & 0x200) != 0) {
          pfVar9 = (float *)FUN_5446a506();
          pfVar8 = extraout_ECX_01;
          uVar13 = extraout_EDX_01;
          fVar23 = extraout_ST0_01;
        }
        _DAT_544785d0 = pfVar9[6];
        _DAT_544785d4 = pfVar14[6];
        fVar12 = pfVar8[6];
        _DAT_544785d8 = fVar12;
        if ((_DAT_5447873c & 0x400) == 0) {
LAB_5446b798:
          _DAT_544785dc = pfVar9[7];
          _DAT_544785e0 = pfVar14[7];
          _DAT_544785e4 = pfVar8[7];
        }
        else {
          pfVar9 = (float *)FUN_5446a506();
          uVar16 = (uint)fVar12 & 7;
          pfVar8 = extraout_ECX_02;
          uVar13 = extraout_EDX_02;
          fVar23 = extraout_ST0_02;
          if (uVar16 == 0) goto LAB_5446b798;
          if (uVar16 == 5) {
            _DAT_544785e4 = extraout_ECX_02[7];
            _DAT_544785dc = pfVar9[7];
            _DAT_544785e0 = pfVar14[7];
            if (pfVar14[7] <= _DAT_544785e4) {
              _DAT_544785e4 = _DAT_544785e4 - _DAT_5447044c;
            }
            else {
              _DAT_544785e4 = _DAT_5447044c + _DAT_544785e4;
            }
          }
          else if (uVar16 == 3) {
            _DAT_544785e0 = pfVar14[7];
            _DAT_544785dc = pfVar9[7];
            _DAT_544785e4 = extraout_ECX_02[7];
            if (pfVar9[7] <= _DAT_544785e0) {
              _DAT_544785e0 = _DAT_544785e0 - _DAT_5447044c;
            }
            else {
              _DAT_544785e0 = _DAT_5447044c + _DAT_544785e0;
            }
          }
          else {
            if (uVar16 != 6) goto LAB_5446b798;
            _DAT_544785dc = pfVar9[7];
            _DAT_544785e0 = pfVar14[7];
            _DAT_544785e4 = extraout_ECX_02[7];
            if (pfVar14[7] <= _DAT_544785dc) {
              _DAT_544785dc = _DAT_544785dc - _DAT_5447044c;
            }
            else {
              _DAT_544785dc = _DAT_5447044c + _DAT_544785dc;
            }
          }
        }
        if ((_DAT_5447873c & 8) != 0) {
          _DAT_544785e8 = pfVar9[3];
          _DAT_544785ec = pfVar14[3];
          _DAT_544785f0 = pfVar8[3];
          _DAT_54478620 = (_DAT_544785f0 - _DAT_544785e8) * *(float *)(&DAT_54470560 + uVar13 * 4);
          _DAT_5447861c = (float)(((float10)_DAT_544785ec - (float10)_DAT_544785e8) * fVar23);
          _DAT_544785d0 = _DAT_544785d0 * _DAT_544785e8;
          _DAT_544785d4 = _DAT_544785d4 * _DAT_544785ec;
          _DAT_544785d8 = _DAT_544785d8 * _DAT_544785f0;
          _DAT_544785dc = _DAT_544785dc * _DAT_544785e8;
          _DAT_544785e0 = _DAT_544785e0 * _DAT_544785ec;
          _DAT_544785e4 = _DAT_544785e4 * _DAT_544785f0;
          DAT_54478618 = _DAT_544785e8;
        }
        _DAT_54478608 = (_DAT_544785d8 - _DAT_544785d0) * *(float *)(&DAT_54470560 + uVar13 * 4);
        DAT_54478600 = _DAT_544785d0;
        _DAT_54478604 = (float)(((float10)_DAT_544785d4 - (float10)_DAT_544785d0) * fVar23);
        _DAT_54478614 = (_DAT_544785e4 - _DAT_544785dc) * *(float *)(&DAT_54470560 + uVar13 * 4);
        DAT_5447860c = _DAT_544785dc;
        _DAT_54478610 = (float)(((float10)_DAT_544785e0 - (float10)_DAT_544785dc) * fVar23);
        if ((_DAT_5447873c & 0x804) != 0) {
          pfVar7 = pfVar9;
          pfVar11 = pfVar8;
          pfVar15 = pfVar14;
          if ((_DAT_5447873c & 0x1000) != 0) {
            pfVar7 = _DAT_544786d4;
            pfVar11 = _DAT_544786d4;
            pfVar15 = _DAT_544786d4;
          }
          fVar12 = pfVar7[4];
          fVar17 = pfVar15[4];
          fVar20 = pfVar11[4];
          _DAT_544785c4 = (float)CONCAT31(0x470000,SUB41(fVar12,0));
          _DAT_544785c8 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
          _DAT_544785cc = (float)CONCAT31(0x470000,SUB41(fVar20,0));
          _DAT_54478644 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_5447863c = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478640 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
          _DAT_54478638 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478630 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478634 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
          _DAT_5447862c = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478624 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478628 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
          _DAT_54478650 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478648 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_5447864c = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
        }
        if ((_DAT_5447873c & 3) != 0) {
          if ((_DAT_5447873c & 0x1000) != 0) {
            pfVar9 = _DAT_544786d4;
            pfVar8 = _DAT_544786d4;
            pfVar14 = _DAT_544786d4;
          }
          fVar12 = pfVar9[5];
          fVar17 = pfVar14[5];
          fVar20 = pfVar8[5];
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
          _DAT_54478674 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_5447866c = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478670 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
          _DAT_54478668 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478660 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478664 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
          _DAT_5447865c = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478654 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478658 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
          _DAT_54478680 = (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478678 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_5447867c = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
        }
        _DAT_544786d8 = _DAT_544786d4[4];
        if ((_DAT_5447873c & 4) == 0) {
          _DAT_544786d8 = (float)((uint)_DAT_544786d8 | 0xff000000);
        }
        if ((_DAT_5447873c & 8) == 0) {
          _DAT_544785a4 =
               (double)(_DAT_54478610 + (float)*(double *)(&DAT_54470458 + DAT_544785b0 * 8));
          _DAT_5447859c =
               (double)(_DAT_54478604 + (float)*(double *)(&DAT_54470458 + DAT_544785ac * 8));
        }
        else {
          _DAT_54478730 = _DAT_54478610 * _DAT_54470448;
          _DAT_5447872c = _DAT_54478604 * _DAT_54470448;
          _DAT_54478734 = _DAT_5447861c * _DAT_54470448;
        }
        _DAT_544785c0 = uVar13;
        func_0x54469fd7();
      }
      else if (uVar16 == 0) {
        if (uVar19 != 1) {
          _DAT_544786a8 = *pfVar15 - *pfVar11;
          DAT_544785f4 = 0;
          if (((uint)_DAT_544786a8 & 0x80000000) == 0) {
            _DAT_54478564 = (double)(*pfVar7 + (float)_DAT_544704d8);
            _DAT_54478554 =
                 (double)((*pfVar15 - *pfVar7) * *(float *)(&DAT_54470560 + uVar19 * 4) +
                         (float)_DAT_544704d8);
            _DAT_5447854c =
                 (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_54470560 + uVar19 * 4) +
                         (float)_DAT_544704d8);
            fVar23 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar11);
            if ((_DAT_5447873c & 0x200) != 0) {
              pfVar7 = (float *)FUN_5446a506();
              pfVar11 = extraout_ECX_03;
              fVar23 = extraout_ST0_03;
            }
            _DAT_544785d0 = pfVar7[6];
            _DAT_544785d4 = pfVar15[6];
            fVar12 = pfVar11[6];
            _DAT_544785d8 = fVar12;
            if ((_DAT_5447873c & 0x400) == 0) {
LAB_5446c079:
              _DAT_544785dc = pfVar7[7];
              _DAT_544785e0 = pfVar15[7];
              _DAT_544785e4 = pfVar11[7];
            }
            else {
              pfVar7 = (float *)FUN_5446a506();
              uVar16 = (uint)fVar12 & 7;
              pfVar11 = extraout_ECX_04;
              fVar23 = extraout_ST0_04;
              if (uVar16 == 0) goto LAB_5446c079;
              if (uVar16 == 5) {
                _DAT_544785e4 = extraout_ECX_04[7];
                _DAT_544785dc = pfVar7[7];
                _DAT_544785e0 = pfVar15[7];
                if (pfVar15[7] <= _DAT_544785e4) {
                  _DAT_544785e4 = _DAT_544785e4 - _DAT_5447044c;
                }
                else {
                  _DAT_544785e4 = _DAT_5447044c + _DAT_544785e4;
                }
              }
              else if (uVar16 == 3) {
                _DAT_544785e0 = pfVar15[7];
                _DAT_544785dc = pfVar7[7];
                _DAT_544785e4 = extraout_ECX_04[7];
                if (pfVar7[7] <= _DAT_544785e0) {
                  _DAT_544785e0 = _DAT_544785e0 - _DAT_5447044c;
                }
                else {
                  _DAT_544785e0 = _DAT_5447044c + _DAT_544785e0;
                }
              }
              else {
                if (uVar16 != 6) goto LAB_5446c079;
                _DAT_544785dc = pfVar7[7];
                _DAT_544785e0 = pfVar15[7];
                _DAT_544785e4 = extraout_ECX_04[7];
                if (pfVar15[7] <= _DAT_544785dc) {
                  _DAT_544785dc = _DAT_544785dc - _DAT_5447044c;
                }
                else {
                  _DAT_544785dc = _DAT_5447044c + _DAT_544785dc;
                }
              }
            }
            if ((_DAT_5447873c & 8) != 0) {
              _DAT_544785e8 = pfVar7[3];
              _DAT_544785ec = pfVar15[3];
              _DAT_544785f0 = pfVar11[3];
              _DAT_54478620 =
                   (_DAT_544785f0 - _DAT_544785e8) * *(float *)(&DAT_54470560 + uVar19 * 4);
              _DAT_5447861c = (float)(((float10)_DAT_544785ec - (float10)_DAT_544785f0) * fVar23);
              _DAT_544785d0 = _DAT_544785d0 * _DAT_544785e8;
              _DAT_544785d4 = _DAT_544785d4 * _DAT_544785ec;
              _DAT_544785d8 = _DAT_544785d8 * _DAT_544785f0;
              _DAT_544785dc = _DAT_544785dc * _DAT_544785e8;
              _DAT_544785e0 = _DAT_544785e0 * _DAT_544785ec;
              _DAT_544785e4 = _DAT_544785e4 * _DAT_544785f0;
              DAT_54478618 = _DAT_544785e8;
            }
            _DAT_54478608 = (_DAT_544785d8 - _DAT_544785d0) * *(float *)(&DAT_54470560 + uVar19 * 4)
            ;
            DAT_54478600 = _DAT_544785d0;
            _DAT_54478604 = (float)(((float10)_DAT_544785d4 - (float10)_DAT_544785d8) * fVar23);
            _DAT_54478614 = (_DAT_544785e4 - _DAT_544785dc) * *(float *)(&DAT_54470560 + uVar19 * 4)
            ;
            DAT_5447860c = _DAT_544785dc;
            _DAT_54478610 = (float)(((float10)_DAT_544785e0 - (float10)_DAT_544785e4) * fVar23);
            if ((_DAT_5447873c & 0x804) != 0) {
              pfVar9 = pfVar7;
              pfVar8 = pfVar11;
              pfVar14 = pfVar15;
              if ((_DAT_5447873c & 0x1000) != 0) {
                pfVar9 = _DAT_544786d4;
                pfVar8 = _DAT_544786d4;
                pfVar14 = _DAT_544786d4;
              }
              fVar12 = pfVar9[4];
              fVar17 = pfVar14[4];
              fVar20 = pfVar8[4];
              _DAT_544785c4 = (float)CONCAT31(0x470000,SUB41(fVar12,0));
              _DAT_544785c8 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
              _DAT_544785cc = (float)CONCAT31(0x470000,SUB41(fVar20,0));
              _DAT_54478644 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_5447863c = _DAT_544785c4 - _DAT_544786b8;
              _DAT_54478640 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
              _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
              _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
              _DAT_54478638 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478630 = _DAT_544785c4 - _DAT_544786b8;
              _DAT_54478634 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
              _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
              _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
              _DAT_5447862c =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478624 = _DAT_544785c4 - _DAT_544786b8;
              _DAT_54478628 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
              _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
              _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
              _DAT_54478650 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478648 = _DAT_544785c4 - _DAT_544786b8;
              _DAT_5447864c = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
            }
            if ((_DAT_5447873c & 3) != 0) {
              if ((_DAT_5447873c & 0x1000) != 0) {
                pfVar7 = _DAT_544786d4;
                pfVar11 = _DAT_544786d4;
                pfVar15 = _DAT_544786d4;
              }
              fVar12 = pfVar7[5];
              fVar17 = pfVar15[5];
              fVar20 = pfVar11[5];
              _DAT_544785c4 = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
              _DAT_544785c8 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
              _DAT_544785cc = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
              _DAT_54478674 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_5447866c = _DAT_544785c4 - _DAT_544786b4;
              _DAT_54478670 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
              _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
              _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
              _DAT_54478668 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478660 = _DAT_544785c4 - _DAT_544786b4;
              _DAT_54478664 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
              _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
              _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
              _DAT_5447865c =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478654 = _DAT_544785c4 - _DAT_544786b4;
              _DAT_54478658 = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
              _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
              _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
              _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
              _DAT_54478680 =
                   (_DAT_544785cc - _DAT_544785c4) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478678 = _DAT_544785c4 - _DAT_544786b4;
              _DAT_5447867c = (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785cc) * fVar23);
            }
            _DAT_544785c0 = uVar19 - 1;
            _DAT_544786d8 = _DAT_544786d4[4];
            if ((_DAT_5447873c & 4) == 0) {
              _DAT_544786d8 = (float)((uint)_DAT_544786d8 | 0xff000000);
            }
            if ((_DAT_5447873c & 8) == 0) {
              _DAT_544785a4 =
                   (double)(_DAT_54478610 + (float)*(double *)(&DAT_54470458 + DAT_544785b0 * 8));
              _DAT_5447859c =
                   (double)(_DAT_54478604 + (float)*(double *)(&DAT_54470458 + DAT_544785ac * 8));
            }
            else {
              _DAT_54478730 = _DAT_54478610 * _DAT_54470448;
              _DAT_5447872c = _DAT_54478604 * _DAT_54470448;
              _DAT_54478734 = _DAT_5447861c * _DAT_54470448;
            }
            func_0x54469ebb();
          }
        }
      }
      else {
        _DAT_544786a8 =
             (float)(int)uVar22 * (*pfVar15 - *pfVar7) - (float)(int)uVar19 * (*pfVar11 - *pfVar7);
        _DAT_54478528 = uVar19;
        _DAT_54478530 = uVar22;
        if (((uint)_DAT_544786a8 & 0x80000000) != 0) goto override_jmp_5446a8be_case_0;
        if (uVar22 < uVar19) {
          uVar16 = -uVar16;
          DAT_544785f4 = 0xffffffff;
        }
        else {
          DAT_544785f4 = 0;
          pfVar9 = pfVar15;
          pfVar15 = pfVar11;
          uVar13 = uVar22;
          uVar22 = uVar19;
        }
        fVar23 = (float10)(int)uVar22 * ((float10)1 / (float10)_DAT_544786a8);
        fVar24 = ((float10)1 / (float10)_DAT_544786a8) * (float10)(int)uVar13;
        _DAT_54478564 = (double)(*pfVar7 + (float)_DAT_544704d8);
        _DAT_54478574 = (double)(*pfVar9 + (float)_DAT_544704d8);
        _DAT_54478554 =
             (double)((*pfVar9 - *pfVar7) * *(float *)(&DAT_54470560 + uVar22 * 4) +
                     (float)_DAT_544704d8);
        _DAT_5447854c =
             (double)((*pfVar15 - *pfVar7) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_5447855c =
             (double)((*pfVar15 - *pfVar9) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                     (float)_DAT_544704d8);
        _DAT_54478528 = uVar13;
        _DAT_54478530 = uVar22;
        if ((_DAT_5447873c & 0x200) != 0) {
          pfVar7 = (float *)FUN_5446a506();
          pfVar9 = extraout_ECX;
          uVar16 = extraout_EDX;
          fVar23 = extraout_ST0;
          fVar24 = extraout_ST1;
        }
        _DAT_544785d0 = pfVar7[6];
        _DAT_544785d4 = pfVar15[6];
        fVar12 = pfVar9[6];
        _DAT_544785d8 = fVar12;
        if ((_DAT_5447873c & 0x400) == 0) {
LAB_5446aceb:
          _DAT_544785dc = pfVar7[7];
          _DAT_544785e0 = pfVar15[7];
          _DAT_544785e4 = pfVar9[7];
        }
        else {
          pfVar7 = (float *)FUN_5446a506();
          uVar19 = (uint)fVar12 & 7;
          pfVar9 = extraout_ECX_00;
          uVar16 = extraout_EDX_00;
          fVar23 = extraout_ST0_00;
          fVar24 = extraout_ST1_00;
          if (uVar19 == 0) goto LAB_5446aceb;
          if (uVar19 == 5) {
            _DAT_544785e4 = extraout_ECX_00[7];
            _DAT_544785dc = pfVar7[7];
            _DAT_544785e0 = pfVar15[7];
            if (pfVar15[7] <= _DAT_544785e4) {
              _DAT_544785e4 = _DAT_544785e4 - _DAT_5447044c;
            }
            else {
              _DAT_544785e4 = _DAT_5447044c + _DAT_544785e4;
            }
          }
          else if (uVar19 == 3) {
            _DAT_544785e0 = pfVar15[7];
            _DAT_544785dc = pfVar7[7];
            _DAT_544785e4 = extraout_ECX_00[7];
            if (pfVar7[7] <= _DAT_544785e0) {
              _DAT_544785e0 = _DAT_544785e0 - _DAT_5447044c;
            }
            else {
              _DAT_544785e0 = _DAT_5447044c + _DAT_544785e0;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_5446aceb;
            _DAT_544785dc = pfVar7[7];
            _DAT_544785e0 = pfVar15[7];
            _DAT_544785e4 = extraout_ECX_00[7];
            if (pfVar15[7] <= _DAT_544785dc) {
              _DAT_544785dc = _DAT_544785dc - _DAT_5447044c;
            }
            else {
              _DAT_544785dc = _DAT_5447044c + _DAT_544785dc;
            }
          }
        }
        if ((_DAT_5447873c & 8) != 0) {
          _DAT_544785e8 = pfVar7[3];
          _DAT_544785ec = pfVar15[3];
          _DAT_544785f0 = pfVar9[3];
          _DAT_54478620 =
               (float)(((float10)_DAT_544785ec - (float10)_DAT_544785e8) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_5447861c =
               (float)(((float10)_DAT_544785f0 - (float10)_DAT_544785e8) * fVar24 -
                      ((float10)_DAT_544785ec - (float10)_DAT_544785e8) * fVar23);
          _DAT_544785d0 = _DAT_544785d0 * _DAT_544785e8;
          _DAT_544785d4 = _DAT_544785d4 * _DAT_544785ec;
          _DAT_544785d8 = _DAT_544785d8 * _DAT_544785f0;
          _DAT_544785dc = _DAT_544785dc * _DAT_544785e8;
          _DAT_544785e0 = _DAT_544785e0 * _DAT_544785ec;
          _DAT_544785e4 = _DAT_544785e4 * _DAT_544785f0;
          DAT_54478618 = _DAT_544785e8;
        }
        DAT_54478600 = _DAT_544785d0;
        _DAT_54478608 =
             (float)(((float10)_DAT_544785d4 - (float10)_DAT_544785d0) *
                    (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        _DAT_54478604 =
             (float)(((float10)_DAT_544785d8 - (float10)_DAT_544785d0) * fVar24 -
                    ((float10)_DAT_544785d4 - (float10)_DAT_544785d0) * fVar23);
        DAT_5447860c = _DAT_544785dc;
        _DAT_54478614 =
             (float)(((float10)_DAT_544785e0 - (float10)_DAT_544785dc) *
                    (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        _DAT_54478610 =
             (float)(((float10)_DAT_544785e4 - (float10)_DAT_544785dc) * fVar24 -
                    ((float10)_DAT_544785e0 - (float10)_DAT_544785dc) * fVar23);
        if ((_DAT_5447873c & 0x804) != 0) {
          pfVar8 = pfVar7;
          pfVar11 = pfVar9;
          pfVar14 = pfVar15;
          if ((_DAT_5447873c & 0x1000) != 0) {
            pfVar8 = _DAT_544786d4;
            pfVar11 = _DAT_544786d4;
            pfVar14 = _DAT_544786d4;
          }
          fVar12 = pfVar8[4];
          fVar17 = pfVar14[4];
          fVar20 = pfVar11[4];
          _DAT_544785c4 = (float)CONCAT31(0x470000,SUB41(fVar12,0));
          _DAT_544785c8 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
          _DAT_544785cc = (float)CONCAT31(0x470000,SUB41(fVar20,0));
          DAT_5447863c = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478640 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478644 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
          DAT_54478630 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478634 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478638 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
          DAT_54478624 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_54478628 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_5447862c =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
          _DAT_544785c8 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
          _DAT_544785cc = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
          DAT_54478648 = _DAT_544785c4 - _DAT_544786b8;
          _DAT_5447864c =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478650 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        }
        if ((_DAT_5447873c & 3) != 0) {
          if ((_DAT_5447873c & 0x1000) != 0) {
            pfVar7 = _DAT_544786d4;
            pfVar9 = _DAT_544786d4;
            pfVar15 = _DAT_544786d4;
          }
          fVar12 = pfVar7[5];
          fVar17 = pfVar15[5];
          fVar20 = pfVar9[5];
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
          DAT_5447866c = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478670 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478674 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
          DAT_54478660 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478664 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478668 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
          DAT_54478654 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_54478658 =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_5447865c =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544785c4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
          _DAT_544785c8 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
          _DAT_544785cc = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
          DAT_54478678 = _DAT_544785c4 - _DAT_544786b4;
          _DAT_5447867c =
               (float)(((float10)_DAT_544785cc - (float10)_DAT_544785c4) * fVar24 -
                      ((float10)_DAT_544785c8 - (float10)_DAT_544785c4) * fVar23);
          _DAT_54478680 =
               (float)(((float10)_DAT_544785c8 - (float10)_DAT_544785c4) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        }
        if (0x800 < ((uint)_DAT_54478534 & 0xffff) + uVar16 + uVar22) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        _DAT_544786d8 = _DAT_544786d4[4];
        if ((_DAT_5447873c & 4) == 0) {
          _DAT_544786d8 = (float)((uint)_DAT_544786d8 | 0xff000000);
        }
        if ((_DAT_5447873c & 8) == 0) {
          _DAT_544785a4 =
               (double)(_DAT_54478610 + (float)*(double *)(&DAT_54470458 + DAT_544785b0 * 8));
          _DAT_5447859c =
               (double)(_DAT_54478604 + (float)*(double *)(&DAT_54470458 + DAT_544785ac * 8));
        }
        else {
          _DAT_54478730 = _DAT_54478610 * _DAT_54470448;
          _DAT_5447872c = _DAT_54478604 * _DAT_54470448;
          _DAT_54478734 = _DAT_5447861c * _DAT_54470448;
        }
        _DAT_544785c0 = uVar22;
        func_0x54469fd7();
        DAT_54478600 = DAT_54478600 + _DAT_54478608;
        DAT_5447860c = DAT_5447860c + _DAT_54478614;
        DAT_54478618 = DAT_54478618 + _DAT_54478620;
        DAT_54478648 = DAT_54478648 + _DAT_54478650;
        DAT_54478624 = DAT_54478624 + _DAT_5447862c;
        DAT_54478630 = DAT_54478630 + _DAT_54478638;
        DAT_5447863c = DAT_5447863c + _DAT_54478644;
        DAT_54478654 = DAT_54478654 + _DAT_5447865c;
        DAT_54478660 = DAT_54478660 + _DAT_54478668;
        DAT_5447866c = DAT_5447866c + _DAT_54478674;
        DAT_54478678 = DAT_54478678 + _DAT_54478680;
        DAT_54478684 = DAT_54478684 + _DAT_5447868c;
        DAT_54478690 = DAT_54478690 + _DAT_54478698;
        DAT_5447869c = DAT_5447869c + _DAT_544786a4;
        _DAT_54478554 = (double)CONCAT44(DAT_54478554_4,_DAT_5447855c);
        _DAT_544785c0 = uVar16;
        func_0x54469fd7();
      }
override_jmp_5446a8be_case_0:
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  return;
}


