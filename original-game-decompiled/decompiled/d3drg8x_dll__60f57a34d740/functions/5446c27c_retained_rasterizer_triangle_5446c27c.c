
/* ==== retained_rasterizer_triangle_5446c27c @ 5446c27c ==== 
 * signature: undefined retained_rasterizer_triangle_5446c27c(void)
 * body: 5446c27c-5446c442;5446c45f-5446d9b7
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x5446d3b1) */
/* WARNING: Removing unreachable block (ram,0x5446d3f5) */
/* WARNING: Removing unreachable block (ram,0x5446d436) */
/* WARNING: Removing unreachable block (ram,0x5446d43b) */
/* WARNING: Removing unreachable block (ram,0x5446d46d) */
/* WARNING: Removing unreachable block (ram,0x5446d469) */
/* WARNING: Removing unreachable block (ram,0x5446d46f) */
/* WARNING: Removing unreachable block (ram,0x5446d3fa) */
/* WARNING: Removing unreachable block (ram,0x5446d42c) */
/* WARNING: Removing unreachable block (ram,0x5446d428) */
/* WARNING: Removing unreachable block (ram,0x5446d42e) */
/* WARNING: Removing unreachable block (ram,0x5446d3b6) */
/* WARNING: Removing unreachable block (ram,0x5446d3e8) */
/* WARNING: Removing unreachable block (ram,0x5446d3e4) */
/* WARNING: Removing unreachable block (ram,0x5446d3ea) */
/* WARNING: Removing unreachable block (ram,0x5446cd64) */
/* WARNING: Removing unreachable block (ram,0x5446cda8) */
/* WARNING: Removing unreachable block (ram,0x5446cde9) */
/* WARNING: Removing unreachable block (ram,0x5446cdee) */
/* WARNING: Removing unreachable block (ram,0x5446ce20) */
/* WARNING: Removing unreachable block (ram,0x5446ce1c) */
/* WARNING: Removing unreachable block (ram,0x5446ce22) */
/* WARNING: Removing unreachable block (ram,0x5446cdad) */
/* WARNING: Removing unreachable block (ram,0x5446cddf) */
/* WARNING: Removing unreachable block (ram,0x5446cddb) */
/* WARNING: Removing unreachable block (ram,0x5446cde1) */
/* WARNING: Removing unreachable block (ram,0x5446cd69) */
/* WARNING: Removing unreachable block (ram,0x5446cd9b) */
/* WARNING: Removing unreachable block (ram,0x5446cd97) */
/* WARNING: Removing unreachable block (ram,0x5446cd9d) */
/* WARNING: Removing unreachable block (ram,0x5446c62b) */
/* WARNING: Removing unreachable block (ram,0x5446c66f) */
/* WARNING: Removing unreachable block (ram,0x5446c6b0) */
/* WARNING: Removing unreachable block (ram,0x5446c6b5) */
/* WARNING: Removing unreachable block (ram,0x5446c6e7) */
/* WARNING: Removing unreachable block (ram,0x5446c6e3) */
/* WARNING: Removing unreachable block (ram,0x5446c6e9) */
/* WARNING: Removing unreachable block (ram,0x5446c674) */
/* WARNING: Removing unreachable block (ram,0x5446c6a6) */
/* WARNING: Removing unreachable block (ram,0x5446c6a2) */
/* WARNING: Removing unreachable block (ram,0x5446c6a8) */
/* WARNING: Removing unreachable block (ram,0x5446c630) */
/* WARNING: Removing unreachable block (ram,0x5446c662) */
/* WARNING: Removing unreachable block (ram,0x5446c65e) */
/* WARNING: Removing unreachable block (ram,0x5446c664) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_5446c27c(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_5447a2f4 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_5447a2f4 + 8) == *(int *)(iVar6 + 8)) {
      _DAT_5447a2f8 = *(undefined4 *)(*_DAT_5447a2f4 + 0x2c);
      _DAT_5447a370 = _DAT_5447a2f4[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_5447a2e8 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_5447a2f4[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_5447a2f4[0xb] != 0)) * 0x10
      ;
      _DAT_5447a354 = *(undefined4 *)(iVar8 + 0x5447a3dc);
      _DAT_5447a358 = *(undefined4 *)(iVar8 + 0x5447a3e0);
      _DAT_5447a35c = *(undefined4 *)(iVar8 + 0x5447a3e4);
      _DAT_5447a360 = *(undefined4 *)(iVar8 + 0x5447a3e8);
      _DAT_5447a2d0 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_5447a2d4 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_5447a2ec = _DAT_5447a2e8;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_5447a36c = pfVar9[1] + _DAT_5447a340;
        _DAT_5447a368 = pfVar14[1] + _DAT_5447a340;
        _DAT_5447a364 = pfVar5[1] + _DAT_5447a340;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_5447a364;
        fVar10 = _DAT_5447a368;
        fVar17 = _DAT_5447a36c;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5446c443; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_5447a364 < (uint)_DAT_5447a368) * '\x02' +
               ((uint)_DAT_5447a368 < (uint)_DAT_5447a36c)) * '\x02' +
               ((uint)_DAT_5447a36c < (uint)_DAT_5447a364)) {
        case '\0':
          goto override_jmp_5446c43b_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_5447a36c;
          pfVar14 = pfVar5;
          fVar10 = _DAT_5447a364;
          fVar17 = _DAT_5447a368;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_5447a368;
          pfVar14 = pfVar9;
          fVar10 = _DAT_5447a36c;
          fVar17 = _DAT_5447a364;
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
        _DAT_5447a2f0 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_5447a364 = *pfVar15 - *pfVar5;
          _DAT_5447a348 = (code *)0x5446c1f8;
          if (((uint)_DAT_5447a364 & 0x80000000) != 0) goto override_jmp_5446c43b_case_0;
          _DAT_5447a328 = (double)(*pfVar5 + (float)_DAT_5446f4f8);
          _DAT_5447a318 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_5447a310 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_5447a330 = (double)(*pfVar15 + (float)_DAT_5446f4f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          if ((_DAT_5447a2ec & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5446c249();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_5447a3b8 = *(float *)((int)uVar20 + 0x18);
          DAT_5447a3bc = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_5447a3c0 = fVar13;
          if ((_DAT_5447a2ec & 8) == 0) {
LAB_5446cf3d:
            DAT_5447a3c4 = *(float *)((int)uVar20 + 0x1c);
            DAT_5447a3c8 = pfVar15[7];
            _DAT_5447a3cc = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5446c249();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_5446cf3d;
            if (uVar3 == 5) {
              _DAT_5447a3cc = extraout_ECX_02[7];
              DAT_5447a3c4 = *(float *)(iVar6 + 0x1c);
              DAT_5447a3c8 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5447a3cc) {
                _DAT_5447a3cc = _DAT_5447a3cc - _DAT_5446f44c;
              }
              else {
                _DAT_5447a3cc = _DAT_5446f44c + _DAT_5447a3cc;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_5447a3c4 = *(float *)(iVar6 + 0x1c);
              _DAT_5447a3cc = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_5447a3c8 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_5447a3c8 = _DAT_5446f44c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_5446cf3d;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_5447a3c8 = pfVar15[7];
              _DAT_5447a3cc = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_5447a3c4 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_5447a3c4 = _DAT_5446f44c + fVar13;
              }
            }
          }
          _DAT_5447a2e4 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_5447a2e8 & 1) == 0) {
LAB_5446d115:
            _DAT_5447a378 = (double)(DAT_5447a3b8 + (float)_DAT_5446f558);
            _DAT_5447a388 =
                 (double)((_DAT_5447a3c0 - DAT_5447a3b8) *
                          *(float *)(&DAT_5446f560 + _DAT_5447a2e4 * 4) + (float)_DAT_5446f558);
            _DAT_5447a380 =
                 (double)(((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) * fVar18 +
                         (float10)_DAT_5446f558);
            _DAT_5447a390 = (double)(DAT_5447a3c4 + (float)_DAT_5446f558);
            _DAT_5447a3a0 =
                 (double)((_DAT_5447a3cc - DAT_5447a3c4) *
                          *(float *)(&DAT_5446f560 + _DAT_5447a2e4 * 4) + (float)_DAT_5446f558);
            _DAT_5447a398 =
                 (double)(((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) * fVar18 +
                         (float10)_DAT_5446f558);
          }
          else {
            _DAT_5447a3d0 = *(float *)((int)uVar20 + 0xc);
            _DAT_5447a3d4 = pfVar15[3];
            _DAT_5447a3d8 = pfVar9[3];
            uVar3 = (int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 >> 0x1f;
            uVar4 = (int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 >> 0x1f;
            if ((((int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 ^ uVar3) - uVar3) +
                (((int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5447a2ec = _DAT_5447a2e8 & 0xfffffffe;
            }
            else {
              _DAT_5447a2ec = _DAT_5447a2e8;
              _DAT_5447a3b0 =
                   (_DAT_5447a3d8 - _DAT_5447a3d0) * *(float *)(&DAT_5446f560 + _DAT_5447a2e4 * 4);
              _DAT_5447a3ac = (float)(((float10)_DAT_5447a3d4 - (float10)_DAT_5447a3d0) * fVar18);
              DAT_5447a3b8 = DAT_5447a3b8 * _DAT_5447a3d0;
              DAT_5447a3bc = DAT_5447a3bc * _DAT_5447a3d4;
              _DAT_5447a3c0 = _DAT_5447a3c0 * _DAT_5447a3d8;
              DAT_5447a3c4 = DAT_5447a3c4 * _DAT_5447a3d0;
              DAT_5447a3c8 = DAT_5447a3c8 * _DAT_5447a3d4;
              _DAT_5447a3cc = _DAT_5447a3cc * _DAT_5447a3d8;
              _DAT_5447a3a8 = _DAT_5447a3d0;
            }
            if ((_DAT_5447a2ec & 1) == 0) goto LAB_5446d115;
            _DAT_5447a378 = (double)CONCAT44(DAT_5447a378_4,DAT_5447a3b8);
            _DAT_5447a388 =
                 (double)CONCAT44(DAT_5447a388_4,
                                  (_DAT_5447a3c0 - DAT_5447a3b8) *
                                  *(float *)(&DAT_5446f560 + _DAT_5447a2e4 * 4));
            _DAT_5447a380 = (float)(((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) * fVar18);
            _DAT_5447a390 = (double)CONCAT44(DAT_5447a390_4,DAT_5447a3c4);
            _DAT_5447a3a0 =
                 (double)CONCAT44(DAT_5447a3a0_4,
                                  (_DAT_5447a3cc - DAT_5447a3c4) *
                                  *(float *)(&DAT_5446f560 + _DAT_5447a2e4 * 4));
            _DAT_5447a398 = (float)(((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) * fVar18);
          }
          if ((_DAT_5447a2ec & 1) == 0) {
            _DAT_5447a2fc = (int)_DAT_5447a380 << 4;
            _DAT_5447a300 = (int)_DAT_5447a398 << 4;
            _DAT_5447a34c = FUN_5446b3d4;
            _DAT_5447a350 = FUN_5446b3f2;
          }
          else {
            _DAT_5447a34c = FUN_5446b41e;
            _DAT_5447a350 = FUN_5446b4ac;
            _DAT_5447a2fc = (int)_DAT_5447a380 + 0x2000000;
            _DAT_5447a300 = (int)_DAT_5447a398 + 0x2000000;
            _DAT_5447a304 = (int)_DAT_5447a3ac + 0x2000000;
          }
          (*_DAT_5447a348)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_5447a364 = *pfVar14 - *pfVar11;
            _DAT_5447a348 = (code *)0x5446c1f8;
            if (((uint)_DAT_5447a364 & 0x80000000) == 0) {
              _DAT_5447a328 = (double)(*pfVar7 + (float)_DAT_5446f4f8);
              _DAT_5447a318 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar16 * 4) +
                           (float)_DAT_5446f4f8);
              _DAT_5447a310 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar16 * 4) +
                           (float)_DAT_5446f4f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              if ((_DAT_5447a2ec & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_5446c249();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_5447a3b8 = pfVar7[6];
              DAT_5447a3bc = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_5447a3c0 = fVar13;
              if ((_DAT_5447a2ec & 8) == 0) {
LAB_5446d58a:
                DAT_5447a3c4 = pfVar7[7];
                DAT_5447a3c8 = pfVar14[7];
                _DAT_5447a3cc = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_5446c249();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_5446d58a;
                if (uVar3 == 5) {
                  _DAT_5447a3cc = extraout_ECX_04[7];
                  DAT_5447a3c4 = pfVar7[7];
                  DAT_5447a3c8 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5447a3cc) {
                    _DAT_5447a3cc = _DAT_5447a3cc - _DAT_5446f44c;
                  }
                  else {
                    _DAT_5447a3cc = _DAT_5446f44c + _DAT_5447a3cc;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_5447a3c4 = pfVar7[7];
                  _DAT_5447a3cc = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_5447a3c8 = fVar13 - _DAT_5446f44c;
                  }
                  else {
                    DAT_5447a3c8 = _DAT_5446f44c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_5446d58a;
                  fVar13 = pfVar7[7];
                  DAT_5447a3c8 = pfVar14[7];
                  _DAT_5447a3cc = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_5447a3c4 = fVar13 - _DAT_5446f44c;
                  }
                  else {
                    DAT_5447a3c4 = _DAT_5446f44c + fVar13;
                  }
                }
              }
              if ((_DAT_5447a2e8 & 1) == 0) {
LAB_5446d762:
                _DAT_5447a378 = (double)(DAT_5447a3b8 + (float)_DAT_5446f558);
                _DAT_5447a388 =
                     (double)((_DAT_5447a3c0 - DAT_5447a3b8) *
                              *(float *)(&DAT_5446f560 + uVar16 * 4) + (float)_DAT_5446f558);
                _DAT_5447a380 =
                     (double)(((float10)DAT_5447a3bc - (float10)_DAT_5447a3c0) * fVar18 +
                             (float10)_DAT_5446f558);
                _DAT_5447a390 = (double)(DAT_5447a3c4 + (float)_DAT_5446f558);
                _DAT_5447a3a0 =
                     (double)((_DAT_5447a3cc - DAT_5447a3c4) *
                              *(float *)(&DAT_5446f560 + uVar16 * 4) + (float)_DAT_5446f558);
                _DAT_5447a398 =
                     (double)(((float10)DAT_5447a3c8 - (float10)_DAT_5447a3cc) * fVar18 +
                             (float10)_DAT_5446f558);
              }
              else {
                _DAT_5447a3d0 = pfVar7[3];
                _DAT_5447a3d4 = pfVar14[3];
                _DAT_5447a3d8 = pfVar11[3];
                uVar3 = (int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 >> 0x1f;
                uVar4 = (int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 >> 0x1f;
                if ((((int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 ^ uVar3) - uVar3) +
                    (((int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5447a2ec = _DAT_5447a2e8 & 0xfffffffe;
                }
                else {
                  _DAT_5447a2ec = _DAT_5447a2e8;
                  _DAT_5447a3b0 =
                       (_DAT_5447a3d8 - _DAT_5447a3d0) * *(float *)(&DAT_5446f560 + uVar16 * 4);
                  _DAT_5447a3ac =
                       (float)(((float10)_DAT_5447a3d4 - (float10)_DAT_5447a3d8) * fVar18);
                  DAT_5447a3b8 = DAT_5447a3b8 * _DAT_5447a3d0;
                  DAT_5447a3bc = DAT_5447a3bc * _DAT_5447a3d4;
                  _DAT_5447a3c0 = _DAT_5447a3c0 * _DAT_5447a3d8;
                  DAT_5447a3c4 = DAT_5447a3c4 * _DAT_5447a3d0;
                  DAT_5447a3c8 = DAT_5447a3c8 * _DAT_5447a3d4;
                  _DAT_5447a3cc = _DAT_5447a3cc * _DAT_5447a3d8;
                  _DAT_5447a3a8 = _DAT_5447a3d0;
                }
                if ((_DAT_5447a2ec & 1) == 0) goto LAB_5446d762;
                _DAT_5447a378 = (double)CONCAT44(DAT_5447a378_4,DAT_5447a3b8);
                _DAT_5447a388 =
                     (double)CONCAT44(DAT_5447a388_4,
                                      (_DAT_5447a3c0 - DAT_5447a3b8) *
                                      *(float *)(&DAT_5446f560 + uVar16 * 4));
                _DAT_5447a380 = (float)(((float10)DAT_5447a3bc - (float10)_DAT_5447a3c0) * fVar18);
                _DAT_5447a390 = (double)CONCAT44(DAT_5447a390_4,DAT_5447a3c4);
                _DAT_5447a3a0 =
                     (double)CONCAT44(DAT_5447a3a0_4,
                                      (_DAT_5447a3cc - DAT_5447a3c4) *
                                      *(float *)(&DAT_5446f560 + uVar16 * 4));
                _DAT_5447a398 = (float)(((float10)DAT_5447a3c8 - (float10)_DAT_5447a3cc) * fVar18);
              }
              _DAT_5447a2e4 = uVar16 - 1;
              if ((_DAT_5447a2ec & 1) == 0) {
                _DAT_5447a2fc = (int)_DAT_5447a380 << 4;
                _DAT_5447a300 = (int)_DAT_5447a398 << 4;
                _DAT_5447a34c = FUN_5446b3d4;
                _DAT_5447a350 = FUN_5446b3f2;
              }
              else {
                _DAT_5447a34c = FUN_5446b41e;
                _DAT_5447a350 = FUN_5446b4ac;
                _DAT_5447a2fc = (int)_DAT_5447a380 + 0x2000000;
                _DAT_5447a300 = (int)_DAT_5447a398 + 0x2000000;
                _DAT_5447a304 = (int)_DAT_5447a3ac + 0x2000000;
              }
              if ((_DAT_5447a2ec & 1) == 0) {
                fVar10 = (float)((int)DAT_5447a378 + (int)_DAT_5447a388);
                fVar13 = (float)((int)DAT_5447a390 + (int)_DAT_5447a3a0);
              }
              else {
                _DAT_5447a3a8 = _DAT_5447a3a8 + _DAT_5447a3b0;
                fVar10 = DAT_5447a378 + _DAT_5447a388;
                fVar13 = DAT_5447a390 + _DAT_5447a3a0;
              }
              _DAT_5447a390 = (double)CONCAT44(DAT_5447a390_4,fVar13);
              _DAT_5447a378 = (double)CONCAT44(DAT_5447a378_4,fVar10);
              (*_DAT_5447a348)();
            }
          }
        }
        else {
          _DAT_5447a364 =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_5447a2d8 = uVar16;
          _DAT_5447a2e0 = uVar4;
          if (((uint)_DAT_5447a364 & 0x80000000) != 0) goto override_jmp_5446c43b_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_5447a348 = (code *)0x5446c114;
          }
          else {
            _DAT_5447a348 = (code *)0x5446c1f8;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_5447a364);
          fVar19 = ((float10)1 / (float10)_DAT_5447a364) * (float10)(int)uVar3;
          _DAT_5447a328 = (double)(*pfVar7 + (float)_DAT_5446f4f8);
          _DAT_5447a338 = (double)(*pfVar5 + (float)_DAT_5446f4f8);
          _DAT_5447a318 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar4 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_5447a310 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5446f560 + uVar3 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_5447a320 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_5446f560 + uVar12 * 4) +
                       (float)_DAT_5446f4f8);
          _DAT_5447a2d8 = uVar3;
          _DAT_5447a2e0 = uVar4;
          if ((_DAT_5447a2ec & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5446c249();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_5447a3b8 = *(float *)((int)uVar20 + 0x18);
          DAT_5447a3bc = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_5447a3c0 = fVar13;
          if ((_DAT_5447a2ec & 8) == 0) {
LAB_5446c804:
            DAT_5447a3c4 = *(float *)((int)uVar20 + 0x1c);
            DAT_5447a3c8 = pfVar14[7];
            _DAT_5447a3cc = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5446c249();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_5446c804;
            if (uVar12 == 5) {
              _DAT_5447a3cc = extraout_ECX_00[7];
              DAT_5447a3c4 = *(float *)(iVar6 + 0x1c);
              DAT_5447a3c8 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5447a3cc) {
                _DAT_5447a3cc = _DAT_5447a3cc - _DAT_5446f44c;
              }
              else {
                _DAT_5447a3cc = _DAT_5446f44c + _DAT_5447a3cc;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_5447a3c4 = *(float *)(iVar6 + 0x1c);
              _DAT_5447a3cc = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_5447a3c8 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_5447a3c8 = _DAT_5446f44c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_5446c804;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_5447a3c8 = pfVar14[7];
              _DAT_5447a3cc = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_5447a3c4 = fVar13 - _DAT_5446f44c;
              }
              else {
                DAT_5447a3c4 = _DAT_5446f44c + fVar13;
              }
            }
          }
          if ((_DAT_5447a2e8 & 1) == 0) {
LAB_5446c9f4:
            _DAT_5447a388 =
                 (double)(((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4) + (float10)_DAT_5446f558);
            _DAT_5447a378 = (double)(DAT_5447a3b8 + (float)_DAT_5446f558);
            _DAT_5447a380 =
                 (double)((((float10)_DAT_5447a3c0 - (float10)DAT_5447a3b8) * fVar19 -
                          ((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) * fVar18) +
                         (float10)_DAT_5446f558);
            _DAT_5447a3a0 =
                 (double)(((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4) + (float10)_DAT_5446f558);
            _DAT_5447a390 = (double)(DAT_5447a3c4 + (float)_DAT_5446f558);
            _DAT_5447a398 =
                 (double)((((float10)_DAT_5447a3cc - (float10)DAT_5447a3c4) * fVar19 -
                          ((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) * fVar18) +
                         (float10)_DAT_5446f558);
          }
          else {
            _DAT_5447a3d0 = *(float *)((int)uVar20 + 0xc);
            _DAT_5447a3d4 = pfVar14[3];
            _DAT_5447a3d8 = pfVar5[3];
            uVar12 = (int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 >> 0x1f;
            uVar16 = (int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 >> 0x1f;
            if ((((int)_DAT_5447a3d0 - (int)_DAT_5447a3d4 ^ uVar12) - uVar12) +
                (((int)_DAT_5447a3d8 - (int)_DAT_5447a3d4 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5447a2ec = _DAT_5447a2e8 & 0xfffffffe;
            }
            else {
              _DAT_5447a2ec = _DAT_5447a2e8;
              _DAT_5447a3b0 =
                   (float)(((float10)_DAT_5447a3d4 - (float10)_DAT_5447a3d0) *
                          (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
              _DAT_5447a3ac =
                   (float)(((float10)_DAT_5447a3d8 - (float10)_DAT_5447a3d0) * fVar19 -
                          ((float10)_DAT_5447a3d4 - (float10)_DAT_5447a3d0) * fVar18);
              DAT_5447a3b8 = DAT_5447a3b8 * _DAT_5447a3d0;
              DAT_5447a3bc = DAT_5447a3bc * _DAT_5447a3d4;
              _DAT_5447a3c0 = _DAT_5447a3c0 * _DAT_5447a3d8;
              DAT_5447a3c4 = DAT_5447a3c4 * _DAT_5447a3d0;
              DAT_5447a3c8 = DAT_5447a3c8 * _DAT_5447a3d4;
              _DAT_5447a3cc = _DAT_5447a3cc * _DAT_5447a3d8;
              _DAT_5447a3a8 = _DAT_5447a3d0;
            }
            if ((_DAT_5447a2ec & 1) == 0) goto LAB_5446c9f4;
            _DAT_5447a378 = (double)CONCAT44(DAT_5447a378_4,DAT_5447a3b8);
            _DAT_5447a388 =
                 (float)(((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) *
                        (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
            _DAT_5447a380 =
                 (float)(((float10)_DAT_5447a3c0 - (float10)DAT_5447a3b8) * fVar19 -
                        ((float10)DAT_5447a3bc - (float10)DAT_5447a3b8) * fVar18);
            _DAT_5447a390 = (double)CONCAT44(DAT_5447a390_4,DAT_5447a3c4);
            _DAT_5447a3a0 =
                 (float)(((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) *
                        (float10)*(float *)(&DAT_5446f560 + uVar3 * 4));
            _DAT_5447a398 =
                 (float)(((float10)_DAT_5447a3cc - (float10)DAT_5447a3c4) * fVar19 -
                        ((float10)DAT_5447a3c8 - (float10)DAT_5447a3c4) * fVar18);
          }
          if ((_DAT_5447a2ec & 1) == 0) {
            _DAT_5447a2fc = (int)_DAT_5447a380 << 4;
            _DAT_5447a300 = (int)_DAT_5447a398 << 4;
            _DAT_5447a34c = FUN_5446b3d4;
            _DAT_5447a350 = FUN_5446b3f2;
          }
          else {
            _DAT_5447a34c = FUN_5446b41e;
            _DAT_5447a350 = FUN_5446b4ac;
            _DAT_5447a2fc = (int)_DAT_5447a380 + 0x2000000;
            _DAT_5447a300 = (int)_DAT_5447a398 + 0x2000000;
            _DAT_5447a304 = (int)_DAT_5447a3ac + 0x2000000;
          }
          _DAT_5447a2e4 = uVar4;
          (*_DAT_5447a348)();
          if ((_DAT_5447a2ec & 1) == 0) {
            fVar10 = (float)((int)DAT_5447a378 + (int)_DAT_5447a388);
            fVar13 = (float)((int)DAT_5447a390 + (int)_DAT_5447a3a0);
          }
          else {
            _DAT_5447a3a8 = _DAT_5447a3a8 + _DAT_5447a3b0;
            fVar10 = DAT_5447a378 + _DAT_5447a388;
            fVar13 = DAT_5447a390 + _DAT_5447a3a0;
          }
          _DAT_5447a390 = (double)CONCAT44(DAT_5447a390_4,fVar13);
          _DAT_5447a378 = (double)CONCAT44(DAT_5447a378_4,fVar10);
          _DAT_5447a318 = (double)CONCAT44(DAT_5447a318_4,_DAT_5447a320);
          _DAT_5447a2e4 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_5447a348)();
        }
override_jmp_5446c43b_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


