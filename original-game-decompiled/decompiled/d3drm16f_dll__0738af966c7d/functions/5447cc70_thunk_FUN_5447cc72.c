
/* ==== thunk_FUN_5447cc72 @ 5447cc70 ==== 
 * signature: undefined __stdcall thunk_FUN_5447cc72(void)
 * body: 5447cc70-5447cc71
 * thunk to: FUN_5447cc72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_5447cc72(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  float *pfVar7;
  float *pfVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar9;
  int extraout_ECX_01;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar10;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  ushort *puVar18;
  int iVar19;
  undefined2 *puVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  pfVar16 = DAT_544a3ae8;
  do {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      fVar2 = *pfVar16;
      pfVar8 = pfVar16 + 1;
      pfVar16 = (float *)((int)pfVar16 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar11 = (float *)(((uint)fVar2 >> 0xb & 0x1fffe0) + in_stack_00000028);
      DAT_544a3b60 = (float *)(((uint)fVar2 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar7 = (float *)(((uint)*pfVar8 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar8 = pfVar7;
      pfVar12 = pfVar11;
      if (((DAT_544a3aa0 != 1) && (pfVar8 = pfVar11, pfVar12 = pfVar7, DAT_544a3aa4 == 0)) &&
         (pfVar8 = pfVar7, pfVar12 = pfVar11,
         (*pfVar11 - *DAT_544a3b60) * (pfVar7[1] - DAT_544a3b60[1]) <=
         (*pfVar7 - *DAT_544a3b60) * (pfVar11[1] - DAT_544a3b60[1]))) {
        pfVar8 = pfVar11;
        pfVar12 = pfVar7;
      }
      _DAT_544a3a70 = (double)(pfVar8[1] + _DAT_544a3af8);
      _DAT_544a3a60 = (double)(DAT_544a3b60[1] + _DAT_544a3af8);
      _DAT_544a3a68 = (double)(pfVar12[1] + _DAT_544a3af8);
    } while ((DAT_544a3a60 == DAT_544a3a68) && (DAT_544a3a68 == DAT_544a3a70));
    if (((DAT_544a3a60 < DAT_544a3a68) ||
        (pfVar7 = pfVar12, pfVar11 = DAT_544a3b60, iVar9 = DAT_544a3a68, pfVar13 = pfVar8,
        iVar15 = DAT_544a3a60, pfVar17 = DAT_544a3b60, iVar19 = DAT_544a3a70,
        DAT_544a3a70 < DAT_544a3a68)) &&
       ((pfVar7 = DAT_544a3b60, pfVar11 = pfVar8, iVar9 = DAT_544a3a60, pfVar13 = pfVar12,
        iVar15 = DAT_544a3a70, pfVar17 = pfVar16, iVar19 = DAT_544a3a68,
        DAT_544a3a70 <= DAT_544a3a60 && (DAT_544a3a70 <= DAT_544a3a68)))) {
      pfVar7 = pfVar8;
      pfVar11 = pfVar12;
      iVar9 = DAT_544a3a70;
      pfVar13 = DAT_544a3b60;
      iVar15 = DAT_544a3a68;
      pfVar17 = DAT_544a3b60;
      iVar19 = DAT_544a3a60;
    }
    DAT_544a3ae8 = pfVar16;
    if (iVar9 == iVar19) {
      iVar15 = iVar15 - iVar19;
      pfVar16 = pfVar13;
      pfVar13 = pfVar11;
      pfVar17 = pfVar11;
LAB_5447c7d1:
      fVar22 = (float10)*pfVar7;
      fVar23 = (float10)*pfVar16;
      if (fVar22 < fVar23) {
        _DAT_544a3aa8 = (double)(pfVar7[2] + (float)_DAT_54499490);
        DAT_544a3b38 = (float *)iVar9;
        fVar24 = (float10)FUN_5447c470();
        uVar10 = (undefined2)extraout_EDX_00;
        if (iVar15 != 1) {
          DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar13 - fVar22) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar13 - fVar23) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                    (pfVar13[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544994d8 + iVar15 * 4));
          DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
          _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar23);
          _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar22);
          _DAT_544a3b10 = DAT_544a3ab8;
          DAT_544a3b0c = extraout_EDX_00;
          _DAT_544a3b14 = iVar15;
          FUN_5447ccba(DAT_544a3aa8,uVar10);
          FUN_5447cc72();
          return;
        }
        _DAT_544a3ac8 = (double)(fVar22 + (float10)_DAT_54499450);
        _DAT_544a3ab0 = (double)(fVar24 + (float10)_DAT_54499490);
        _DAT_544a3a78 = (double)(fVar23 + (float10)_DAT_54499450);
        iVar9 = DAT_544a3ab0;
        iVar15 = DAT_544a3ac8 >> 0x10;
        iVar14 = (DAT_544a3a78 >> 0x10) - iVar15;
        if (iVar14 != 0) {
          if (DAT_544a3a78 >> 0x10 < iVar15) {
            puVar20 = (undefined2 *)(iVar19 + -2 + iVar15 * 2);
            puVar18 = (ushort *)((int)pfVar17 + iVar15 * 2 + -2);
            iVar15 = DAT_544a3aa8;
            while( true ) {
              uVar6 = (ushort)((uint)iVar15 >> 8);
              if (uVar6 <= *puVar18) {
                *puVar18 = uVar6;
                *puVar20 = uVar10;
              }
              iVar14 = iVar14 + 1;
              if (iVar14 == 0) break;
              puVar18 = puVar18 + -1;
              iVar15 = iVar15 + iVar9;
              puVar20 = puVar20 + -1;
            }
          }
          else {
            puVar20 = (undefined2 *)(iVar19 + iVar15 * 2);
            puVar18 = (ushort *)((int)pfVar17 + iVar15 * 2);
            iVar15 = DAT_544a3aa8;
            while( true ) {
              uVar6 = (ushort)((uint)iVar15 >> 8);
              if (uVar6 <= *puVar18) {
                *puVar18 = uVar6;
                *puVar20 = uVar10;
              }
              iVar14 = iVar14 + -1;
              if (iVar14 == 0) break;
              puVar18 = puVar18 + 1;
              iVar15 = iVar15 + iVar9;
              puVar20 = puVar20 + 1;
            }
          }
        }
        FUN_5447cc90();
        return;
      }
      goto LAB_5447cc94;
    }
    if (iVar15 != iVar19) {
      if (iVar15 == iVar9) {
        iVar15 = iVar19 - iVar9;
        pfVar16 = pfVar7;
        pfVar7 = pfVar11;
        iVar19 = iVar15;
        goto LAB_5447c7d1;
      }
      DAT_544a3b34 = iVar9;
      DAT_544a3b38 = pfVar7;
      if (iVar19 < iVar15) {
        fVar2 = *pfVar13;
        fVar1 = *pfVar11;
        DAT_544a3b4c = iVar15 - iVar9;
        DAT_544a3b44 = iVar19 - iVar9;
        DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
        fVar3 = (float)DAT_544a3b4c * (fVar2 - *pfVar7) - (float)DAT_544a3b44 * (fVar1 - *pfVar7);
        if (DAT_544a3b4c < DAT_544a3b44) {
          DAT_544a3b48 = -DAT_544a3b48;
        }
        if (fVar3 < 0.0) goto LAB_5447cc94;
        fVar5 = fVar2 + (float)_DAT_54499450;
        fVar4 = fVar1 + (float)_DAT_54499450;
        pfVar16 = pfVar11;
        pfVar11 = pfVar13;
      }
      else {
        fVar2 = *pfVar11;
        fVar1 = *pfVar13;
        DAT_544a3b4c = iVar19 - iVar9;
        DAT_544a3b44 = iVar15 - iVar9;
        DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
        fVar3 = (float)DAT_544a3b44 * (fVar1 - *pfVar7) - (float)DAT_544a3b4c * (fVar2 - *pfVar7);
        if (DAT_544a3b4c < DAT_544a3b44) {
          DAT_544a3b48 = -DAT_544a3b48;
        }
        if (fVar3 < 0.0) goto LAB_5447cc94;
        fVar5 = fVar2 + (float)_DAT_54499450;
        fVar4 = fVar1 + (float)_DAT_54499450;
        pfVar16 = pfVar13;
      }
      _DAT_544a3ac8 = (double)fVar4;
      _DAT_544a3a78 = (double)fVar5;
      _DAT_544a3b50 = (float)DAT_544a3b44 * (1.0 / fVar3);
      _DAT_544a3b54 = (float)DAT_544a3b4c * (1.0 / fVar3);
      _DAT_544a3ad8 =
           (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_544994d8 + DAT_544a3b44 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ad8 < 0) {
        DAT_544a3ad8 = DAT_544a3ad8 + 1;
      }
      _DAT_544a3ad0 =
           (double)((*pfVar16 - *pfVar7) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ad0 < 0) {
        DAT_544a3ad0 = DAT_544a3ad0 + 1;
      }
      _DAT_544a3ac0 = (double)(*pfVar7 + (float)_DAT_54499450);
      _DAT_544a3ae0 =
           (double)((fVar1 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a3b48 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ae0 < 0) {
        DAT_544a3ae0 = DAT_544a3ae0 + 1;
      }
      fVar2 = pfVar7[2];
      _DAT_544a3b24 = (double)(fVar2 + (float)_DAT_54499490);
      _DAT_544a3ab8 =
           (double)((pfVar16[2] - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                   (float)_DAT_54499490);
      _DAT_544a3ab0 =
           (double)(((pfVar11[2] - fVar2) * _DAT_544a3b54 - (pfVar16[2] - fVar2) * _DAT_544a3b50) +
                   (float)_DAT_54499490);
      FUN_5447c470();
      _DAT_544a3b10 = DAT_544a3ab8;
      iVar9 = DAT_544a3b24 + DAT_544a3ab8;
      _DAT_544a3b14 = DAT_544a3b44 + -1;
      uVar10 = extraout_DX;
      if (_DAT_544a3b14 != 0) {
        FUN_5447ccba(iVar9,extraout_DX);
        iVar9 = extraout_ECX_01 + _DAT_544a3b10;
        uVar10 = extraout_DX_00;
      }
      _DAT_544a3ad8 = (double)CONCAT44(DAT_544a3ad8_4,DAT_544a3ae0);
      _DAT_544a3b14 = DAT_544a3b48;
      FUN_5447ccba(iVar9,uVar10);
      FUN_5447cc72();
      return;
    }
    iVar19 = iVar19 - iVar9;
    if (iVar19 != 1) {
      fVar22 = (float10)*pfVar11;
      fVar23 = (float10)*pfVar13;
      if (fVar22 < fVar23) {
        DAT_544a3b24 = (int)ROUND(_DAT_544993b4 * pfVar7[2]);
        _DAT_544a3aa8 = (double)(pfVar11[2] + (float)_DAT_54499490);
        DAT_544a3b38 = (float *)iVar9;
        fVar24 = (float10)FUN_5447c470();
        fVar21 = (float10)*pfVar7;
        _DAT_544a3ac0 = (double)((float10)_DAT_54499450 + fVar21);
        DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar22 - fVar21) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
        DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar23 - fVar21) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
        DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar7[2]) *
                                  *(float *)(&DAT_544994d8 + iVar19 * 4));
        DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
        _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar23);
        _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar22);
        _DAT_544a3b10 = DAT_544a3ab8;
        DAT_544a3b0c = extraout_EDX;
        _DAT_544a3b14 = iVar19;
        FUN_5447ccba(DAT_544a3b24,(short)extraout_EDX);
        FUN_5447cc72();
        return;
      }
LAB_5447cc94:
      FUN_5447cc72();
      return;
    }
  } while( true );
}


