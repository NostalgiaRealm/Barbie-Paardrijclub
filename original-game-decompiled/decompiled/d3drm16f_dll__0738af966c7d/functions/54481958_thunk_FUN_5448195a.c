
/* ==== thunk_FUN_5448195a @ 54481958 ==== 
 * signature: undefined __stdcall thunk_FUN_5448195a(void)
 * body: 54481958-54481959
 * thunk to: FUN_5448195a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_5448195a(void)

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
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar11;
  int extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar12;
  int extraout_EDX_01;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  ushort *puVar20;
  int iVar21;
  undefined2 *puVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  pfVar18 = DAT_544a4bc0;
  while( true ) {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      fVar2 = *pfVar18;
      pfVar10 = pfVar18 + 1;
      pfVar18 = (float *)((int)pfVar18 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar13 = (float *)(((uint)fVar2 >> 0xb & 0x1fffe0) + in_stack_00000028);
      pfVar8 = (float *)(((uint)fVar2 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar9 = (float *)(((uint)*pfVar10 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar10 = pfVar9;
      pfVar14 = pfVar13;
      if (((DAT_544a4b60 != 1) && (pfVar10 = pfVar13, pfVar14 = pfVar9, DAT_544a4b64 == 0)) &&
         (pfVar10 = pfVar9, pfVar14 = pfVar13,
         (*pfVar13 - *pfVar8) * (pfVar9[1] - pfVar8[1]) <=
         (*pfVar9 - *pfVar8) * (pfVar13[1] - pfVar8[1]))) {
        pfVar10 = pfVar13;
        pfVar14 = pfVar9;
      }
      _DAT_544a4b30 = (double)(pfVar10[1] + _DAT_544a4bd0);
      _DAT_544a4b20 = (double)(pfVar8[1] + _DAT_544a4bd0);
      _DAT_544a4b28 = (double)(pfVar14[1] + _DAT_544a4bd0);
    } while ((DAT_544a4b20 == DAT_544a4b28) && (DAT_544a4b28 == DAT_544a4b30));
    if (((DAT_544a4b20 < DAT_544a4b28) ||
        (pfVar9 = pfVar14, pfVar13 = pfVar8, iVar11 = DAT_544a4b28, pfVar15 = pfVar10,
        iVar17 = DAT_544a4b20, pfVar19 = pfVar8, iVar21 = DAT_544a4b30, DAT_544a4b30 < DAT_544a4b28)
        ) && ((pfVar9 = pfVar8, pfVar13 = pfVar10, iVar11 = DAT_544a4b20, pfVar15 = pfVar14,
              iVar17 = DAT_544a4b30, pfVar19 = pfVar18, iVar21 = DAT_544a4b28,
              DAT_544a4b30 <= DAT_544a4b20 && (DAT_544a4b30 <= DAT_544a4b28)))) {
      pfVar9 = pfVar10;
      pfVar13 = pfVar14;
      iVar11 = DAT_544a4b30;
      pfVar15 = pfVar8;
      iVar17 = DAT_544a4b28;
      pfVar19 = pfVar8;
      iVar21 = DAT_544a4b20;
    }
    DAT_544a4bc0 = pfVar18;
    if (iVar11 == iVar21) break;
    if (iVar17 != iVar21) {
      if (iVar17 == iVar11) {
        iVar17 = iVar21 - iVar11;
        pfVar18 = pfVar9;
        pfVar9 = pfVar13;
        goto LAB_544812e1;
      }
      DAT_544a4c0c = iVar11;
      DAT_544a4c10 = pfVar9;
      if (iVar21 < iVar17) {
        fVar2 = *pfVar15;
        fVar1 = *pfVar13;
        DAT_544a4c24 = iVar17 - iVar11;
        DAT_544a4c1c = iVar21 - iVar11;
        DAT_544a4c20 = DAT_544a4c24 - DAT_544a4c1c;
        fVar4 = (float)DAT_544a4c24 * (fVar2 - *pfVar9) - (float)DAT_544a4c1c * (fVar1 - *pfVar9);
        if (DAT_544a4c24 < DAT_544a4c1c) {
          DAT_544a4c20 = -DAT_544a4c20;
        }
        if (fVar4 < 0.0) goto LAB_5448197c;
        fVar6 = fVar2 + (float)_DAT_54499450;
        fVar5 = fVar1 + (float)_DAT_54499450;
        pfVar18 = pfVar13;
        pfVar13 = pfVar15;
      }
      else {
        fVar2 = *pfVar13;
        fVar1 = *pfVar15;
        DAT_544a4c24 = iVar21 - iVar11;
        DAT_544a4c1c = iVar17 - iVar11;
        DAT_544a4c20 = DAT_544a4c24 - DAT_544a4c1c;
        fVar4 = (float)DAT_544a4c1c * (fVar1 - *pfVar9) - (float)DAT_544a4c24 * (fVar2 - *pfVar9);
        if (DAT_544a4c24 < DAT_544a4c1c) {
          DAT_544a4c20 = -DAT_544a4c20;
        }
        if (fVar4 < 0.0) goto LAB_5448197c;
        fVar6 = fVar2 + (float)_DAT_54499450;
        fVar5 = fVar1 + (float)_DAT_54499450;
        pfVar18 = pfVar15;
      }
      _DAT_544a4ba0 = (double)fVar5;
      _DAT_544a4b38 = (double)fVar6;
      _DAT_544a4c28 = (float)DAT_544a4c1c * (1.0 / fVar4);
      _DAT_544a4c2c = (float)DAT_544a4c24 * (1.0 / fVar4);
      _DAT_544a4bb0 =
           (double)((*pfVar13 - *pfVar9) * *(float *)(&DAT_544994d8 + DAT_544a4c1c * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4bb0 < 0) {
        DAT_544a4bb0 = DAT_544a4bb0 + 1;
      }
      _DAT_544a4ba8 =
           (double)((*pfVar18 - *pfVar9) * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4ba8 < 0) {
        DAT_544a4ba8 = DAT_544a4ba8 + 1;
      }
      _DAT_544a4b98 = (double)(*pfVar9 + (float)_DAT_54499450);
      _DAT_544a4bb8 =
           (double)((fVar1 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4c20 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a4bb8 < 0) {
        DAT_544a4bb8 = DAT_544a4bb8 + 1;
      }
      fVar2 = pfVar9[2];
      _DAT_544a4bfc = (double)(fVar2 + (float)_DAT_54499490);
      _DAT_544a4b90 =
           (double)((pfVar18[2] - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) +
                   (float)_DAT_54499490);
      _DAT_544a4b88 =
           (double)(((pfVar13[2] - fVar2) * _DAT_544a4c2c - (pfVar18[2] - fVar2) * _DAT_544a4c28) +
                   (float)_DAT_54499490);
      fVar1 = (float)((int)pfVar9[4] << 8) * _DAT_544993a8;
      _DAT_544a4bc4 = (int)pfVar18[4] << 8;
      fVar2 = (float)_DAT_544a4bc4 * _DAT_544993a8 - fVar1;
      _DAT_544a4b68 = (double)(fVar1 + (float)_DAT_54499450);
      _DAT_544a4b70 =
           (double)(fVar2 * *(float *)(&DAT_544994d8 + DAT_544a4c24 * 4) + (float)_DAT_54499450);
      _DAT_544a4b78 =
           (double)((((float)((int)pfVar13[4] << 8) * _DAT_544993a8 - fVar1) * _DAT_544a4c2c -
                    fVar2 * _DAT_544a4c28) + (float)_DAT_54499450);
      FUN_54480f04();
      _DAT_544a4be8 = DAT_544a4b90;
      iVar11 = DAT_544a4bfc + DAT_544a4b90;
      iVar17 = (int)DAT_544a4b68 + _DAT_544a4b70;
      _DAT_544a4bec = DAT_544a4c1c + -1;
      if (_DAT_544a4bec != 0) {
        FUN_544819a8(iVar11,iVar17);
        iVar11 = extraout_ECX_01 + _DAT_544a4be8;
        iVar17 = extraout_EDX_01 + _DAT_544a4b70;
      }
      _DAT_544a4bb0 = (double)CONCAT44(DAT_544a4bb0_4,DAT_544a4bb8);
      _DAT_544a4bec = DAT_544a4c20;
      FUN_544819a8(iVar11,iVar17);
      FUN_5448195a();
      return;
    }
    iVar21 = iVar21 - iVar11;
    if (iVar21 != 1) {
      fVar24 = (float10)*pfVar13;
      fVar25 = (float10)*pfVar15;
      if (fVar24 < fVar25) {
        _DAT_544a4c38 = (float)((int)pfVar13[4] << 8) * _DAT_544993a8;
        _DAT_544a4c3c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
        _DAT_544a4bc4 = (int)pfVar9[4] << 8;
        DAT_544a4b68 = (float)_DAT_544a4bc4 * _DAT_544993a8;
        DAT_544a4bfc = (int)ROUND(_DAT_544993b4 * pfVar9[2]);
        _DAT_544a4b80 = (double)(pfVar13[2] + (float)_DAT_54499490);
        _DAT_544a4b78 =
             (int)ROUND((float10)_DAT_544993b0 *
                        ((float10)_DAT_544a4c3c - (float10)_DAT_544a4c38) *
                        ((float10)1 / (fVar25 - fVar24)));
        DAT_544a4c10 = (float *)iVar11;
        fVar26 = (float10)FUN_54480f04();
        fVar2 = DAT_544a4b68;
        fVar23 = (float10)*pfVar9;
        _DAT_544a4b98 = (double)((float10)_DAT_54499450 + fVar23);
        DAT_544a4ba8 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar24 - fVar23) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar21 * 4));
        DAT_544a4bb0 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar25 - fVar23) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar21 * 4));
        DAT_544a4b90 = (int)ROUND(_DAT_544993b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar9[2]) *
                                  *(float *)(&DAT_544994d8 + iVar21 * 4));
        DAT_544a4b88 = (int)ROUND((float10)_DAT_544993b4 * fVar26);
        _DAT_544a4b38 = (double)((float10)_DAT_54499450 + fVar25);
        _DAT_544a4ba0 = (double)((float10)_DAT_54499450 + fVar24);
        DAT_544a4b68 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a4b68);
        _DAT_544a4b70 =
             (int)ROUND(_DAT_544993b0 *
                        (_DAT_544a4c38 - fVar2) * *(float *)(&DAT_544994d8 + iVar21 * 4));
        _DAT_544a4be8 = DAT_544a4b90;
        _DAT_544a4be4 = extraout_EDX;
        _DAT_544a4bec = iVar21;
        FUN_544819a8(DAT_544a4bfc,(int)DAT_544a4b68);
        FUN_5448195a();
        return;
      }
LAB_5448197c:
      FUN_5448195a();
      return;
    }
  }
  iVar17 = iVar17 - iVar21;
  pfVar18 = pfVar15;
  pfVar15 = pfVar13;
  pfVar19 = pfVar13;
LAB_544812e1:
  fVar24 = (float10)*pfVar9;
  fVar25 = (float10)*pfVar18;
  if (fVar25 <= fVar24) goto LAB_5448197c;
  _DAT_544a4c38 = (float)((int)pfVar9[4] << 8) * _DAT_544993a8;
  _DAT_544a4c3c = (float)((int)pfVar18[4] << 8) * _DAT_544993a8;
  iVar21 = (int)pfVar15[4] * 0x100;
  DAT_544a4b68 = (float)iVar21 * _DAT_544993a8;
  _DAT_544a4b80 = (double)(pfVar9[2] + (float)_DAT_54499490);
  _DAT_544a4b78 =
       (int)ROUND((float10)_DAT_544993b0 *
                  ((float10)_DAT_544a4c3c - (float10)_DAT_544a4c38) *
                  ((float10)1 / (fVar25 - fVar24)));
  _DAT_544a4bc4 = iVar21;
  DAT_544a4c10 = (float *)iVar11;
  fVar26 = (float10)FUN_54480f04();
  iVar11 = DAT_544a4be0;
  fVar2 = DAT_544a4b68;
  if (iVar17 != 1) {
    DAT_544a4ba8 = (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar24) *
                              (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
    DAT_544a4bb0 = (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar25) *
                              (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
    DAT_544a4b90 = (int)ROUND(_DAT_544993b4 *
                              (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                              *(float *)(&DAT_544994d8 + iVar17 * 4));
    DAT_544a4b88 = (int)ROUND((float10)_DAT_544993b4 * fVar26);
    _DAT_544a4b38 = (double)((float10)_DAT_54499450 + fVar25);
    _DAT_544a4ba0 = (double)((float10)_DAT_54499450 + fVar24);
    DAT_544a4b68 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a4c38);
    _DAT_544a4b70 =
         (int)ROUND(_DAT_544993b0 * (fVar2 - _DAT_544a4c38) * *(float *)(&DAT_544994d8 + iVar17 * 4)
                   );
    _DAT_544a4be8 = DAT_544a4b90;
    _DAT_544a4be4 = extraout_EDX_00;
    _DAT_544a4bec = iVar17;
    FUN_544819a8(DAT_544a4b80,(int)DAT_544a4b68);
    FUN_5448195a();
    return;
  }
  _DAT_544a4ba0 = (double)(fVar24 + (float10)_DAT_54499450);
  _DAT_544a4b88 = (double)(fVar26 + (float10)_DAT_54499490);
  _DAT_544a4b38 = (double)(fVar25 + (float10)_DAT_54499450);
  _DAT_544a4b68 = (double)(_DAT_544a4c38 + (float)_DAT_54499450);
  iVar17 = DAT_544a4ba0 >> 0x10;
  iVar16 = (DAT_544a4b38 >> 0x10) - iVar17;
  if (iVar16 != 0) {
    if (DAT_544a4b38 >> 0x10 < iVar17) {
      iVar12 = (int)DAT_544a4b68 + 0x8000;
      puVar22 = (undefined2 *)(iVar21 + -2 + iVar17 * 2);
      puVar20 = (ushort *)((int)pfVar19 + iVar17 * 2 + -2);
      iVar17 = DAT_544a4b80;
      do {
        uVar7 = (ushort)((uint)iVar17 >> 8);
        if (*puVar20 < uVar7) {
          if (iVar16 == -1) goto LAB_544814ce;
          iVar21 = DAT_544a4b88;
          iVar3 = _DAT_544a4b78;
        }
        else {
          *puVar20 = uVar7;
          iVar21 = DAT_544a4b88;
          iVar3 = _DAT_544a4b78;
          *puVar22 = (short)*(undefined4 *)(iVar11 + (iVar12 >> 0x10) * 4);
          if (iVar16 == -1) goto LAB_544814ce;
        }
        iVar12 = iVar12 + iVar3;
        iVar17 = iVar17 + iVar21;
        puVar20 = puVar20 + -1;
        iVar16 = iVar16 + 1;
        puVar22 = puVar22 + -1;
      } while( true );
    }
    iVar12 = (int)DAT_544a4b68 + 0x8000;
    puVar22 = (undefined2 *)(iVar21 + iVar17 * 2);
    puVar20 = (ushort *)((int)pfVar19 + iVar17 * 2);
    iVar17 = DAT_544a4b80;
    do {
      uVar7 = (ushort)((uint)iVar17 >> 8);
      if (*puVar20 < uVar7) {
        if (iVar16 == 1) break;
        iVar21 = DAT_544a4b88;
        iVar3 = _DAT_544a4b78;
      }
      else {
        *puVar20 = uVar7;
        iVar21 = DAT_544a4b88;
        iVar3 = _DAT_544a4b78;
        *puVar22 = (short)*(undefined4 *)(iVar11 + (iVar12 >> 0x10) * 4);
        if (iVar16 == 1) break;
      }
      iVar12 = iVar12 + iVar3;
      iVar17 = iVar17 + iVar21;
      puVar20 = puVar20 + 1;
      iVar16 = iVar16 + -1;
      puVar22 = puVar22 + 1;
    } while( true );
  }
LAB_544814ce:
  FUN_54481978();
  return;
}


