
/* ==== retained_rasterizer_triangle_5447b8d4 @ 5447b8d4 ==== 
 * signature: undefined retained_rasterizer_triangle_5447b8d4(void)
 * body: 5447b8d4-5447ba9a;5447bab7-5447d00f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed
 */

/* WARNING: Removing unreachable block (ram,0x5447ca09) */
/* WARNING: Removing unreachable block (ram,0x5447ca4d) */
/* WARNING: Removing unreachable block (ram,0x5447ca8e) */
/* WARNING: Removing unreachable block (ram,0x5447ca93) */
/* WARNING: Removing unreachable block (ram,0x5447cac5) */
/* WARNING: Removing unreachable block (ram,0x5447cac1) */
/* WARNING: Removing unreachable block (ram,0x5447cac7) */
/* WARNING: Removing unreachable block (ram,0x5447ca52) */
/* WARNING: Removing unreachable block (ram,0x5447ca84) */
/* WARNING: Removing unreachable block (ram,0x5447ca80) */
/* WARNING: Removing unreachable block (ram,0x5447ca86) */
/* WARNING: Removing unreachable block (ram,0x5447ca0e) */
/* WARNING: Removing unreachable block (ram,0x5447ca40) */
/* WARNING: Removing unreachable block (ram,0x5447ca3c) */
/* WARNING: Removing unreachable block (ram,0x5447ca42) */
/* WARNING: Removing unreachable block (ram,0x5447c3bc) */
/* WARNING: Removing unreachable block (ram,0x5447c400) */
/* WARNING: Removing unreachable block (ram,0x5447c441) */
/* WARNING: Removing unreachable block (ram,0x5447c446) */
/* WARNING: Removing unreachable block (ram,0x5447c478) */
/* WARNING: Removing unreachable block (ram,0x5447c474) */
/* WARNING: Removing unreachable block (ram,0x5447c47a) */
/* WARNING: Removing unreachable block (ram,0x5447c405) */
/* WARNING: Removing unreachable block (ram,0x5447c437) */
/* WARNING: Removing unreachable block (ram,0x5447c433) */
/* WARNING: Removing unreachable block (ram,0x5447c439) */
/* WARNING: Removing unreachable block (ram,0x5447c3c1) */
/* WARNING: Removing unreachable block (ram,0x5447c3f3) */
/* WARNING: Removing unreachable block (ram,0x5447c3ef) */
/* WARNING: Removing unreachable block (ram,0x5447c3f5) */
/* WARNING: Removing unreachable block (ram,0x5447bc83) */
/* WARNING: Removing unreachable block (ram,0x5447bcc7) */
/* WARNING: Removing unreachable block (ram,0x5447bd08) */
/* WARNING: Removing unreachable block (ram,0x5447bd0d) */
/* WARNING: Removing unreachable block (ram,0x5447bd3f) */
/* WARNING: Removing unreachable block (ram,0x5447bd3b) */
/* WARNING: Removing unreachable block (ram,0x5447bd41) */
/* WARNING: Removing unreachable block (ram,0x5447bccc) */
/* WARNING: Removing unreachable block (ram,0x5447bcfe) */
/* WARNING: Removing unreachable block (ram,0x5447bcfa) */
/* WARNING: Removing unreachable block (ram,0x5447bd00) */
/* WARNING: Removing unreachable block (ram,0x5447bc88) */
/* WARNING: Removing unreachable block (ram,0x5447bcba) */
/* WARNING: Removing unreachable block (ram,0x5447bcb6) */
/* WARNING: Removing unreachable block (ram,0x5447bcbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-blocks-evidence.json; exact
   FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller
   not claimed */

