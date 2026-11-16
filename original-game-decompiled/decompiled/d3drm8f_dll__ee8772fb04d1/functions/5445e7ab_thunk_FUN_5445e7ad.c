
/* ==== thunk_FUN_5445e7ad @ 5445e7ab ==== 
 * signature: undefined __stdcall thunk_FUN_5445e7ad(void)
 * body: 5445e7ab-5445e7ac
 * thunk to: FUN_5445e7ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_5445e7ad(void)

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
  int iVar10;
  int extraout_ECX_01;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  puVar16 = DAT_5449f4a8;
  while( true ) {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      uVar14 = *puVar16;
      puVar18 = puVar16 + 1;
      puVar16 = (uint *)((int)puVar16 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar11 = (float *)((uVar14 >> 0xb & 0x1fffe0) + in_stack_00000028);
      DAT_5449f520 = (float *)((uVar14 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar8 = (float *)((*puVar18 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar6 = pfVar8;
      pfVar12 = pfVar11;
      if (((DAT_5449f460 != 1) && (pfVar6 = pfVar11, pfVar12 = pfVar8, DAT_5449f464 == 0)) &&
         (pfVar6 = pfVar8, pfVar12 = pfVar11,
         (*pfVar11 - *DAT_5449f520) * (pfVar8[1] - DAT_5449f520[1]) <=
         (*pfVar8 - *DAT_5449f520) * (pfVar11[1] - DAT_5449f520[1]))) {
        pfVar6 = pfVar11;
        pfVar12 = pfVar8;
      }
      _DAT_5449f430 = (double)(pfVar6[1] + _DAT_5449f4b8);
      _DAT_5449f420 = (double)(DAT_5449f520[1] + _DAT_5449f4b8);
      _DAT_5449f428 = (double)(pfVar12[1] + _DAT_5449f4b8);
    } while ((DAT_5449f420 == DAT_5449f428) && (DAT_5449f428 == DAT_5449f430));
    if (((DAT_5449f420 < DAT_5449f428) ||
        (pfVar8 = pfVar12, pfVar11 = DAT_5449f520, iVar10 = DAT_5449f428, pfVar13 = pfVar6,
        iVar15 = DAT_5449f420, iVar17 = DAT_5449f430, DAT_5449f430 < DAT_5449f428)) &&
       ((pfVar8 = DAT_5449f520, pfVar11 = pfVar6, iVar10 = DAT_5449f420, pfVar13 = pfVar12,
        iVar15 = DAT_5449f430, iVar17 = DAT_5449f428, DAT_5449f430 <= DAT_5449f420 &&
        (DAT_5449f430 <= DAT_5449f428)))) {
      pfVar8 = pfVar6;
      pfVar11 = pfVar12;
      iVar10 = DAT_5449f430;
      pfVar13 = DAT_5449f520;
      iVar15 = DAT_5449f428;
      iVar17 = DAT_5449f420;
    }
    DAT_5449f4a8 = puVar16;
    if (iVar10 == iVar17) break;
    if (iVar15 != iVar17) {
      if (iVar15 == iVar10) {
        iVar15 = iVar17 - iVar10;
        pfVar6 = pfVar8;
        pfVar8 = pfVar11;
        iVar17 = iVar15;
        goto LAB_5445e348;
      }
      DAT_5449f4f4 = iVar10;
      DAT_5449f4f8 = pfVar8;
      if (iVar17 < iVar15) {
        fVar1 = *pfVar13;
        fVar2 = *pfVar11;
        DAT_5449f50c = iVar15 - iVar10;
        DAT_5449f504 = iVar17 - iVar10;
        DAT_5449f508 = DAT_5449f50c - DAT_5449f504;
        fVar3 = (float)DAT_5449f50c * (fVar1 - *pfVar8) - (float)DAT_5449f504 * (fVar2 - *pfVar8);
        if (DAT_5449f50c < DAT_5449f504) {
          DAT_5449f508 = -DAT_5449f508;
        }
        if (fVar3 < 0.0) goto LAB_5445e7cf;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar6 = pfVar11;
        pfVar11 = pfVar13;
      }
      else {
        fVar1 = *pfVar11;
        fVar2 = *pfVar13;
        DAT_5449f50c = iVar17 - iVar10;
        DAT_5449f504 = iVar15 - iVar10;
        DAT_5449f508 = DAT_5449f50c - DAT_5449f504;
        fVar3 = (float)DAT_5449f504 * (fVar2 - *pfVar8) - (float)DAT_5449f50c * (fVar1 - *pfVar8);
        if (DAT_5449f50c < DAT_5449f504) {
          DAT_5449f508 = -DAT_5449f508;
        }
        if (fVar3 < 0.0) goto LAB_5445e7cf;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar6 = pfVar13;
      }
      _DAT_5449f488 = (double)fVar4;
      _DAT_5449f438 = (double)fVar5;
      _DAT_5449f510 = (float)DAT_5449f504 * (1.0 / fVar3);
      _DAT_5449f514 = (float)DAT_5449f50c * (1.0 / fVar3);
      _DAT_5449f498 =
           (double)((*pfVar11 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_5449f504 * 4) +
                   (float)_DAT_54498450);
      if (DAT_5449f498 < 0) {
        DAT_5449f498 = DAT_5449f498 + 1;
      }
      _DAT_5449f490 =
           (double)((*pfVar6 - *pfVar8) * *(float *)(&DAT_544984d8 + DAT_5449f50c * 4) +
                   (float)_DAT_54498450);
      if (DAT_5449f490 < 0) {
        DAT_5449f490 = DAT_5449f490 + 1;
      }
      _DAT_5449f480 = (double)(*pfVar8 + (float)_DAT_54498450);
      _DAT_5449f4a0 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544984d8 + DAT_5449f508 * 4) +
                   (float)_DAT_54498450);
      if (DAT_5449f4a0 < 0) {
        DAT_5449f4a0 = DAT_5449f4a0 + 1;
      }
      FUN_5445dff8();
      _DAT_5449f4d0 = DAT_5449f478;
      iVar10 = DAT_5449f4e4 + DAT_5449f478;
      _DAT_5449f4d4 = DAT_5449f504 + -1;
      uVar14 = extraout_EDX_01;
      if (_DAT_5449f4d4 != 0) {
        FUN_5445e7f5(iVar10,extraout_EDX_01);
        iVar10 = extraout_ECX_01 + _DAT_5449f4d0;
        uVar14 = extraout_EDX_02;
      }
      _DAT_5449f498 = (double)CONCAT44(DAT_5449f498_4,DAT_5449f4a0);
      _DAT_5449f4d4 = DAT_5449f508;
      FUN_5445e7f5(iVar10,uVar14);
      FUN_5445e7ad();
      return;
    }
    iVar17 = iVar17 - iVar10;
    if (iVar17 != 1) {
      fVar20 = (float10)*pfVar11;
      fVar21 = (float10)*pfVar13;
      if (fVar20 < fVar21) {
        DAT_5449f4e4 = (int)ROUND(_DAT_544983b4 * pfVar8[2]);
        _DAT_5449f468 = (double)(pfVar11[2] + (float)_DAT_54498490);
        DAT_5449f4f8 = (float *)iVar10;
        fVar22 = (float10)FUN_5445dff8();
        fVar19 = (float10)*pfVar8;
        _DAT_5449f480 = (double)((float10)_DAT_54498450 + fVar19);
        DAT_5449f490 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar20 - fVar19) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
        DAT_5449f498 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar21 - fVar19) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
        DAT_5449f478 = (int)ROUND(_DAT_544983b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar8[2]) *
                                  *(float *)(&DAT_544984d8 + iVar17 * 4));
        DAT_5449f470 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
        _DAT_5449f438 = (double)((float10)_DAT_54498450 + fVar21);
        _DAT_5449f488 = (double)((float10)_DAT_54498450 + fVar20);
        _DAT_5449f4d0 = DAT_5449f478;
        DAT_5449f4cc = extraout_EDX;
        _DAT_5449f4d4 = iVar17;
        FUN_5445e7f5(DAT_5449f4e4,extraout_EDX);
        FUN_5445e7ad();
        return;
      }
LAB_5445e7cf:
      FUN_5445e7ad();
      return;
    }
  }
  iVar15 = iVar15 - iVar17;
  pfVar6 = pfVar13;
  pfVar13 = pfVar11;
LAB_5445e348:
  fVar20 = (float10)*pfVar8;
  fVar21 = (float10)*pfVar6;
  if (fVar21 <= fVar20) goto LAB_5445e7cf;
  _DAT_5449f468 = (double)(pfVar8[2] + (float)_DAT_54498490);
  DAT_5449f4f8 = (float *)iVar10;
  fVar22 = (float10)FUN_5445dff8();
  if (iVar15 != 1) {
    DAT_5449f490 = (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar13 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
    DAT_5449f498 = (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar13 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + iVar15 * 4));
    DAT_5449f478 = (int)ROUND(_DAT_544983b4 *
                              (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                              *(float *)(&DAT_544984d8 + iVar15 * 4));
    DAT_5449f470 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
    _DAT_5449f438 = (double)((float10)_DAT_54498450 + fVar21);
    _DAT_5449f488 = (double)((float10)_DAT_54498450 + fVar20);
    _DAT_5449f4d0 = DAT_5449f478;
    DAT_5449f4cc = extraout_EDX_00;
    _DAT_5449f4d4 = iVar15;
    FUN_5445e7f5(DAT_5449f468,extraout_EDX_00);
    FUN_5445e7ad();
    return;
  }
  _DAT_5449f488 = (double)(fVar20 + (float10)_DAT_54498450);
  _DAT_5449f470 = (double)(fVar22 + (float10)_DAT_54498490);
  _DAT_5449f438 = (double)(fVar21 + (float10)_DAT_54498450);
  uVar7 = DAT_5449f488 >> 0x10;
  uVar14 = DAT_5449f438 >> 0x10;
  if (uVar7 != uVar14) {
    uVar9 = uVar7;
    if (uVar14 <= uVar7) {
      uVar9 = uVar14;
      uVar14 = uVar7;
    }
    puVar16 = (uint *)(iVar17 + uVar9);
    uVar14 = uVar14 - uVar9;
    if (7 < (int)uVar14) {
      puVar18 = (uint *)((uint)puVar16 & 0xfffffffc);
      uVar9 = (uint)puVar16 & 3;
      uVar14 = (uVar14 - 4) + uVar9;
      puVar16 = puVar18 + 1;
      uVar7 = uVar14 >> 2;
      *puVar18 = (*puVar18 ^ extraout_EDX_00) & *(uint *)(exact_data_5445dfe8 + uVar9 * 4) ^
                 extraout_EDX_00;
      if (uVar7 < 1000) goto LAB_5445e44e;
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
LAB_5445e44e:
        *puVar16 = extraout_EDX_00;
        puVar16 = puVar16 + 1;
      }
      uVar14 = uVar14 & 3;
      if (uVar14 == 0) goto LAB_5445e467;
    }
    do {
      *(char *)puVar16 = (char)extraout_EDX_00;
      puVar16 = (uint *)((int)puVar16 + 1);
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
LAB_5445e467:
  FUN_5445e7cb();
  return;
}


