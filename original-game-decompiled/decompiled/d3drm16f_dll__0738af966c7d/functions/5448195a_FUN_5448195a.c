
/* ==== FUN_5448195a @ 5448195a ==== 
 * signature: undefined __stdcall FUN_5448195a(void)
 * body: 5448195a-54481977
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5448195a(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar12;
  int extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar13;
  int extraout_EDX_01;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  ushort *puVar21;
  int iVar22;
  undefined2 *puVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  pfVar9 = DAT_544a4bc0;
  while( true ) {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      pfVar19 = (float *)((int)pfVar9 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar14 = (float *)(((uint)*pfVar9 >> 0xb & 0x1fffe0) + in_stack_00000028);
      pfVar8 = (float *)(((uint)*pfVar9 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar9 = (float *)(((uint)pfVar9[1] & 0xffff) * 0x20 + in_stack_00000028);
      pfVar10 = pfVar9;
      pfVar15 = pfVar14;
      if (((DAT_544a4b60 != 1) && (pfVar10 = pfVar14, pfVar15 = pfVar9, DAT_544a4b64 == 0)) &&
         (pfVar10 = pfVar9, pfVar15 = pfVar14,
         (*pfVar14 - *pfVar8) * (pfVar9[1] - pfVar8[1]) <=
         (*pfVar9 - *pfVar8) * (pfVar14[1] - pfVar8[1]))) {
        pfVar10 = pfVar14;
        pfVar15 = pfVar9;
      }
      _DAT_544a4b30 = (double)(pfVar10[1] + _DAT_544a4bd0);
      _DAT_544a4b20 = (double)(pfVar8[1] + _DAT_544a4bd0);
      _DAT_544a4b28 = (double)(pfVar15[1] + _DAT_544a4bd0);
      pfVar9 = pfVar19;
    } while ((DAT_544a4b20 == DAT_544a4b28) && (DAT_544a4b28 == DAT_544a4b30));
    if (((DAT_544a4b20 < DAT_544a4b28) ||
        (pfVar14 = pfVar15, pfVar11 = pfVar8, iVar12 = DAT_544a4b28, pfVar16 = pfVar10,
        iVar18 = DAT_544a4b20, pfVar20 = pfVar8, iVar22 = DAT_544a4b30, DAT_544a4b30 < DAT_544a4b28)
        ) && ((pfVar14 = pfVar8, pfVar11 = pfVar10, iVar12 = DAT_544a4b20, pfVar16 = pfVar15,
              iVar18 = DAT_544a4b30, pfVar20 = pfVar19, iVar22 = DAT_544a4b28,
              DAT_544a4b30 <= DAT_544a4b20 && (DAT_544a4b30 <= DAT_544a4b28)))) {
      pfVar14 = pfVar10;
      pfVar11 = pfVar15;
      iVar12 = DAT_544a4b30;
      pfVar16 = pfVar8;
      iVar18 = DAT_544a4b28;
      pfVar20 = pfVar8;
      iVar22 = DAT_544a4b20;
    }
    DAT_544a4bc0 = pfVar19;
    if (iVar12 == iVar22) break;
    if (iVar18 != iVar22) {
      if (iVar18 == iVar12) {
        iVar18 = iVar22 - iVar12;
        pfVar9 = pfVar14;
        pfVar14 = pfVar11;
        goto LAB_544812e1;
      }
      DAT_544a4c0c = iVar12;
      DAT_544a4c10 = pfVar14;
      if (iVar22 < iVar18) {
        fVar1 = *pfVar16;
        fVar2 = *pfVar11;
        DAT_544a4c24 = iVar18 - iVar12;
        DAT_544a4c1c = iVar22 - iVar12;
        DAT_544a4c20 = DAT_544a4c24 - DAT_544a4c1c;
        fVar4 = (float)DAT_544a4c24 * (fVar1 - *pfVar14) - (float)DAT_544a4c1c * (fVar2 - *pfVar14);
        if (DAT_544a4c24 < DAT_544a4c1c) {
          DAT_544a4c20 = -DAT_544a4c20;
        }
        if (fVar4 < 0.0) goto LAB_5448197c;
        fVar6 = fVar1 + (float)_DAT_54499450;
        fVar5 = fVar2 + (float)_DAT_54499450;
        pfVar9 = pfVar11;
        pfVar11 = pfVar16;
      }
      else {
        fVar1 = *pfVar11;
        fVar2 = *pfVar16;
        DAT_544a4c24 = iVar22 - iVar12;
        DAT_544a4c1c = iVar18 - iVar12;
        DAT_544a4c20 = DAT_544a4c24 - DAT_544a4c1c;
        fVar4 = (float)DAT_544a4c1c * (fVar2 - *pfVar14) - (float)DAT_544a4c24 * (fVar1 - *pfVar14);
        if (DAT_544a4c24 < DAT_544a4c1c) {
          DAT_544a4c20 = -DAT_544a4c20;
        }
        if (fVar4 < 0.0) goto LAB_5448197c;
        fVar6 = fVar1 + (float)_DAT_54499450;
        fVar5 = fVar2 + (float)_DAT_54499450;
        pfVar9 = pfVar16;
      }
      _DAT_544a4ba0 = (double)fVar5;
      _DAT_544a4b38 = (double)fVar6;
      _DAT_544a4c28 = (float)DAT_544a4c1c * (1.0 / fVar4);
      _DAT_544a4c2c = (float)DAT_544a4c24 * (1.0 / fVar4);
      _DAT_544a4bb0 =
           (double)((*pfVar11 - *pfVar14) * *(float *)(&DAT_544994d8 + DAT_544a4c1c * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4bb0 < 0) {
        DAT_544a4bb0 = DAT_544a4bb0 + 1;
      }
      _DAT_544a4ba8 =
           (double)((*pfVar9 - *pfVar14) * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4ba8 < 0) {
        DAT_544a4ba8 = DAT_544a4ba8 + 1;
      }
      _DAT_544a4b98 = (double)(*pfVar14 + (float)_DAT_54499450);
      _DAT_544a4bb8 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544994d8 + DAT_544a4c20 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4bb8 < 0) {
        DAT_544a4bb8 = DAT_544a4bb8 + 1;
      }
      fVar1 = pfVar14[2];
      _DAT_544a4bfc = (double)(fVar1 + (float)_DAT_54499490);
      _DAT_544a4b90 =
           (double)((pfVar9[2] - fVar1) * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) +
                   (float)_DAT_54499490);
      _DAT_544a4b88 =
           (double)(((pfVar11[2] - fVar1) * _DAT_544a4c2c - (pfVar9[2] - fVar1) * _DAT_544a4c28) +
                   (float)_DAT_54499490);
      fVar2 = (float)((int)pfVar14[4] << 8) * _DAT_544993a8;
      _DAT_544a4bc4 = (int)pfVar9[4] << 8;
      fVar1 = (float)_DAT_544a4bc4 * _DAT_544993a8 - fVar2;
      _DAT_544a4b68 = (double)(fVar2 + (float)_DAT_54499450);
      _DAT_544a4b70 =
           (double)(fVar1 * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) + (float)_DAT_54499450);
      _DAT_544a4b78 =
           (double)((((float)((int)pfVar11[4] << 8) * _DAT_544993a8 - fVar2) * _DAT_544a4c2c -
                    fVar1 * _DAT_544a4c28) + (float)_DAT_54499450);
      FUN_54480f04();
      _DAT_544a4be8 = DAT_544a4b90;
      iVar12 = DAT_544a4bfc + DAT_544a4b90;
      iVar18 = (int)DAT_544a4b68 + _DAT_544a4b70;
      _DAT_544a4bec = DAT_544a4c1c + -1;
      if (_DAT_544a4bec != 0) {
        FUN_544819a8(iVar12,iVar18);
        iVar12 = extraout_ECX_01 + _DAT_544a4be8;
        iVar18 = extraout_EDX_01 + _DAT_544a4b70;
      }
      _DAT_544a4bb0 = (double)CONCAT44(DAT_544a4bb0_4,DAT_544a4bb8);
      _DAT_544a4bec = DAT_544a4c20;
      FUN_544819a8(iVar12,iVar18);
      FUN_5448195a();
      return;
    }
    iVar22 = iVar22 - iVar12;
    if (iVar22 != 1) {
      fVar25 = (float10)*pfVar11;
      fVar26 = (float10)*pfVar16;
      if (fVar25 < fVar26) {
        _DAT_544a4c38 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
        _DAT_544a4c3c = (float)((int)pfVar16[4] << 8) * _DAT_544993a8;
        _DAT_544a4bc4 = (int)pfVar14[4] << 8;
        DAT_544a4b68 = (float)_DAT_544a4bc4 * _DAT_544993a8;
        DAT_544a4bfc = (int)ROUND(_DAT_544993b4 * pfVar14[2]);
        _DAT_544a4b80 = (double)(pfVar11[2] + (float)_DAT_54499490);
        _DAT_544a4b78 =
             (int)ROUND((float10)_DAT_544993b0 *
                        ((float10)_DAT_544a4c3c - (float10)_DAT_544a4c38) *
                        ((float10)1 / (fVar26 - fVar25)));
        DAT_544a4c10 = (float *)iVar12;
        fVar27 = (float10)FUN_54480f04();
        fVar1 = DAT_544a4b68;
        fVar24 = (float10)*pfVar14;
        _DAT_544a4b98 = (double)((float10)_DAT_54499450 + fVar24);
        DAT_544a4ba8 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar25 - fVar24) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar22 * 4));
        DAT_544a4bb0 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar26 - fVar24) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar22 * 4));
        DAT_544a4b90 = (int)ROUND(_DAT_544993b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar14[2]) *
                                  *(float *)(&DAT_544994d8 + iVar22 * 4));
        DAT_544a4b88 = (int)ROUND((float10)_DAT_544993b4 * fVar27);
        _DAT_544a4b38 = (double)((float10)_DAT_54499450 + fVar26);
        _DAT_544a4ba0 = (double)((float10)_DAT_54499450 + fVar25);
        DAT_544a4b68 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a4b68);
        _DAT_544a4b70 =
             (int)ROUND(_DAT_544993b0 *
                        (_DAT_544a4c38 - fVar1) * *(float *)(&DAT_544994d8 + iVar22 * 4));
        _DAT_544a4be8 = DAT_544a4b90;
        _DAT_544a4be4 = extraout_EDX;
        _DAT_544a4bec = iVar22;
        FUN_544819a8(DAT_544a4bfc,(int)DAT_544a4b68);
        FUN_5448195a();
        return;
      }
LAB_5448197c:
      FUN_5448195a();
      return;
    }
  }
  iVar18 = iVar18 - iVar22;
  pfVar9 = pfVar16;
  pfVar16 = pfVar11;
  pfVar20 = pfVar11;
LAB_544812e1:
  fVar25 = (float10)*pfVar14;
  fVar26 = (float10)*pfVar9;
  if (fVar26 <= fVar25) goto LAB_5448197c;
  _DAT_544a4c38 = (float)((int)pfVar14[4] << 8) * _DAT_544993a8;
  _DAT_544a4c3c = (float)((int)pfVar9[4] << 8) * _DAT_544993a8;
  iVar22 = (int)pfVar16[4] * 0x100;
  DAT_544a4b68 = (float)iVar22 * _DAT_544993a8;
  _DAT_544a4b80 = (double)(pfVar14[2] + (float)_DAT_54499490);
  _DAT_544a4b78 =
       (int)ROUND((float10)_DAT_544993b0 *
                  ((float10)_DAT_544a4c3c - (float10)_DAT_544a4c38) *
                  ((float10)1 / (fVar26 - fVar25)));
  _DAT_544a4bc4 = iVar22;
  DAT_544a4c10 = (float *)iVar12;
  fVar27 = (float10)FUN_54480f04();
  iVar12 = DAT_544a4be0;
  fVar1 = DAT_544a4b68;
  if (iVar18 != 1) {
    DAT_544a4ba8 = (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar16 - fVar25) *
                              (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
    DAT_544a4bb0 = (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar16 - fVar26) *
                              (float10)*(float *)(&DAT_544994d8 + iVar18 * 4));
    DAT_544a4b90 = (int)ROUND(_DAT_544993b4 *
                              (pfVar16[2] - *(float *)(extraout_ECX_00 + 8)) *
                              *(float *)(&DAT_544994d8 + iVar18 * 4));
    DAT_544a4b88 = (int)ROUND((float10)_DAT_544993b4 * fVar27);
    _DAT_544a4b38 = (double)((float10)_DAT_54499450 + fVar26);
    _DAT_544a4ba0 = (double)((float10)_DAT_54499450 + fVar25);
    DAT_544a4b68 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a4c38);
    _DAT_544a4b70 =
         (int)ROUND(_DAT_544993b0 * (fVar1 - _DAT_544a4c38) * *(float *)(&DAT_544994d8 + iVar18 * 4)
                   );
    _DAT_544a4be8 = DAT_544a4b90;
    _DAT_544a4be4 = extraout_EDX_00;
    _DAT_544a4bec = iVar18;
    FUN_544819a8(DAT_544a4b80,(int)DAT_544a4b68);
    FUN_5448195a();
    return;
  }
  _DAT_544a4ba0 = (double)(fVar25 + (float10)_DAT_54499450);
  _DAT_544a4b88 = (double)(fVar27 + (float10)_DAT_54499490);
  _DAT_544a4b38 = (double)(fVar26 + (float10)_DAT_54499450);
  _DAT_544a4b68 = (double)(_DAT_544a4c38 + (float)_DAT_54499450);
  iVar18 = DAT_544a4ba0 >> 0x10;
  iVar17 = (DAT_544a4b38 >> 0x10) - iVar18;
  if (iVar17 != 0) {
    if (DAT_544a4b38 >> 0x10 < iVar18) {
      iVar13 = (int)DAT_544a4b68 + 0x8000;
      puVar23 = (undefined2 *)(iVar22 + -2 + iVar18 * 2);
      puVar21 = (ushort *)((int)pfVar20 + iVar18 * 2 + -2);
      iVar18 = DAT_544a4b80;
      do {
        uVar7 = (ushort)((uint)iVar18 >> 8);
        if (*puVar21 < uVar7) {
          if (iVar17 == -1) goto LAB_544814ce;
          iVar22 = DAT_544a4b88;
          iVar3 = _DAT_544a4b78;
        }
        else {
          *puVar21 = uVar7;
          iVar22 = DAT_544a4b88;
          iVar3 = _DAT_544a4b78;
          *puVar23 = (short)*(undefined4 *)(iVar12 + (iVar13 >> 0x10) * 4);
          if (iVar17 == -1) goto LAB_544814ce;
        }
        iVar13 = iVar13 + iVar3;
        iVar18 = iVar18 + iVar22;
        puVar21 = puVar21 + -1;
        iVar17 = iVar17 + 1;
        puVar23 = puVar23 + -1;
      } while( true );
    }
    iVar13 = (int)DAT_544a4b68 + 0x8000;
    puVar23 = (undefined2 *)(iVar22 + iVar18 * 2);
    puVar21 = (ushort *)((int)pfVar20 + iVar18 * 2);
    iVar18 = DAT_544a4b80;
    do {
      uVar7 = (ushort)((uint)iVar18 >> 8);
      if (*puVar21 < uVar7) {
        if (iVar17 == 1) break;
        iVar22 = DAT_544a4b88;
        iVar3 = _DAT_544a4b78;
      }
      else {
        *puVar21 = uVar7;
        iVar22 = DAT_544a4b88;
        iVar3 = _DAT_544a4b78;
        *puVar23 = (short)*(undefined4 *)(iVar12 + (iVar13 >> 0x10) * 4);
        if (iVar17 == 1) break;
      }
      iVar13 = iVar13 + iVar3;
      iVar18 = iVar18 + iVar22;
      puVar21 = puVar21 + 1;
      iVar17 = iVar17 + -1;
      puVar23 = puVar23 + 1;
    } while( true );
  }
LAB_544814ce:
  FUN_54481978();
  return;
}


