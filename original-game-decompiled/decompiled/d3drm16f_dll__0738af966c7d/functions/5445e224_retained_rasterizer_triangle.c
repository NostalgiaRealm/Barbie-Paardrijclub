
/* ==== retained_rasterizer_triangle @ 5445e224 ==== 
 * signature: undefined retained_rasterizer_triangle(void)
 * body: 5445e224-5445e9be
 * note: Analyst-recovered code range 5445e9bd-5445e9be; original bytes unchanged. Evidence: inventory/directx-recovery/d3drm16f_dll__0738af966c7d/specific-evidence.json; Original short JMP immediately after an unconditional JMP; target is existing native code. Retain compiled unreachable instruction in preceding triangle function body.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 5445e9bd-5445e9be; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm16f_dll__0738af966c7d/specific-evidence.json; Original short JMP
   immediately after an unconditional JMP; target is existing native code. Retain compiled
   unreachable instruction in preceding triangle function body. */

void retained_rasterizer_triangle(int param_1,int param_2,int param_3,uint *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar9;
  float *pfVar10;
  uint extraout_EDX;
  uint extraout_EDX_00;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  uint *puVar16;
  float *pfVar17;
  uint *puVar18;
  undefined2 in_FPUControlWord;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  uint uStack_1c;
  
  uStack_1c = (uint)*(ushort *)(param_2 + 2);
  if (uStack_1c != 0) {
    _DAT_544a051c = 0x5445e9dd;
    _DAT_544a0460 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    _DAT_544a0464 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a04c8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a04d8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a04c0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a04ac = CONCAT22(DAT_544a04ac_2,in_FPUControlWord);
    _DAT_544a04b0 = _DAT_544a04ac;
    _DAT_544a04ac = _DAT_544a04ac | 0xc00;
    do {
      puVar16 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar11 = (float *)((*param_4 >> 0xb & 0x1fffe0) + param_3);
      _DAT_544a0520 = (float *)((*param_4 & 0xffff) * 0x20 + param_3);
      pfVar8 = (float *)((param_4[1] & 0xffff) * 0x20 + param_3);
      pfVar6 = pfVar8;
      pfVar12 = pfVar11;
      if (((_DAT_544a0460 != 1) && (pfVar6 = pfVar11, pfVar12 = pfVar8, _DAT_544a0464 == 0)) &&
         (pfVar6 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *_DAT_544a0520) * (pfVar8[1] - _DAT_544a0520[1]) <=
         (*pfVar8 - *_DAT_544a0520) * (pfVar11[1] - _DAT_544a0520[1]))) {
        pfVar6 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_544a0430 = (double)(pfVar6[1] + _DAT_544a04b8);
      _DAT_544a0420 = (double)(_DAT_544a0520[1] + _DAT_544a04b8);
      _DAT_544a0428 = (double)(pfVar12[1] + _DAT_544a04b8);
      param_4 = puVar16;
      if ((_DAT_544a0420 != _DAT_544a0428) || (_DAT_544a0428 != _DAT_544a0430)) {
        if ((((int)_DAT_544a0420 < (int)_DAT_544a0428) ||
            (pfVar8 = pfVar12, pfVar11 = _DAT_544a0520, pfVar10 = _DAT_544a0428, pfVar13 = pfVar6,
            pfVar15 = _DAT_544a0420, pfVar17 = _DAT_544a0430,
            (int)_DAT_544a0430 < (int)_DAT_544a0428)) &&
           ((pfVar8 = _DAT_544a0520, pfVar11 = pfVar6, pfVar10 = _DAT_544a0420, pfVar13 = pfVar12,
            pfVar15 = _DAT_544a0430, pfVar17 = _DAT_544a0428,
            (int)_DAT_544a0430 <= (int)_DAT_544a0420 && ((int)_DAT_544a0430 <= (int)_DAT_544a0428)))
           ) {
          pfVar8 = pfVar6;
          pfVar11 = pfVar12;
          pfVar10 = _DAT_544a0430;
          pfVar13 = _DAT_544a0520;
          pfVar15 = _DAT_544a0428;
          pfVar17 = _DAT_544a0420;
        }
        _DAT_544a04a8 = puVar16;
        if (pfVar10 == pfVar17) {
          pfVar15 = (float *)((int)pfVar15 - (int)pfVar17);
          pfVar6 = pfVar13;
          pfVar13 = pfVar11;
LAB_5445e52c:
          fVar20 = (float10)*pfVar8;
          fVar21 = (float10)*pfVar6;
          if (fVar20 < fVar21) {
            _DAT_544a0468 = (double)(pfVar8[2] + (float)_DAT_54499490);
            _DAT_544a04f8 = pfVar10;
            fVar22 = (float10)retained_rasterizer_row_address(pfVar13,pfVar6);
            if (pfVar15 == (float *)0x1) {
              _DAT_544a0488 = (double)(fVar20 + (float10)_DAT_54499450);
              _DAT_544a0470 = (double)(fVar22 + (float10)_DAT_54499490);
              _DAT_544a0438 = (double)(fVar21 + (float10)_DAT_54499450);
              uVar7 = _DAT_544a0488 >> 0x10;
              uVar14 = _DAT_544a0438 >> 0x10;
              param_4 = _DAT_544a04a8;
              if (uVar7 != uVar14) {
                uVar9 = uVar7;
                if (uVar14 <= uVar7) {
                  uVar9 = uVar14;
                  uVar14 = uVar7;
                }
                puVar16 = (uint *)((int)pfVar17 + uVar9 * 2);
                uVar14 = uVar14 - uVar9;
                if (7 < (int)uVar14) {
                  puVar18 = (uint *)((uint)puVar16 & 0xfffffffc);
                  uVar9 = ((uint)puVar16 & 3) >> 1;
                  uVar14 = (uVar14 - 2) + uVar9;
                  puVar16 = puVar18 + 1;
                  uVar7 = uVar14 >> 1;
                  *puVar18 = (*puVar18 ^ extraout_EDX_00) &
                             *(uint *)(exact_data_5445e1cc + uVar9 * 8) ^ extraout_EDX_00;
                  if (uVar7 < 1000) goto LAB_5445e633;
                  do {
                    uVar7 = uVar7 - 8;
                    *puVar16 = extraout_EDX_00;
                    puVar16[1] = extraout_EDX_00;
                    puVar16[2] = extraout_EDX_00;
                    puVar16[3] = extraout_EDX_00;
                    puVar16[4] = extraout_EDX_00;
                    puVar16[5] = extraout_EDX_00;
                    puVar16[6] = extraout_EDX_00;
                    puVar16[7] = extraout_EDX_00;
                    puVar16 = puVar16 + 8;
                  } while (7 < uVar7);
                  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
LAB_5445e633:
                    *puVar16 = extraout_EDX_00;
                    puVar16 = puVar16 + 1;
                  }
                  uVar14 = uVar14 & 1;
                  param_4 = _DAT_544a04a8;
                  if (uVar14 == 0) goto LAB_5445e99b;
                }
                do {
                  *(short *)puVar16 = (short)extraout_EDX_00;
                  puVar16 = (uint *)((int)puVar16 + 2);
                  uVar14 = uVar14 - 1;
                  param_4 = _DAT_544a04a8;
                } while (uVar14 != 0);
              }
            }
            else {
              _DAT_544a0490 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar13 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + (int)pfVar15 * 4));
              _DAT_544a0498 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar13 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + (int)pfVar15 * 4));
              _DAT_544a0478 =
                   (int)ROUND(_DAT_544993b4 *
                              (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                              *(float *)(&DAT_544994d8 + (int)pfVar15 * 4));
              _DAT_544a0470 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a0438 = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a0488 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a04d0 = _DAT_544a0478;
              _DAT_544a04cc = extraout_EDX_00;
              _DAT_544a04d4 = pfVar15;
              func_0x5445e9dd();
              param_4 = _DAT_544a04a8;
            }
          }
        }
        else if (pfVar15 == pfVar17) {
          pfVar17 = (float *)((int)pfVar17 - (int)pfVar10);
          if (pfVar17 != (float *)0x1) {
            fVar20 = (float10)*pfVar11;
            fVar21 = (float10)*pfVar13;
            if (fVar20 < fVar21) {
              _DAT_544a04e4 = (int)ROUND(_DAT_544993b4 * pfVar8[2]);
              _DAT_544a0468 = (double)(pfVar11[2] + (float)_DAT_54499490);
              _DAT_544a04f8 = pfVar10;
              fVar22 = (float10)retained_rasterizer_row_address(pfVar13);
              fVar19 = (float10)*pfVar8;
              _DAT_544a0480 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a0490 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar20 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + (int)pfVar17 * 4));
              _DAT_544a0498 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar21 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + (int)pfVar17 * 4));
              _DAT_544a0478 =
                   (int)ROUND(_DAT_544993b4 *
                              (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                              *(float *)(&DAT_544994d8 + (int)pfVar17 * 4));
              _DAT_544a0470 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a0438 = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a0488 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a04d0 = _DAT_544a0478;
              _DAT_544a04cc = extraout_EDX;
              _DAT_544a04d4 = pfVar17;
              func_0x5445e9dd();
              param_4 = _DAT_544a04a8;
            }
          }
        }
        else {
          if (pfVar15 == pfVar10) {
            pfVar15 = (float *)((int)pfVar17 - (int)pfVar10);
            pfVar6 = pfVar8;
            pfVar8 = pfVar11;
            pfVar17 = pfVar15;
            goto LAB_5445e52c;
          }
          _DAT_544a04f4 = pfVar10;
          _DAT_544a04f8 = pfVar8;
          if ((int)pfVar17 < (int)pfVar15) {
            fVar1 = *pfVar13;
            fVar2 = *pfVar11;
            _DAT_544a050c = (int)pfVar15 - (int)pfVar10;
            _DAT_544a0504 = (int)pfVar17 - (int)pfVar10;
            _DAT_544a0508 = (float *)(_DAT_544a050c - _DAT_544a0504);
            fVar3 = (float)_DAT_544a050c * (fVar1 - *pfVar8) -
                    (float)_DAT_544a0504 * (fVar2 - *pfVar8);
            if (_DAT_544a050c < _DAT_544a0504) {
              _DAT_544a0508 = (float *)-(int)_DAT_544a0508;
            }
            if (0.0 <= fVar3) {
              fVar5 = fVar1 + (float)_DAT_54499450;
              fVar4 = fVar2 + (float)_DAT_54499450;
              pfVar6 = pfVar11;
              pfVar11 = pfVar13;
LAB_5445e7a0:
              _DAT_544a0488 = (double)fVar4;
              _DAT_544a0438 = (double)fVar5;
              _DAT_544a0510 = (float)_DAT_544a0504 * (1.0 / fVar3);
              _DAT_544a0514 = (float)_DAT_544a050c * (1.0 / fVar3);
              _DAT_544a0498 =
                   (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544994d8 + _DAT_544a0504 * 4) +
                           (float)_DAT_54499450);
              if (_DAT_544a0498 < 0) {
                _DAT_544a0498 = _DAT_544a0498 + 1;
              }
              _DAT_544a0490 =
                   (double)((*pfVar6 - *pfVar8) * *(float *)(&DAT_544994d8 + _DAT_544a050c * 4) +
                           (float)_DAT_54499450);
              if (_DAT_544a0490 < 0) {
                _DAT_544a0490 = _DAT_544a0490 + 1;
              }
              _DAT_544a0480 = (double)(*pfVar8 + (float)_DAT_54499450);
              _DAT_544a04a0 =
                   (double)((fVar2 - fVar1) * *(float *)(&DAT_544994d8 + (int)_DAT_544a0508 * 4) +
                           (float)_DAT_54499450);
              if (_DAT_544a04a0 < 0) {
                _DAT_544a04a0 = _DAT_544a04a0 + 1;
              }
              retained_rasterizer_row_address();
              _DAT_544a04d0 = _DAT_544a0478;
              _DAT_544a04d4 = (float *)(_DAT_544a0504 + -1);
              if (_DAT_544a04d4 != (float *)0x0) {
                func_0x5445e9dd();
              }
              _DAT_544a0498 = (double)CONCAT44(DAT_544a0498_4,_DAT_544a04a0);
              _DAT_544a04d4 = _DAT_544a0508;
              func_0x5445e9dd();
              param_4 = _DAT_544a04a8;
            }
          }
          else {
            fVar1 = *pfVar11;
            fVar2 = *pfVar13;
            _DAT_544a050c = (int)pfVar17 - (int)pfVar10;
            _DAT_544a0504 = (int)pfVar15 - (int)pfVar10;
            _DAT_544a0508 = (float *)(_DAT_544a050c - _DAT_544a0504);
            fVar3 = (float)_DAT_544a0504 * (fVar2 - *pfVar8) -
                    (float)_DAT_544a050c * (fVar1 - *pfVar8);
            if (_DAT_544a050c < _DAT_544a0504) {
              _DAT_544a0508 = (float *)-(int)_DAT_544a0508;
            }
            if (0.0 <= fVar3) {
              fVar5 = fVar1 + (float)_DAT_54499450;
              fVar4 = fVar2 + (float)_DAT_54499450;
              pfVar6 = pfVar13;
              goto LAB_5445e7a0;
            }
          }
        }
      }
LAB_5445e99b:
      uStack_1c = uStack_1c - 1;
    } while (uStack_1c != 0);
  }
  return;
}