void retained_rasterizer_triangle_5447b8d4(int param_1,int param_2,int param_3,uint *param_4)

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
    _DAT_5448a314 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_5448a314 + 8) == *(int *)(iVar6 + 8)) {
      _DAT_5448a318 = *(undefined4 *)(*_DAT_5448a314 + 0x2c);
      _DAT_5448a390 = _DAT_5448a314[0xc];
      uVar3 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar4 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_5448a308 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar3 | uVar4 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_5448a314[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar3 != 0 || uVar4 != 0) && _DAT_5448a314[0xb] != 0)) * 0x10
      ;
      _DAT_5448a374 = *(undefined4 *)(iVar8 + 0x5448a3fc);
      _DAT_5448a378 = *(undefined4 *)(iVar8 + 0x5448a400);
      _DAT_5448a37c = *(undefined4 *)(iVar8 + 0x5448a404);
      _DAT_5448a380 = *(undefined4 *)(iVar8 + 0x5448a408);
      _DAT_5448a2f0 = *(undefined4 *)(iVar6 + 0x2c);
      _DAT_5448a2f4 = *(undefined4 *)(iVar6 + 0xc);
      _DAT_5448a30c = _DAT_5448a308;
      do {
        uVar3 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar14 = (float *)((uVar3 >> 0xb & 0x1fffe0) + param_3);
        pfVar5 = (float *)((uVar3 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        _DAT_5448a38c = pfVar9[1] + _DAT_5448a360;
        _DAT_5448a388 = pfVar14[1] + _DAT_5448a360;
        _DAT_5448a384 = pfVar5[1] + _DAT_5448a360;
        pfVar7 = pfVar5;
        pfVar11 = pfVar9;
        fVar13 = _DAT_5448a384;
        fVar10 = _DAT_5448a388;
        fVar17 = _DAT_5448a38c;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5447ba9b; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)_DAT_5448a384 < (uint)_DAT_5448a388) * '\x02' +
               ((uint)_DAT_5448a388 < (uint)_DAT_5448a38c)) * '\x02' +
               ((uint)_DAT_5448a38c < (uint)_DAT_5448a384)) {
        case '\0':
          goto override_jmp_5447ba93_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar14;
          fVar13 = _DAT_5448a38c;
          pfVar14 = pfVar5;
          fVar10 = _DAT_5448a384;
          fVar17 = _DAT_5448a388;
          break;
        default:
          pfVar7 = pfVar14;
          pfVar11 = pfVar5;
          fVar13 = _DAT_5448a388;
          pfVar14 = pfVar9;
          fVar10 = _DAT_5448a38c;
          fVar17 = _DAT_5448a384;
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
        _DAT_5448a310 = fVar13;
        if ((uVar16 == 0) ||
           (pfVar5 = pfVar11, pfVar9 = pfVar14, uVar3 = uVar16, pfVar15 = pfVar7, uVar4 == 0)) {
          uVar20 = CONCAT44(uVar3,pfVar5);
          _DAT_5448a384 = *pfVar15 - *pfVar5;
          _DAT_5448a368 = (code *)0x5447b850;
          if (((uint)_DAT_5448a384 & 0x80000000) != 0) goto override_jmp_5447ba93_case_0;
          _DAT_5448a348 = (double)(*pfVar5 + (float)_DAT_5447f4f8);
          _DAT_5448a338 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_5448a330 =
               (double)((*pfVar9 - *pfVar5) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_5448a350 = (double)(*pfVar15 + (float)_DAT_5447f4f8);
          fVar18 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar5);
          if ((_DAT_5448a30c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5447b8a1();
            pfVar9 = extraout_ECX_01;
            fVar18 = extraout_ST0_01;
          }
          DAT_5448a3d8 = *(float *)((int)uVar20 + 0x18);
          DAT_5448a3dc = pfVar15[6];
          fVar13 = pfVar9[6];
          _DAT_5448a3e0 = fVar13;
          if ((_DAT_5448a30c & 8) == 0) {
LAB_5447c595:
            DAT_5448a3e4 = *(float *)((int)uVar20 + 0x1c);
            DAT_5448a3e8 = pfVar15[7];
            _DAT_5448a3ec = pfVar9[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5447b8a1();
            iVar6 = (int)uVar20;
            uVar3 = (uint)fVar13 & 7;
            pfVar9 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
            if (uVar3 == 0) goto LAB_5447c595;
            if (uVar3 == 5) {
              _DAT_5448a3ec = extraout_ECX_02[7];
              DAT_5448a3e4 = *(float *)(iVar6 + 0x1c);
              DAT_5448a3e8 = pfVar15[7];
              if (pfVar15[7] <= _DAT_5448a3ec) {
                _DAT_5448a3ec = _DAT_5448a3ec - _DAT_5447f44c;
              }
              else {
                _DAT_5448a3ec = _DAT_5447f44c + _DAT_5448a3ec;
              }
            }
            else if (uVar3 == 3) {
              fVar13 = pfVar15[7];
              DAT_5448a3e4 = *(float *)(iVar6 + 0x1c);
              _DAT_5448a3ec = extraout_ECX_02[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_5448a3e8 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_5448a3e8 = _DAT_5447f44c + fVar13;
              }
            }
            else {
              if (uVar3 != 6) goto LAB_5447c595;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_5448a3e8 = pfVar15[7];
              _DAT_5448a3ec = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar13) {
                DAT_5448a3e4 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_5448a3e4 = _DAT_5447f44c + fVar13;
              }
            }
          }
          _DAT_5448a304 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((_DAT_5448a308 & 1) == 0) {
LAB_5447c76d:
            _DAT_5448a398 = (double)(DAT_5448a3d8 + (float)_DAT_5447f558);
            _DAT_5448a3a8 =
                 (double)((_DAT_5448a3e0 - DAT_5448a3d8) *
                          *(float *)(&DAT_5447f560 + _DAT_5448a304 * 4) + (float)_DAT_5447f558);
            _DAT_5448a3a0 =
                 (double)(((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) * fVar18 +
                         (float10)_DAT_5447f558);
            _DAT_5448a3b0 = (double)(DAT_5448a3e4 + (float)_DAT_5447f558);
            _DAT_5448a3c0 =
                 (double)((_DAT_5448a3ec - DAT_5448a3e4) *
                          *(float *)(&DAT_5447f560 + _DAT_5448a304 * 4) + (float)_DAT_5447f558);
            _DAT_5448a3b8 =
                 (double)(((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) * fVar18 +
                         (float10)_DAT_5447f558);
          }
          else {
            _DAT_5448a3f0 = *(float *)((int)uVar20 + 0xc);
            _DAT_5448a3f4 = pfVar15[3];
            _DAT_5448a3f8 = pfVar9[3];
            uVar3 = (int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 >> 0x1f;
            uVar4 = (int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 >> 0x1f;
            if ((((int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 ^ uVar3) - uVar3) +
                (((int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 ^ uVar4) - uVar4) < 0x80001) {
              _DAT_5448a30c = _DAT_5448a308 & 0xfffffffe;
            }
            else {
              _DAT_5448a30c = _DAT_5448a308;
              _DAT_5448a3d0 =
                   (_DAT_5448a3f8 - _DAT_5448a3f0) * *(float *)(&DAT_5447f560 + _DAT_5448a304 * 4);
              _DAT_5448a3cc = (float)(((float10)_DAT_5448a3f4 - (float10)_DAT_5448a3f0) * fVar18);
              DAT_5448a3d8 = DAT_5448a3d8 * _DAT_5448a3f0;
              DAT_5448a3dc = DAT_5448a3dc * _DAT_5448a3f4;
              _DAT_5448a3e0 = _DAT_5448a3e0 * _DAT_5448a3f8;
              DAT_5448a3e4 = DAT_5448a3e4 * _DAT_5448a3f0;
              DAT_5448a3e8 = DAT_5448a3e8 * _DAT_5448a3f4;
              _DAT_5448a3ec = _DAT_5448a3ec * _DAT_5448a3f8;
              _DAT_5448a3c8 = _DAT_5448a3f0;
            }
            if ((_DAT_5448a30c & 1) == 0) goto LAB_5447c76d;
            _DAT_5448a398 = (double)CONCAT44(DAT_5448a398_4,DAT_5448a3d8);
            _DAT_5448a3a8 =
                 (double)CONCAT44(DAT_5448a3a8_4,
                                  (_DAT_5448a3e0 - DAT_5448a3d8) *
                                  *(float *)(&DAT_5447f560 + _DAT_5448a304 * 4));
            _DAT_5448a3a0 = (float)(((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) * fVar18);
            _DAT_5448a3b0 = (double)CONCAT44(DAT_5448a3b0_4,DAT_5448a3e4);
            _DAT_5448a3c0 =
                 (double)CONCAT44(DAT_5448a3c0_4,
                                  (_DAT_5448a3ec - DAT_5448a3e4) *
                                  *(float *)(&DAT_5447f560 + _DAT_5448a304 * 4));
            _DAT_5448a3b8 = (float)(((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) * fVar18);
          }
          if ((_DAT_5448a30c & 1) == 0) {
            _DAT_5448a31c = (int)_DAT_5448a3a0 << 4;
            _DAT_5448a320 = (int)_DAT_5448a3b8 << 4;
            _DAT_5448a36c = FUN_5447a848;
            _DAT_5448a370 = FUN_5447a866;
          }
          else {
            _DAT_5448a36c = FUN_5447a892;
            _DAT_5448a370 = FUN_5447a920;
            _DAT_5448a31c = (int)_DAT_5448a3a0 + 0x2000000;
            _DAT_5448a320 = (int)_DAT_5448a3b8 + 0x2000000;
            _DAT_5448a324 = (int)_DAT_5448a3cc + 0x2000000;
          }
          (*_DAT_5448a368)();
        }
        else if (uVar12 == 0) {
          if (uVar16 != 1) {
            _DAT_5448a384 = *pfVar14 - *pfVar11;
            _DAT_5448a368 = (code *)0x5447b850;
            if (((uint)_DAT_5448a384 & 0x80000000) == 0) {
              _DAT_5448a348 = (double)(*pfVar7 + (float)_DAT_5447f4f8);
              _DAT_5448a338 =
                   (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar16 * 4) +
                           (float)_DAT_5447f4f8);
              _DAT_5448a330 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar16 * 4) +
                           (float)_DAT_5447f4f8);
              fVar18 = (float10)1 / ((float10)*pfVar14 - (float10)*pfVar11);
              if ((_DAT_5448a30c & 4) != 0) {
                pfVar7 = (float *)retained_rasterizer_abs_5447b8a1();
                pfVar11 = extraout_ECX_03;
                fVar18 = extraout_ST0_03;
              }
              DAT_5448a3d8 = pfVar7[6];
              DAT_5448a3dc = pfVar14[6];
              fVar13 = pfVar11[6];
              _DAT_5448a3e0 = fVar13;
              if ((_DAT_5448a30c & 8) == 0) {
LAB_5447cbe2:
                DAT_5448a3e4 = pfVar7[7];
                DAT_5448a3e8 = pfVar14[7];
                _DAT_5448a3ec = pfVar11[7];
              }
              else {
                pfVar7 = (float *)retained_rasterizer_abs_5447b8a1();
                uVar3 = (uint)fVar13 & 7;
                pfVar11 = extraout_ECX_04;
                fVar18 = extraout_ST0_04;
                if (uVar3 == 0) goto LAB_5447cbe2;
                if (uVar3 == 5) {
                  _DAT_5448a3ec = extraout_ECX_04[7];
                  DAT_5448a3e4 = pfVar7[7];
                  DAT_5448a3e8 = pfVar14[7];
                  if (pfVar14[7] <= _DAT_5448a3ec) {
                    _DAT_5448a3ec = _DAT_5448a3ec - _DAT_5447f44c;
                  }
                  else {
                    _DAT_5448a3ec = _DAT_5447f44c + _DAT_5448a3ec;
                  }
                }
                else if (uVar3 == 3) {
                  fVar13 = pfVar14[7];
                  DAT_5448a3e4 = pfVar7[7];
                  _DAT_5448a3ec = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar13) {
                    DAT_5448a3e8 = fVar13 - _DAT_5447f44c;
                  }
                  else {
                    DAT_5448a3e8 = _DAT_5447f44c + fVar13;
                  }
                }
                else {
                  if (uVar3 != 6) goto LAB_5447cbe2;
                  fVar13 = pfVar7[7];
                  DAT_5448a3e8 = pfVar14[7];
                  _DAT_5448a3ec = extraout_ECX_04[7];
                  if (pfVar14[7] <= fVar13) {
                    DAT_5448a3e4 = fVar13 - _DAT_5447f44c;
                  }
                  else {
                    DAT_5448a3e4 = _DAT_5447f44c + fVar13;
                  }
                }
              }
              if ((_DAT_5448a308 & 1) == 0) {
LAB_5447cdba:
                _DAT_5448a398 = (double)(DAT_5448a3d8 + (float)_DAT_5447f558);
                _DAT_5448a3a8 =
                     (double)((_DAT_5448a3e0 - DAT_5448a3d8) *
                              *(float *)(&DAT_5447f560 + uVar16 * 4) + (float)_DAT_5447f558);
                _DAT_5448a3a0 =
                     (double)(((float10)DAT_5448a3dc - (float10)_DAT_5448a3e0) * fVar18 +
                             (float10)_DAT_5447f558);
                _DAT_5448a3b0 = (double)(DAT_5448a3e4 + (float)_DAT_5447f558);
                _DAT_5448a3c0 =
                     (double)((_DAT_5448a3ec - DAT_5448a3e4) *
                              *(float *)(&DAT_5447f560 + uVar16 * 4) + (float)_DAT_5447f558);
                _DAT_5448a3b8 =
                     (double)(((float10)DAT_5448a3e8 - (float10)_DAT_5448a3ec) * fVar18 +
                             (float10)_DAT_5447f558);
              }
              else {
                _DAT_5448a3f0 = pfVar7[3];
                _DAT_5448a3f4 = pfVar14[3];
                _DAT_5448a3f8 = pfVar11[3];
                uVar3 = (int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 >> 0x1f;
                uVar4 = (int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 >> 0x1f;
                if ((((int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 ^ uVar3) - uVar3) +
                    (((int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 ^ uVar4) - uVar4) < 0x80001) {
                  _DAT_5448a30c = _DAT_5448a308 & 0xfffffffe;
                }
                else {
                  _DAT_5448a30c = _DAT_5448a308;
                  _DAT_5448a3d0 =
                       (_DAT_5448a3f8 - _DAT_5448a3f0) * *(float *)(&DAT_5447f560 + uVar16 * 4);
                  _DAT_5448a3cc =
                       (float)(((float10)_DAT_5448a3f4 - (float10)_DAT_5448a3f8) * fVar18);
                  DAT_5448a3d8 = DAT_5448a3d8 * _DAT_5448a3f0;
                  DAT_5448a3dc = DAT_5448a3dc * _DAT_5448a3f4;
                  _DAT_5448a3e0 = _DAT_5448a3e0 * _DAT_5448a3f8;
                  DAT_5448a3e4 = DAT_5448a3e4 * _DAT_5448a3f0;
                  DAT_5448a3e8 = DAT_5448a3e8 * _DAT_5448a3f4;
                  _DAT_5448a3ec = _DAT_5448a3ec * _DAT_5448a3f8;
                  _DAT_5448a3c8 = _DAT_5448a3f0;
                }
                if ((_DAT_5448a30c & 1) == 0) goto LAB_5447cdba;
                _DAT_5448a398 = (double)CONCAT44(DAT_5448a398_4,DAT_5448a3d8);
                _DAT_5448a3a8 =
                     (double)CONCAT44(DAT_5448a3a8_4,
                                      (_DAT_5448a3e0 - DAT_5448a3d8) *
                                      *(float *)(&DAT_5447f560 + uVar16 * 4));
                _DAT_5448a3a0 = (float)(((float10)DAT_5448a3dc - (float10)_DAT_5448a3e0) * fVar18);
                _DAT_5448a3b0 = (double)CONCAT44(DAT_5448a3b0_4,DAT_5448a3e4);
                _DAT_5448a3c0 =
                     (double)CONCAT44(DAT_5448a3c0_4,
                                      (_DAT_5448a3ec - DAT_5448a3e4) *
                                      *(float *)(&DAT_5447f560 + uVar16 * 4));
                _DAT_5448a3b8 = (float)(((float10)DAT_5448a3e8 - (float10)_DAT_5448a3ec) * fVar18);
              }
              _DAT_5448a304 = uVar16 - 1;
              if ((_DAT_5448a30c & 1) == 0) {
                _DAT_5448a31c = (int)_DAT_5448a3a0 << 4;
                _DAT_5448a320 = (int)_DAT_5448a3b8 << 4;
                _DAT_5448a36c = FUN_5447a848;
                _DAT_5448a370 = FUN_5447a866;
              }
              else {
                _DAT_5448a36c = FUN_5447a892;
                _DAT_5448a370 = FUN_5447a920;
                _DAT_5448a31c = (int)_DAT_5448a3a0 + 0x2000000;
                _DAT_5448a320 = (int)_DAT_5448a3b8 + 0x2000000;
                _DAT_5448a324 = (int)_DAT_5448a3cc + 0x2000000;
              }
              if ((_DAT_5448a30c & 1) == 0) {
                fVar10 = (float)((int)DAT_5448a398 + (int)_DAT_5448a3a8);
                fVar13 = (float)((int)DAT_5448a3b0 + (int)_DAT_5448a3c0);
              }
              else {
                _DAT_5448a3c8 = _DAT_5448a3c8 + _DAT_5448a3d0;
                fVar10 = DAT_5448a398 + _DAT_5448a3a8;
                fVar13 = DAT_5448a3b0 + _DAT_5448a3c0;
              }
              _DAT_5448a3b0 = (double)CONCAT44(DAT_5448a3b0_4,fVar13);
              _DAT_5448a398 = (double)CONCAT44(DAT_5448a398_4,fVar10);
              (*_DAT_5448a368)();
            }
          }
        }
        else {
          _DAT_5448a384 =
               (float)(int)uVar4 * (*pfVar14 - *pfVar7) - (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_5448a2f8 = uVar16;
          _DAT_5448a300 = uVar4;
          if (((uint)_DAT_5448a384 & 0x80000000) != 0) goto override_jmp_5447ba93_case_0;
          if (uVar4 < uVar16) {
            uVar12 = -uVar12;
            _DAT_5448a368 = (code *)0x5447b76c;
          }
          else {
            _DAT_5448a368 = (code *)0x5447b850;
            pfVar5 = pfVar14;
            pfVar14 = pfVar11;
            uVar3 = uVar4;
            uVar4 = uVar16;
          }
          uVar20 = CONCAT44(uVar12,pfVar7);
          fVar18 = (float10)(int)uVar4 * ((float10)1 / (float10)_DAT_5448a384);
          fVar19 = ((float10)1 / (float10)_DAT_5448a384) * (float10)(int)uVar3;
          _DAT_5448a348 = (double)(*pfVar7 + (float)_DAT_5447f4f8);
          _DAT_5448a358 = (double)(*pfVar5 + (float)_DAT_5447f4f8);
          _DAT_5448a338 =
               (double)((*pfVar5 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar4 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_5448a330 =
               (double)((*pfVar14 - *pfVar7) * *(float *)(&DAT_5447f560 + uVar3 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_5448a340 =
               (double)((*pfVar14 - *pfVar5) * *(float *)(&DAT_5447f560 + uVar12 * 4) +
                       (float)_DAT_5447f4f8);
          _DAT_5448a2f8 = uVar3;
          _DAT_5448a300 = uVar4;
          if ((_DAT_5448a30c & 4) != 0) {
            uVar20 = retained_rasterizer_abs_5447b8a1();
            pfVar5 = extraout_ECX;
            fVar18 = extraout_ST0;
            fVar19 = extraout_ST1;
          }
          DAT_5448a3d8 = *(float *)((int)uVar20 + 0x18);
          DAT_5448a3dc = pfVar14[6];
          fVar13 = pfVar5[6];
          _DAT_5448a3e0 = fVar13;
          if ((_DAT_5448a30c & 8) == 0) {
LAB_5447be5c:
            DAT_5448a3e4 = *(float *)((int)uVar20 + 0x1c);
            DAT_5448a3e8 = pfVar14[7];
            _DAT_5448a3ec = pfVar5[7];
          }
          else {
            uVar20 = retained_rasterizer_abs_5447b8a1();
            iVar6 = (int)uVar20;
            uVar12 = (uint)fVar13 & 7;
            pfVar5 = extraout_ECX_00;
            fVar18 = extraout_ST0_00;
            fVar19 = extraout_ST1_00;
            if (uVar12 == 0) goto LAB_5447be5c;
            if (uVar12 == 5) {
              _DAT_5448a3ec = extraout_ECX_00[7];
              DAT_5448a3e4 = *(float *)(iVar6 + 0x1c);
              DAT_5448a3e8 = pfVar14[7];
              if (pfVar14[7] <= _DAT_5448a3ec) {
                _DAT_5448a3ec = _DAT_5448a3ec - _DAT_5447f44c;
              }
              else {
                _DAT_5448a3ec = _DAT_5447f44c + _DAT_5448a3ec;
              }
            }
            else if (uVar12 == 3) {
              fVar13 = pfVar14[7];
              DAT_5448a3e4 = *(float *)(iVar6 + 0x1c);
              _DAT_5448a3ec = extraout_ECX_00[7];
              if (*(float *)(iVar6 + 0x1c) <= fVar13) {
                DAT_5448a3e8 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_5448a3e8 = _DAT_5447f44c + fVar13;
              }
            }
            else {
              if (uVar12 != 6) goto LAB_5447be5c;
              fVar13 = *(float *)(iVar6 + 0x1c);
              DAT_5448a3e8 = pfVar14[7];
              _DAT_5448a3ec = extraout_ECX_00[7];
              if (pfVar14[7] <= fVar13) {
                DAT_5448a3e4 = fVar13 - _DAT_5447f44c;
              }
              else {
                DAT_5448a3e4 = _DAT_5447f44c + fVar13;
              }
            }
          }
          if ((_DAT_5448a308 & 1) == 0) {
LAB_5447c04c:
            _DAT_5448a3a8 =
                 (double)(((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4) + (float10)_DAT_5447f558);
            _DAT_5448a398 = (double)(DAT_5448a3d8 + (float)_DAT_5447f558);
            _DAT_5448a3a0 =
                 (double)((((float10)_DAT_5448a3e0 - (float10)DAT_5448a3d8) * fVar19 -
                          ((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) * fVar18) +
                         (float10)_DAT_5447f558);
            _DAT_5448a3c0 =
                 (double)(((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4) + (float10)_DAT_5447f558);
            _DAT_5448a3b0 = (double)(DAT_5448a3e4 + (float)_DAT_5447f558);
            _DAT_5448a3b8 =
                 (double)((((float10)_DAT_5448a3ec - (float10)DAT_5448a3e4) * fVar19 -
                          ((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) * fVar18) +
                         (float10)_DAT_5447f558);
          }
          else {
            _DAT_5448a3f0 = *(float *)((int)uVar20 + 0xc);
            _DAT_5448a3f4 = pfVar14[3];
            _DAT_5448a3f8 = pfVar5[3];
            uVar12 = (int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 >> 0x1f;
            uVar16 = (int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 >> 0x1f;
            if ((((int)_DAT_5448a3f0 - (int)_DAT_5448a3f4 ^ uVar12) - uVar12) +
                (((int)_DAT_5448a3f8 - (int)_DAT_5448a3f4 ^ uVar16) - uVar16) < 0x80001) {
              _DAT_5448a30c = _DAT_5448a308 & 0xfffffffe;
            }
            else {
              _DAT_5448a30c = _DAT_5448a308;
              _DAT_5448a3d0 =
                   (float)(((float10)_DAT_5448a3f4 - (float10)_DAT_5448a3f0) *
                          (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
              _DAT_5448a3cc =
                   (float)(((float10)_DAT_5448a3f8 - (float10)_DAT_5448a3f0) * fVar19 -
                          ((float10)_DAT_5448a3f4 - (float10)_DAT_5448a3f0) * fVar18);
              DAT_5448a3d8 = DAT_5448a3d8 * _DAT_5448a3f0;
              DAT_5448a3dc = DAT_5448a3dc * _DAT_5448a3f4;
              _DAT_5448a3e0 = _DAT_5448a3e0 * _DAT_5448a3f8;
              DAT_5448a3e4 = DAT_5448a3e4 * _DAT_5448a3f0;
              DAT_5448a3e8 = DAT_5448a3e8 * _DAT_5448a3f4;
              _DAT_5448a3ec = _DAT_5448a3ec * _DAT_5448a3f8;
              _DAT_5448a3c8 = _DAT_5448a3f0;
            }
            if ((_DAT_5448a30c & 1) == 0) goto LAB_5447c04c;
            _DAT_5448a398 = (double)CONCAT44(DAT_5448a398_4,DAT_5448a3d8);
            _DAT_5448a3a8 =
                 (float)(((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) *
                        (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
            _DAT_5448a3a0 =
                 (float)(((float10)_DAT_5448a3e0 - (float10)DAT_5448a3d8) * fVar19 -
                        ((float10)DAT_5448a3dc - (float10)DAT_5448a3d8) * fVar18);
            _DAT_5448a3b0 = (double)CONCAT44(DAT_5448a3b0_4,DAT_5448a3e4);
            _DAT_5448a3c0 =
                 (float)(((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) *
                        (float10)*(float *)(&DAT_5447f560 + uVar3 * 4));
            _DAT_5448a3b8 =
                 (float)(((float10)_DAT_5448a3ec - (float10)DAT_5448a3e4) * fVar19 -
                        ((float10)DAT_5448a3e8 - (float10)DAT_5448a3e4) * fVar18);
          }
          if ((_DAT_5448a30c & 1) == 0) {
            _DAT_5448a31c = (int)_DAT_5448a3a0 << 4;
            _DAT_5448a320 = (int)_DAT_5448a3b8 << 4;
            _DAT_5448a36c = FUN_5447a848;
            _DAT_5448a370 = FUN_5447a866;
          }
          else {
            _DAT_5448a36c = FUN_5447a892;
            _DAT_5448a370 = FUN_5447a920;
            _DAT_5448a31c = (int)_DAT_5448a3a0 + 0x2000000;
            _DAT_5448a320 = (int)_DAT_5448a3b8 + 0x2000000;
            _DAT_5448a324 = (int)_DAT_5448a3cc + 0x2000000;
          }
          _DAT_5448a304 = uVar4;
          (*_DAT_5448a368)();
          if ((_DAT_5448a30c & 1) == 0) {
            fVar10 = (float)((int)DAT_5448a398 + (int)_DAT_5448a3a8);
            fVar13 = (float)((int)DAT_5448a3b0 + (int)_DAT_5448a3c0);
          }
          else {
            _DAT_5448a3c8 = _DAT_5448a3c8 + _DAT_5448a3d0;
            fVar10 = DAT_5448a398 + _DAT_5448a3a8;
            fVar13 = DAT_5448a3b0 + _DAT_5448a3c0;
          }
          _DAT_5448a3b0 = (double)CONCAT44(DAT_5448a3b0_4,fVar13);
          _DAT_5448a398 = (double)CONCAT44(DAT_5448a398_4,fVar10);
          _DAT_5448a338 = (double)CONCAT44(DAT_5448a338_4,_DAT_5448a340);
          _DAT_5448a304 = (int)((ulonglong)uVar20 >> 0x20);
          (*_DAT_5448a368)();
        }
override_jmp_5447ba93_case_0:
        uStack_20 = uStack_20 - 1;
      } while (uStack_20 != 0);
    }
  }
  return;
}


