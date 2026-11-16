
/* ==== FUN_54463ce4 @ 54463ce4 ==== 
 * signature: undefined __cdecl FUN_54463ce4(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54463ce4-54464088;544640a5-54465f8e
 */

/* WARNING: Removing unreachable block (ram,0x54464e2f) */
/* WARNING: Removing unreachable block (ram,0x54464e73) */
/* WARNING: Removing unreachable block (ram,0x54464eb4) */
/* WARNING: Removing unreachable block (ram,0x54464eb9) */
/* WARNING: Removing unreachable block (ram,0x54464eeb) */
/* WARNING: Removing unreachable block (ram,0x54464ee7) */
/* WARNING: Removing unreachable block (ram,0x54464eed) */
/* WARNING: Removing unreachable block (ram,0x54464e78) */
/* WARNING: Removing unreachable block (ram,0x54464eaa) */
/* WARNING: Removing unreachable block (ram,0x54464ea6) */
/* WARNING: Removing unreachable block (ram,0x54464eac) */
/* WARNING: Removing unreachable block (ram,0x54464e34) */
/* WARNING: Removing unreachable block (ram,0x54464e66) */
/* WARNING: Removing unreachable block (ram,0x54464e62) */
/* WARNING: Removing unreachable block (ram,0x54464e68) */
/* WARNING: Removing unreachable block (ram,0x54465767) */
/* WARNING: Removing unreachable block (ram,0x544657ab) */
/* WARNING: Removing unreachable block (ram,0x544657ec) */
/* WARNING: Removing unreachable block (ram,0x544657f1) */
/* WARNING: Removing unreachable block (ram,0x54465823) */
/* WARNING: Removing unreachable block (ram,0x5446581f) */
/* WARNING: Removing unreachable block (ram,0x54465825) */
/* WARNING: Removing unreachable block (ram,0x544657b0) */
/* WARNING: Removing unreachable block (ram,0x544657e2) */
/* WARNING: Removing unreachable block (ram,0x544657de) */
/* WARNING: Removing unreachable block (ram,0x544657e4) */
/* WARNING: Removing unreachable block (ram,0x5446576c) */
/* WARNING: Removing unreachable block (ram,0x5446579e) */
/* WARNING: Removing unreachable block (ram,0x5446579a) */
/* WARNING: Removing unreachable block (ram,0x544657a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54463ce4(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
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
    _DAT_54478018 = param_1 + 0x348;
    _DAT_54478000 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_54478004 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_54478028 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    _DAT_5447802c = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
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
    _DAT_54478248 = &DAT_5447825c;
    if ((uVar16 & 0x10) != 0) {
      _DAT_54478248 = &DAT_5447824c;
    }
    piVar4 = *(int **)(param_1 + 0xd0);
    if (piVar4 == (int *)0x0) {
      pcVar6 = (code *)0x54463038;
      _DAT_54478244 = uVar16 & 0xffffffb7;
    }
    else {
      _DAT_54478244 = uVar16 | 0x20;
      if ((uVar16 & 4) != 0) {
        if (piVar4[0xb] == 0) {
          _DAT_54478244 = uVar16 & 0xfffffffb | 0x20;
        }
        else {
          DAT_544781ec = piVar4[0xc];
        }
      }
      iVar5 = -piVar4[0xd] + 0x10;
      DAT_54478094 = -piVar4[0xd] + 0x1a;
      DAT_54478098 = (0x10 - piVar4[0xe]) + DAT_54478094;
      _DAT_5447809c = (*(int *)*piVar4 + -1) * 0x400;
      _DAT_544780a0 = (((int *)*piVar4)[1] + -1 << ((byte)iVar5 & 0x1f)) << 10;
      DAT_5447801c = *(undefined4 *)(*piVar4 + 0x2c);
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
      DAT_544780a4 = iVar10 - iVar5;
      iVar3 = *(int *)(*piVar4 + 0x14);
      if (iVar3 == 0) {
        iVar3 = piVar4[0x10];
        if (iVar3 == 0xff00) {
          pcVar6 = (code *)0x54463010;
          DAT_544780a4 = DAT_544780a4 + -2;
        }
        else if (iVar3 == -0xff0100) {
          pcVar6 = (code *)0x54463018;
          DAT_544780a4 = DAT_544780a4 + -2;
        }
        else if (iVar3 == 0x7e0) {
          pcVar6 = (code *)0x54463030;
          DAT_544780a4 = DAT_544780a4 + -1;
        }
        else if (iVar3 == 0x83e0) {
          pcVar6 = (code *)0x54463028;
          DAT_544780a4 = DAT_544780a4 + -1;
        }
        else {
          if (iVar3 != 0x3e0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          pcVar6 = (code *)0x54463020;
          DAT_544780a4 = DAT_544780a4 + -1;
        }
      }
      else {
        DAT_54478020 = iVar3;
        if (*(int *)(*piVar4 + 8) == 8) {
          pcVar6 = (code *)0x54463008;
        }
        else {
          pcVar6 = FUN_54463000;
          DAT_544780a4 = DAT_544780a4 + 1;
        }
      }
    }
    if ((_DAT_54478244 & 4) != 0) {
      pcVar6 = pcVar6 + 4;
    }
    DAT_54478024 = *(undefined4 *)pcVar6;
    do {
      uVar16 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)bVar2);
      _DAT_544781e4 = (float *)((uVar16 >> 0xb & 0x1fffe0) + param_3);
      _DAT_544781dc = (float *)((uVar16 & 0xffff) * 0x20 + param_3);
      _DAT_544781e8 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      DAT_544781b8 = _DAT_544781e8[1] + _DAT_544781bc;
      DAT_544781b4 = _DAT_544781e4[1] + _DAT_544781bc;
      _DAT_544781b0 = _DAT_544781dc[1] + _DAT_544781bc;
      pfVar7 = _DAT_544781dc;
      pfVar9 = _DAT_544781e8;
      fVar12 = _DAT_544781b0;
      pfVar8 = _DAT_544781e4;
      fVar17 = DAT_544781b4;
      fVar20 = DAT_544781b8;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 54464089; index0..6
                       proved by three pairwise CMP/ADC comparisons */
      switch((((uint)_DAT_544781b0 < (uint)DAT_544781b4) * '\x02' +
             ((uint)DAT_544781b4 < (uint)DAT_544781b8)) * '\x02' +
             ((uint)DAT_544781b8 < (uint)_DAT_544781b0)) {
      case '\0':
        goto override_jmp_54464081_case_0;
      case '\x01':
        pfVar7 = _DAT_544781e8;
        pfVar9 = _DAT_544781e4;
        fVar12 = DAT_544781b8;
        pfVar8 = _DAT_544781dc;
        fVar17 = _DAT_544781b0;
        fVar20 = DAT_544781b4;
        break;
      default:
        pfVar7 = _DAT_544781e4;
        pfVar9 = _DAT_544781dc;
        fVar12 = DAT_544781b4;
        pfVar8 = _DAT_544781e8;
        fVar17 = DAT_544781b8;
        fVar20 = _DAT_544781b0;
        break;
      case '\x04':
        break;
      }
      pfVar11 = pfVar9;
      pfVar15 = pfVar8;
      fVar18 = fVar17;
      fVar21 = fVar20;
      if ((((_DAT_54478244 & 0x8000) == 0) &&
          (pfVar11 = pfVar8, pfVar15 = pfVar9, fVar18 = fVar20, fVar21 = fVar17,
          (_DAT_54478244 & 0x4000) == 0)) &&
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
      _DAT_54478014 = fVar12;
      if ((uVar19 == 0) ||
         (pfVar9 = pfVar11, pfVar8 = pfVar15, uVar13 = uVar19, pfVar14 = pfVar7, uVar22 == 0)) {
        _DAT_544781b0 = *pfVar14 - *pfVar9;
        DAT_544780dc = 0;
        if (((uint)_DAT_544781b0 & 0x80000000) != 0) goto override_jmp_54464081_case_0;
        _DAT_5447804c = (double)(*pfVar9 + (float)_DAT_544704d8);
        _DAT_5447803c =
             (double)((*pfVar8 - *pfVar14) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_54478034 =
             (double)((*pfVar8 - *pfVar9) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_54478054 = (double)(*pfVar14 + (float)_DAT_544704d8);
        fVar23 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar9);
        _DAT_54478120 = pfVar9[2];
        _DAT_54478128 = (pfVar8[2] - pfVar9[2]) * *(float *)(&DAT_54470560 + uVar13 * 4);
        _DAT_54478124 = (float)(((float10)pfVar14[2] - (float10)pfVar9[2]) * fVar23);
        if ((_DAT_54478244 & 0x200) != 0) {
          pfVar9 = (float *)FUN_54463cb2();
          pfVar8 = extraout_ECX_01;
          uVar13 = extraout_EDX_01;
          fVar23 = extraout_ST0_01;
        }
        _DAT_544780b8 = pfVar9[6];
        _DAT_544780bc = pfVar14[6];
        fVar12 = pfVar8[6];
        _DAT_544780c0 = fVar12;
        if ((_DAT_54478244 & 0x400) == 0) {
LAB_54465008:
          _DAT_544780c4 = pfVar9[7];
          _DAT_544780c8 = pfVar14[7];
          _DAT_544780cc = pfVar8[7];
        }
        else {
          pfVar9 = (float *)FUN_54463cb2();
          uVar16 = (uint)fVar12 & 7;
          pfVar8 = extraout_ECX_02;
          uVar13 = extraout_EDX_02;
          fVar23 = extraout_ST0_02;
          if (uVar16 == 0) goto LAB_54465008;
          if (uVar16 == 5) {
            _DAT_544780cc = extraout_ECX_02[7];
            _DAT_544780c4 = pfVar9[7];
            _DAT_544780c8 = pfVar14[7];
            if (pfVar14[7] <= _DAT_544780cc) {
              _DAT_544780cc = _DAT_544780cc - _DAT_5447044c;
            }
            else {
              _DAT_544780cc = _DAT_5447044c + _DAT_544780cc;
            }
          }
          else if (uVar16 == 3) {
            _DAT_544780c8 = pfVar14[7];
            _DAT_544780c4 = pfVar9[7];
            _DAT_544780cc = extraout_ECX_02[7];
            if (pfVar9[7] <= _DAT_544780c8) {
              _DAT_544780c8 = _DAT_544780c8 - _DAT_5447044c;
            }
            else {
              _DAT_544780c8 = _DAT_5447044c + _DAT_544780c8;
            }
          }
          else {
            if (uVar16 != 6) goto LAB_54465008;
            _DAT_544780c4 = pfVar9[7];
            _DAT_544780c8 = pfVar14[7];
            _DAT_544780cc = extraout_ECX_02[7];
            if (pfVar14[7] <= _DAT_544780c4) {
              _DAT_544780c4 = _DAT_544780c4 - _DAT_5447044c;
            }
            else {
              _DAT_544780c4 = _DAT_5447044c + _DAT_544780c4;
            }
          }
        }
        if ((_DAT_54478244 & 8) != 0) {
          _DAT_544780d0 = pfVar9[3];
          _DAT_544780d4 = pfVar14[3];
          _DAT_544780d8 = pfVar8[3];
          _DAT_54478108 = (_DAT_544780d8 - _DAT_544780d0) * *(float *)(&DAT_54470560 + uVar13 * 4);
          _DAT_54478104 = (float)(((float10)_DAT_544780d4 - (float10)_DAT_544780d0) * fVar23);
          _DAT_544780b8 = _DAT_544780b8 * _DAT_544780d0;
          _DAT_544780bc = _DAT_544780bc * _DAT_544780d4;
          _DAT_544780c0 = _DAT_544780c0 * _DAT_544780d8;
          _DAT_544780c4 = _DAT_544780c4 * _DAT_544780d0;
          _DAT_544780c8 = _DAT_544780c8 * _DAT_544780d4;
          _DAT_544780cc = _DAT_544780cc * _DAT_544780d8;
          DAT_54478100 = _DAT_544780d0;
        }
        _DAT_544780f0 = (_DAT_544780c0 - _DAT_544780b8) * *(float *)(&DAT_54470560 + uVar13 * 4);
        DAT_544780e8 = _DAT_544780b8;
        _DAT_544780ec = (float)(((float10)_DAT_544780bc - (float10)_DAT_544780b8) * fVar23);
        _DAT_544780fc = (_DAT_544780cc - _DAT_544780c4) * *(float *)(&DAT_54470560 + uVar13 * 4);
        DAT_544780f4 = _DAT_544780c4;
        _DAT_544780f8 = (float)(((float10)_DAT_544780c8 - (float10)_DAT_544780c4) * fVar23);
        if ((_DAT_54478244 & 0x804) != 0) {
          pfVar7 = pfVar9;
          pfVar11 = pfVar8;
          pfVar15 = pfVar14;
          if ((_DAT_54478244 & 0x1000) != 0) {
            pfVar7 = _DAT_544781dc;
            pfVar11 = _DAT_544781dc;
            pfVar15 = _DAT_544781dc;
          }
          fVar12 = pfVar7[4];
          fVar17 = pfVar15[4];
          fVar20 = pfVar11[4];
          _DAT_544780ac = (float)CONCAT31(0x470000,SUB41(fVar12,0));
          _DAT_544780b0 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
          _DAT_544780b4 = (float)CONCAT31(0x470000,SUB41(fVar20,0));
          _DAT_5447814c = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478144 = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478148 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
          _DAT_54478140 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478138 = _DAT_544780ac - _DAT_544781c0;
          _DAT_5447813c = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
          _DAT_54478134 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_5447812c = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478130 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
          _DAT_54478158 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478150 = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478154 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
        }
        if ((_DAT_54478244 & 3) != 0) {
          if ((_DAT_54478244 & 0x1000) != 0) {
            pfVar9 = _DAT_544781dc;
            pfVar8 = _DAT_544781dc;
            pfVar14 = _DAT_544781dc;
          }
          fVar12 = pfVar9[5];
          fVar17 = pfVar14[5];
          fVar20 = pfVar8[5];
          _DAT_544780ac = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
          _DAT_5447817c = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478174 = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478178 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
          _DAT_54478170 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478168 = _DAT_544780ac - _DAT_544781bc;
          _DAT_5447816c = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
          _DAT_54478164 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_5447815c = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478160 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
          _DAT_54478188 = (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar13 * 4);
          DAT_54478180 = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478184 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
        }
        _DAT_544781e0 = _DAT_544781dc[4];
        if ((_DAT_54478244 & 4) == 0) {
          _DAT_544781e0 = (float)((uint)_DAT_544781e0 | 0xff000000);
        }
        if ((_DAT_54478244 & 8) == 0) {
          _DAT_5447808c =
               (double)(_DAT_544780f8 + (float)*(double *)(&DAT_54470458 + DAT_54478098 * 8));
          _DAT_54478084 =
               (double)(_DAT_544780ec + (float)*(double *)(&DAT_54470458 + DAT_54478094 * 8));
        }
        else {
          _DAT_54478238 = _DAT_544780f8 * _DAT_54470448;
          _DAT_54478234 = _DAT_544780ec * _DAT_54470448;
          _DAT_5447823c = _DAT_54478104 * _DAT_54470448;
        }
        _DAT_54478118 = (double)(_DAT_54478124 + (float)_DAT_54470558);
        _DAT_544780a8 = uVar13;
        func_0x5446368b();
      }
      else if (uVar16 == 0) {
        if (uVar19 != 1) {
          _DAT_544781b0 = *pfVar15 - *pfVar11;
          DAT_544780dc = 0;
          if (((uint)_DAT_544781b0 & 0x80000000) == 0) {
            _DAT_5447804c = (double)(*pfVar7 + (float)_DAT_544704d8);
            _DAT_5447803c =
                 (double)((*pfVar15 - *pfVar7) * *(float *)(&DAT_54470560 + uVar19 * 4) +
                         (float)_DAT_544704d8);
            _DAT_54478034 =
                 (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_54470560 + uVar19 * 4) +
                         (float)_DAT_544704d8);
            fVar23 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar11);
            _DAT_54478120 = pfVar7[2];
            _DAT_54478128 = (pfVar11[2] - pfVar7[2]) * *(float *)(&DAT_54470560 + uVar19 * 4);
            _DAT_54478124 = (float)(((float10)pfVar15[2] - (float10)pfVar11[2]) * fVar23);
            if ((_DAT_54478244 & 0x200) != 0) {
              pfVar7 = (float *)FUN_54463cb2();
              pfVar11 = extraout_ECX_03;
              fVar23 = extraout_ST0_03;
            }
            _DAT_544780b8 = pfVar7[6];
            _DAT_544780bc = pfVar15[6];
            fVar12 = pfVar11[6];
            _DAT_544780c0 = fVar12;
            if ((_DAT_54478244 & 0x400) == 0) {
LAB_54465940:
              _DAT_544780c4 = pfVar7[7];
              _DAT_544780c8 = pfVar15[7];
              _DAT_544780cc = pfVar11[7];
            }
            else {
              pfVar7 = (float *)FUN_54463cb2();
              uVar16 = (uint)fVar12 & 7;
              pfVar11 = extraout_ECX_04;
              fVar23 = extraout_ST0_04;
              if (uVar16 == 0) goto LAB_54465940;
              if (uVar16 == 5) {
                _DAT_544780cc = extraout_ECX_04[7];
                _DAT_544780c4 = pfVar7[7];
                _DAT_544780c8 = pfVar15[7];
                if (pfVar15[7] <= _DAT_544780cc) {
                  _DAT_544780cc = _DAT_544780cc - _DAT_5447044c;
                }
                else {
                  _DAT_544780cc = _DAT_5447044c + _DAT_544780cc;
                }
              }
              else if (uVar16 == 3) {
                _DAT_544780c8 = pfVar15[7];
                _DAT_544780c4 = pfVar7[7];
                _DAT_544780cc = extraout_ECX_04[7];
                if (pfVar7[7] <= _DAT_544780c8) {
                  _DAT_544780c8 = _DAT_544780c8 - _DAT_5447044c;
                }
                else {
                  _DAT_544780c8 = _DAT_5447044c + _DAT_544780c8;
                }
              }
              else {
                if (uVar16 != 6) goto LAB_54465940;
                _DAT_544780c4 = pfVar7[7];
                _DAT_544780c8 = pfVar15[7];
                _DAT_544780cc = extraout_ECX_04[7];
                if (pfVar15[7] <= _DAT_544780c4) {
                  _DAT_544780c4 = _DAT_544780c4 - _DAT_5447044c;
                }
                else {
                  _DAT_544780c4 = _DAT_5447044c + _DAT_544780c4;
                }
              }
            }
            if ((_DAT_54478244 & 8) != 0) {
              _DAT_544780d0 = pfVar7[3];
              _DAT_544780d4 = pfVar15[3];
              _DAT_544780d8 = pfVar11[3];
              _DAT_54478108 =
                   (_DAT_544780d8 - _DAT_544780d0) * *(float *)(&DAT_54470560 + uVar19 * 4);
              _DAT_54478104 = (float)(((float10)_DAT_544780d4 - (float10)_DAT_544780d8) * fVar23);
              _DAT_544780b8 = _DAT_544780b8 * _DAT_544780d0;
              _DAT_544780bc = _DAT_544780bc * _DAT_544780d4;
              _DAT_544780c0 = _DAT_544780c0 * _DAT_544780d8;
              _DAT_544780c4 = _DAT_544780c4 * _DAT_544780d0;
              _DAT_544780c8 = _DAT_544780c8 * _DAT_544780d4;
              _DAT_544780cc = _DAT_544780cc * _DAT_544780d8;
              DAT_54478100 = _DAT_544780d0;
            }
            _DAT_544780f0 = (_DAT_544780c0 - _DAT_544780b8) * *(float *)(&DAT_54470560 + uVar19 * 4)
            ;
            DAT_544780e8 = _DAT_544780b8;
            _DAT_544780ec = (float)(((float10)_DAT_544780bc - (float10)_DAT_544780c0) * fVar23);
            _DAT_544780fc = (_DAT_544780cc - _DAT_544780c4) * *(float *)(&DAT_54470560 + uVar19 * 4)
            ;
            DAT_544780f4 = _DAT_544780c4;
            _DAT_544780f8 = (float)(((float10)_DAT_544780c8 - (float10)_DAT_544780cc) * fVar23);
            if ((_DAT_54478244 & 0x804) != 0) {
              pfVar9 = pfVar7;
              pfVar8 = pfVar11;
              pfVar14 = pfVar15;
              if ((_DAT_54478244 & 0x1000) != 0) {
                pfVar9 = _DAT_544781dc;
                pfVar8 = _DAT_544781dc;
                pfVar14 = _DAT_544781dc;
              }
              fVar12 = pfVar9[4];
              fVar17 = pfVar14[4];
              fVar20 = pfVar8[4];
              _DAT_544780ac = (float)CONCAT31(0x470000,SUB41(fVar12,0));
              _DAT_544780b0 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
              _DAT_544780b4 = (float)CONCAT31(0x470000,SUB41(fVar20,0));
              _DAT_5447814c =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478144 = _DAT_544780ac - _DAT_544781c0;
              _DAT_54478148 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
              _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
              _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
              _DAT_54478140 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478138 = _DAT_544780ac - _DAT_544781c0;
              _DAT_5447813c = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
              _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
              _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
              _DAT_54478134 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_5447812c = _DAT_544780ac - _DAT_544781c0;
              _DAT_54478130 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
              _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
              _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
              _DAT_54478158 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478150 = _DAT_544780ac - _DAT_544781c0;
              _DAT_54478154 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
            }
            if ((_DAT_54478244 & 3) != 0) {
              if ((_DAT_54478244 & 0x1000) != 0) {
                pfVar7 = _DAT_544781dc;
                pfVar11 = _DAT_544781dc;
                pfVar15 = _DAT_544781dc;
              }
              fVar12 = pfVar7[5];
              fVar17 = pfVar15[5];
              fVar20 = pfVar11[5];
              _DAT_544780ac = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
              _DAT_544780b0 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
              _DAT_544780b4 = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
              _DAT_5447817c =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478174 = _DAT_544780ac - _DAT_544781bc;
              _DAT_54478178 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
              _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
              _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
              _DAT_54478170 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478168 = _DAT_544780ac - _DAT_544781bc;
              _DAT_5447816c = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
              _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
              _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
              _DAT_54478164 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_5447815c = _DAT_544780ac - _DAT_544781bc;
              _DAT_54478160 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
              _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
              _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
              _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
              _DAT_54478188 =
                   (_DAT_544780b4 - _DAT_544780ac) * *(float *)(&DAT_54470560 + uVar19 * 4);
              DAT_54478180 = _DAT_544780ac - _DAT_544781bc;
              _DAT_54478184 = (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780b4) * fVar23);
            }
            _DAT_544780a8 = uVar19 - 1;
            _DAT_544781e0 = _DAT_544781dc[4];
            if ((_DAT_54478244 & 4) == 0) {
              _DAT_544781e0 = (float)((uint)_DAT_544781e0 | 0xff000000);
            }
            if ((_DAT_54478244 & 8) == 0) {
              _DAT_5447808c =
                   (double)(_DAT_544780f8 + (float)*(double *)(&DAT_54470458 + DAT_54478098 * 8));
              _DAT_54478084 =
                   (double)(_DAT_544780ec + (float)*(double *)(&DAT_54470458 + DAT_54478094 * 8));
            }
            else {
              _DAT_54478238 = _DAT_544780f8 * _DAT_54470448;
              _DAT_54478234 = _DAT_544780ec * _DAT_54470448;
              _DAT_5447823c = _DAT_54478104 * _DAT_54470448;
            }
            _DAT_54478118 = (double)(_DAT_54478124 + (float)_DAT_54470558);
            func_0x54463557();
          }
        }
      }
      else {
        _DAT_544781b0 =
             (float)(int)uVar22 * (*pfVar15 - *pfVar7) - (float)(int)uVar19 * (*pfVar11 - *pfVar7);
        _DAT_54478008 = uVar19;
        _DAT_54478010 = uVar22;
        if (((uint)_DAT_544781b0 & 0x80000000) != 0) goto override_jmp_54464081_case_0;
        if (uVar22 < uVar19) {
          uVar16 = -uVar16;
          DAT_544780dc = 0xffffffff;
        }
        else {
          DAT_544780dc = 0;
          pfVar9 = pfVar15;
          pfVar15 = pfVar11;
          uVar13 = uVar22;
          uVar22 = uVar19;
        }
        fVar23 = (float10)(int)uVar22 * ((float10)1 / (float10)_DAT_544781b0);
        fVar24 = ((float10)1 / (float10)_DAT_544781b0) * (float10)(int)uVar13;
        _DAT_5447804c = (double)(*pfVar7 + (float)_DAT_544704d8);
        _DAT_5447805c = (double)(*pfVar9 + (float)_DAT_544704d8);
        _DAT_5447803c =
             (double)((*pfVar9 - *pfVar7) * *(float *)(&DAT_54470560 + uVar22 * 4) +
                     (float)_DAT_544704d8);
        _DAT_54478034 =
             (double)((*pfVar15 - *pfVar7) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                     (float)_DAT_544704d8);
        _DAT_54478044 =
             (double)((*pfVar15 - *pfVar9) * *(float *)(&DAT_54470560 + uVar16 * 4) +
                     (float)_DAT_544704d8);
        fVar12 = pfVar7[2];
        _DAT_54478128 =
             (float)(((float10)pfVar15[2] - (float10)pfVar7[2]) *
                    (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        _DAT_54478124 =
             (float)(((float10)pfVar9[2] - (float10)pfVar7[2]) * fVar24 -
                    ((float10)pfVar15[2] - (float10)pfVar7[2]) * fVar23);
        _DAT_54478008 = uVar13;
        _DAT_54478010 = uVar22;
        _DAT_54478120 = fVar12;
        if ((_DAT_54478244 & 0x200) == 0) {
LAB_544643d9:
          _DAT_544780b8 = pfVar7[6];
          _DAT_544780bc = pfVar15[6];
          fVar12 = pfVar9[6];
          _DAT_544780c0 = fVar12;
        }
        else {
          pfVar7 = (float *)FUN_54463cb2();
          uVar19 = (uint)fVar12 & 7;
          pfVar9 = extraout_ECX;
          uVar16 = extraout_EDX;
          fVar23 = extraout_ST0;
          fVar24 = extraout_ST1;
          if (uVar19 == 0) goto LAB_544643d9;
          if (uVar19 == 5) {
            _DAT_544780c0 = extraout_ECX[6];
            _DAT_544780b8 = pfVar7[6];
            _DAT_544780bc = pfVar15[6];
            fVar12 = extraout_ECX[6];
            if (pfVar15[6] <= _DAT_544780c0) {
              _DAT_544780c0 = _DAT_544780c0 - _DAT_5447044c;
            }
            else {
              _DAT_544780c0 = _DAT_5447044c + _DAT_544780c0;
            }
          }
          else if (uVar19 == 3) {
            _DAT_544780bc = pfVar15[6];
            _DAT_544780b8 = pfVar7[6];
            fVar12 = extraout_ECX[6];
            _DAT_544780c0 = fVar12;
            if (pfVar7[6] <= _DAT_544780bc) {
              _DAT_544780bc = _DAT_544780bc - _DAT_5447044c;
            }
            else {
              _DAT_544780bc = _DAT_5447044c + _DAT_544780bc;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_544643d9;
            _DAT_544780b8 = pfVar7[6];
            _DAT_544780bc = pfVar15[6];
            fVar12 = extraout_ECX[6];
            _DAT_544780c0 = fVar12;
            if (pfVar15[6] <= _DAT_544780b8) {
              _DAT_544780b8 = _DAT_544780b8 - _DAT_5447044c;
            }
            else {
              _DAT_544780b8 = _DAT_5447044c + _DAT_544780b8;
            }
          }
        }
        if ((_DAT_54478244 & 0x400) == 0) {
LAB_544644ec:
          _DAT_544780c4 = pfVar7[7];
          _DAT_544780c8 = pfVar15[7];
          _DAT_544780cc = pfVar9[7];
        }
        else {
          pfVar7 = (float *)FUN_54463cb2();
          uVar19 = (uint)fVar12 & 7;
          pfVar9 = extraout_ECX_00;
          uVar16 = extraout_EDX_00;
          fVar23 = extraout_ST0_00;
          fVar24 = extraout_ST1_00;
          if (uVar19 == 0) goto LAB_544644ec;
          if (uVar19 == 5) {
            _DAT_544780cc = extraout_ECX_00[7];
            _DAT_544780c4 = pfVar7[7];
            _DAT_544780c8 = pfVar15[7];
            if (pfVar15[7] <= _DAT_544780cc) {
              _DAT_544780cc = _DAT_544780cc - _DAT_5447044c;
            }
            else {
              _DAT_544780cc = _DAT_5447044c + _DAT_544780cc;
            }
          }
          else if (uVar19 == 3) {
            _DAT_544780c8 = pfVar15[7];
            _DAT_544780c4 = pfVar7[7];
            _DAT_544780cc = extraout_ECX_00[7];
            if (pfVar7[7] <= _DAT_544780c8) {
              _DAT_544780c8 = _DAT_544780c8 - _DAT_5447044c;
            }
            else {
              _DAT_544780c8 = _DAT_5447044c + _DAT_544780c8;
            }
          }
          else {
            if (uVar19 != 6) goto LAB_544644ec;
            _DAT_544780c4 = pfVar7[7];
            _DAT_544780c8 = pfVar15[7];
            _DAT_544780cc = extraout_ECX_00[7];
            if (pfVar15[7] <= _DAT_544780c4) {
              _DAT_544780c4 = _DAT_544780c4 - _DAT_5447044c;
            }
            else {
              _DAT_544780c4 = _DAT_5447044c + _DAT_544780c4;
            }
          }
        }
        if ((_DAT_54478244 & 8) != 0) {
          _DAT_544780d0 = pfVar7[3];
          _DAT_544780d4 = pfVar15[3];
          _DAT_544780d8 = pfVar9[3];
          _DAT_54478108 =
               (float)(((float10)_DAT_544780d4 - (float10)_DAT_544780d0) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_54478104 =
               (float)(((float10)_DAT_544780d8 - (float10)_DAT_544780d0) * fVar24 -
                      ((float10)_DAT_544780d4 - (float10)_DAT_544780d0) * fVar23);
          _DAT_544780b8 = _DAT_544780b8 * _DAT_544780d0;
          _DAT_544780bc = _DAT_544780bc * _DAT_544780d4;
          _DAT_544780c0 = _DAT_544780c0 * _DAT_544780d8;
          _DAT_544780c4 = _DAT_544780c4 * _DAT_544780d0;
          _DAT_544780c8 = _DAT_544780c8 * _DAT_544780d4;
          _DAT_544780cc = _DAT_544780cc * _DAT_544780d8;
          DAT_54478100 = _DAT_544780d0;
        }
        DAT_544780e8 = _DAT_544780b8;
        _DAT_544780f0 =
             (float)(((float10)_DAT_544780bc - (float10)_DAT_544780b8) *
                    (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        _DAT_544780ec =
             (float)(((float10)_DAT_544780c0 - (float10)_DAT_544780b8) * fVar24 -
                    ((float10)_DAT_544780bc - (float10)_DAT_544780b8) * fVar23);
        DAT_544780f4 = _DAT_544780c4;
        _DAT_544780fc =
             (float)(((float10)_DAT_544780c8 - (float10)_DAT_544780c4) *
                    (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        _DAT_544780f8 =
             (float)(((float10)_DAT_544780cc - (float10)_DAT_544780c4) * fVar24 -
                    ((float10)_DAT_544780c8 - (float10)_DAT_544780c4) * fVar23);
        if ((_DAT_54478244 & 0x804) != 0) {
          pfVar8 = pfVar7;
          pfVar11 = pfVar9;
          pfVar14 = pfVar15;
          if ((_DAT_54478244 & 0x1000) != 0) {
            pfVar8 = _DAT_544781dc;
            pfVar11 = _DAT_544781dc;
            pfVar14 = _DAT_544781dc;
          }
          fVar12 = pfVar8[4];
          fVar17 = pfVar14[4];
          fVar20 = pfVar11[4];
          _DAT_544780ac = (float)CONCAT31(0x470000,SUB41(fVar12,0));
          _DAT_544780b0 = (float)CONCAT31(0x470000,SUB41(fVar17,0));
          _DAT_544780b4 = (float)CONCAT31(0x470000,SUB41(fVar20,0));
          DAT_54478144 = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478148 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_5447814c =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 8));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 8));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 8));
          DAT_54478138 = _DAT_544780ac - _DAT_544781c0;
          _DAT_5447813c =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478140 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x10));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x10));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x10));
          DAT_5447812c = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478130 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478134 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x470000,(char)((uint)fVar12 >> 0x18));
          _DAT_544780b0 = (float)CONCAT31(0x470000,(char)((uint)fVar17 >> 0x18));
          _DAT_544780b4 = (float)CONCAT31(0x470000,(char)((uint)fVar20 >> 0x18));
          DAT_54478150 = _DAT_544780ac - _DAT_544781c0;
          _DAT_54478154 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478158 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        }
        if ((_DAT_54478244 & 3) != 0) {
          if ((_DAT_54478244 & 0x1000) != 0) {
            pfVar7 = _DAT_544781dc;
            pfVar9 = _DAT_544781dc;
            pfVar15 = _DAT_544781dc;
          }
          fVar12 = pfVar7[5];
          fVar17 = pfVar15[5];
          fVar20 = pfVar9[5];
          _DAT_544780ac = (float)CONCAT31(0x4b0000,SUB41(fVar12,0));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,SUB41(fVar17,0));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,SUB41(fVar20,0));
          DAT_54478174 = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478178 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_5447817c =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 8));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 8));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 8));
          DAT_54478168 = _DAT_544780ac - _DAT_544781bc;
          _DAT_5447816c =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478170 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x10));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x10));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x10));
          DAT_5447815c = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478160 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478164 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
          _DAT_544780ac = (float)CONCAT31(0x4b0000,(char)((uint)fVar12 >> 0x18));
          _DAT_544780b0 = (float)CONCAT31(0x4b0000,(char)((uint)fVar17 >> 0x18));
          _DAT_544780b4 = (float)CONCAT31(0x4b0000,(char)((uint)fVar20 >> 0x18));
          DAT_54478180 = _DAT_544780ac - _DAT_544781bc;
          _DAT_54478184 =
               (float)(((float10)_DAT_544780b4 - (float10)_DAT_544780ac) * fVar24 -
                      ((float10)_DAT_544780b0 - (float10)_DAT_544780ac) * fVar23);
          _DAT_54478188 =
               (float)(((float10)_DAT_544780b0 - (float10)_DAT_544780ac) *
                      (float10)*(float *)(&DAT_54470560 + uVar13 * 4));
        }
        if (0x800 < ((uint)_DAT_54478014 & 0xffff) + uVar16 + uVar22) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        _DAT_544781e0 = _DAT_544781dc[4];
        if ((_DAT_54478244 & 4) == 0) {
          _DAT_544781e0 = (float)((uint)_DAT_544781e0 | 0xff000000);
        }
        if ((_DAT_54478244 & 8) == 0) {
          _DAT_5447808c =
               (double)(_DAT_544780f8 + (float)*(double *)(&DAT_54470458 + DAT_54478098 * 8));
          _DAT_54478084 =
               (double)(_DAT_544780ec + (float)*(double *)(&DAT_54470458 + DAT_54478094 * 8));
        }
        else {
          _DAT_54478238 = _DAT_544780f8 * _DAT_54470448;
          _DAT_54478234 = _DAT_544780ec * _DAT_54470448;
          _DAT_5447823c = _DAT_54478104 * _DAT_54470448;
        }
        _DAT_54478118 = (double)(_DAT_54478124 + (float)_DAT_54470558);
        _DAT_544780a8 = uVar22;
        func_0x5446368b();
        _DAT_54478120 = _DAT_54478120 + _DAT_54478128;
        DAT_544780e8 = DAT_544780e8 + _DAT_544780f0;
        DAT_544780f4 = DAT_544780f4 + _DAT_544780fc;
        DAT_54478100 = DAT_54478100 + _DAT_54478108;
        DAT_54478150 = DAT_54478150 + _DAT_54478158;
        DAT_5447812c = DAT_5447812c + _DAT_54478134;
        DAT_54478138 = DAT_54478138 + _DAT_54478140;
        DAT_54478144 = DAT_54478144 + _DAT_5447814c;
        DAT_5447815c = DAT_5447815c + _DAT_54478164;
        DAT_54478168 = DAT_54478168 + _DAT_54478170;
        DAT_54478174 = DAT_54478174 + _DAT_5447817c;
        DAT_54478180 = DAT_54478180 + _DAT_54478188;
        DAT_5447818c = DAT_5447818c + _DAT_54478194;
        DAT_54478198 = DAT_54478198 + _DAT_544781a0;
        DAT_544781a4 = DAT_544781a4 + _DAT_544781ac;
        _DAT_5447803c = (double)CONCAT44(DAT_5447803c_4,_DAT_54478044);
        _DAT_544780a8 = uVar16;
        func_0x5446368b();
      }
override_jmp_54464081_case_0:
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  return;
}


