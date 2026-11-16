
/* ==== FUN_5447cc72 @ 5447cc72 ==== 
 * signature: undefined __stdcall FUN_5447cc72(void)
 * body: 5447cc72-5447cc8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447cc72(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar10;
  int extraout_ECX_01;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar11;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  ushort *puVar19;
  int iVar20;
  undefined2 *puVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  pfVar7 = DAT_544a3ae8;
  do {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      pfVar17 = (float *)((int)pfVar7 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar12 = (float *)(((uint)*pfVar7 >> 0xb & 0x1fffe0) + in_stack_00000028);
      DAT_544a3b60 = (float *)(((uint)*pfVar7 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar7 = (float *)(((uint)pfVar7[1] & 0xffff) * 0x20 + in_stack_00000028);
      pfVar8 = pfVar7;
      pfVar13 = pfVar12;
      if (((DAT_544a3aa0 != 1) && (pfVar8 = pfVar12, pfVar13 = pfVar7, DAT_544a3aa4 == 0)) &&
         (pfVar8 = pfVar7, pfVar13 = pfVar12,
         (*pfVar12 - *DAT_544a3b60) * (pfVar7[1] - DAT_544a3b60[1]) <=
         (*pfVar7 - *DAT_544a3b60) * (pfVar12[1] - DAT_544a3b60[1]))) {
        pfVar8 = pfVar12;
        pfVar13 = pfVar7;
      }
      _DAT_544a3a70 = (double)(pfVar8[1] + _DAT_544a3af8);
      _DAT_544a3a60 = (double)(DAT_544a3b60[1] + _DAT_544a3af8);
      _DAT_544a3a68 = (double)(pfVar13[1] + _DAT_544a3af8);
      pfVar7 = pfVar17;
    } while ((DAT_544a3a60 == DAT_544a3a68) && (DAT_544a3a68 == DAT_544a3a70));
    if (((DAT_544a3a60 < DAT_544a3a68) ||
        (pfVar12 = pfVar13, pfVar9 = DAT_544a3b60, iVar10 = DAT_544a3a68, pfVar14 = pfVar8,
        iVar16 = DAT_544a3a60, pfVar18 = DAT_544a3b60, iVar20 = DAT_544a3a70,
        DAT_544a3a70 < DAT_544a3a68)) &&
       ((pfVar12 = DAT_544a3b60, pfVar9 = pfVar8, iVar10 = DAT_544a3a60, pfVar14 = pfVar13,
        iVar16 = DAT_544a3a70, pfVar18 = pfVar17, iVar20 = DAT_544a3a68,
        DAT_544a3a70 <= DAT_544a3a60 && (DAT_544a3a70 <= DAT_544a3a68)))) {
      pfVar12 = pfVar8;
      pfVar9 = pfVar13;
      iVar10 = DAT_544a3a70;
      pfVar14 = DAT_544a3b60;
      iVar16 = DAT_544a3a68;
      pfVar18 = DAT_544a3b60;
      iVar20 = DAT_544a3a60;
    }
    DAT_544a3ae8 = pfVar17;
    if (iVar10 == iVar20) {
      iVar16 = iVar16 - iVar20;
      pfVar7 = pfVar14;
      pfVar14 = pfVar9;
      pfVar18 = pfVar9;
LAB_5447c7d1:
      fVar23 = (float10)*pfVar12;
      fVar24 = (float10)*pfVar7;
      if (fVar23 < fVar24) {
        _DAT_544a3aa8 = (double)(pfVar12[2] + (float)_DAT_54499490);
        DAT_544a3b38 = (float *)iVar10;
        fVar25 = (float10)FUN_5447c470();
        uVar11 = (undefined2)extraout_EDX_00;
        if (iVar16 != 1) {
          DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar14 - fVar23) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar16 * 4));
          DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                    ((float10)*pfVar14 - fVar24) *
                                    (float10)*(float *)(&DAT_544994d8 + iVar16 * 4));
          DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                    (pfVar14[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544994d8 + iVar16 * 4));
          DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar25);
          _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar24);
          _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar23);
          _DAT_544a3b10 = DAT_544a3ab8;
          DAT_544a3b0c = extraout_EDX_00;
          _DAT_544a3b14 = iVar16;
          FUN_5447ccba(DAT_544a3aa8,uVar11);
          FUN_5447cc72();
          return;
        }
        _DAT_544a3ac8 = (double)(fVar23 + (float10)_DAT_54499450);
        _DAT_544a3ab0 = (double)(fVar25 + (float10)_DAT_54499490);
        _DAT_544a3a78 = (double)(fVar24 + (float10)_DAT_54499450);
        iVar10 = DAT_544a3ab0;
        iVar16 = DAT_544a3ac8 >> 0x10;
        iVar15 = (DAT_544a3a78 >> 0x10) - iVar16;
        if (iVar15 != 0) {
          if (DAT_544a3a78 >> 0x10 < iVar16) {
            puVar21 = (undefined2 *)(iVar20 + -2 + iVar16 * 2);
            puVar19 = (ushort *)((int)pfVar18 + iVar16 * 2 + -2);
            iVar16 = DAT_544a3aa8;
            while( true ) {
              uVar6 = (ushort)((uint)iVar16 >> 8);
              if (uVar6 <= *puVar19) {
                *puVar19 = uVar6;
                *puVar21 = uVar11;
              }
              iVar15 = iVar15 + 1;
              if (iVar15 == 0) break;
              puVar19 = puVar19 + -1;
              iVar16 = iVar16 + iVar10;
              puVar21 = puVar21 + -1;
            }
          }
          else {
            puVar21 = (undefined2 *)(iVar20 + iVar16 * 2);
            puVar19 = (ushort *)((int)pfVar18 + iVar16 * 2);
            iVar16 = DAT_544a3aa8;
            while( true ) {
              uVar6 = (ushort)((uint)iVar16 >> 8);
              if (uVar6 <= *puVar19) {
                *puVar19 = uVar6;
                *puVar21 = uVar11;
              }
              iVar15 = iVar15 + -1;
              if (iVar15 == 0) break;
              puVar19 = puVar19 + 1;
              iVar16 = iVar16 + iVar10;
              puVar21 = puVar21 + 1;
            }
          }
        }
        FUN_5447cc90();
        return;
      }
      goto LAB_5447cc94;
    }
    if (iVar16 != iVar20) {
      if (iVar16 == iVar10) {
        iVar16 = iVar20 - iVar10;
        pfVar7 = pfVar12;
        pfVar12 = pfVar9;
        iVar20 = iVar16;
        goto LAB_5447c7d1;
      }
      DAT_544a3b34 = iVar10;
      DAT_544a3b38 = pfVar12;
      if (iVar20 < iVar16) {
        fVar1 = *pfVar14;
        fVar2 = *pfVar9;
        DAT_544a3b4c = iVar16 - iVar10;
        DAT_544a3b44 = iVar20 - iVar10;
        DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
        fVar3 = (float)DAT_544a3b4c * (fVar1 - *pfVar12) - (float)DAT_544a3b44 * (fVar2 - *pfVar12);
        if (DAT_544a3b4c < DAT_544a3b44) {
          DAT_544a3b48 = -DAT_544a3b48;
        }
        if (fVar3 < 0.0) goto LAB_5447cc94;
        fVar5 = fVar1 + (float)_DAT_54499450;
        fVar4 = fVar2 + (float)_DAT_54499450;
        pfVar7 = pfVar9;
        pfVar9 = pfVar14;
      }
      else {
        fVar1 = *pfVar9;
        fVar2 = *pfVar14;
        DAT_544a3b4c = iVar20 - iVar10;
        DAT_544a3b44 = iVar16 - iVar10;
        DAT_544a3b48 = DAT_544a3b4c - DAT_544a3b44;
        fVar3 = (float)DAT_544a3b44 * (fVar2 - *pfVar12) - (float)DAT_544a3b4c * (fVar1 - *pfVar12);
        if (DAT_544a3b4c < DAT_544a3b44) {
          DAT_544a3b48 = -DAT_544a3b48;
        }
        if (fVar3 < 0.0) goto LAB_5447cc94;
        fVar5 = fVar1 + (float)_DAT_54499450;
        fVar4 = fVar2 + (float)_DAT_54499450;
        pfVar7 = pfVar14;
      }
      _DAT_544a3ac8 = (double)fVar4;
      _DAT_544a3a78 = (double)fVar5;
      _DAT_544a3b50 = (float)DAT_544a3b44 * (1.0 / fVar3);
      _DAT_544a3b54 = (float)DAT_544a3b4c * (1.0 / fVar3);
      _DAT_544a3ad8 =
           (double)((*pfVar9 - *pfVar12) * *(float *)(&DAT_544994d8 + DAT_544a3b44 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ad8 < 0) {
        DAT_544a3ad8 = DAT_544a3ad8 + 1;
      }
      _DAT_544a3ad0 =
           (double)((*pfVar7 - *pfVar12) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ad0 < 0) {
        DAT_544a3ad0 = DAT_544a3ad0 + 1;
      }
      _DAT_544a3ac0 = (double)(*pfVar12 + (float)_DAT_54499450);
      _DAT_544a3ae0 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544994d8 + DAT_544a3b48 * 4) +
                   (float)_DAT_54499450);
      if (DAT_544a3ae0 < 0) {
        DAT_544a3ae0 = DAT_544a3ae0 + 1;
      }
      fVar1 = pfVar12[2];
      _DAT_544a3b24 = (double)(fVar1 + (float)_DAT_54499490);
      _DAT_544a3ab8 =
           (double)((pfVar7[2] - fVar1) * *(float *)(&DAT_544994d8 + DAT_544a3b4c * 4) +
                   (float)_DAT_54499490);
      _DAT_544a3ab0 =
           (double)(((pfVar9[2] - fVar1) * _DAT_544a3b54 - (pfVar7[2] - fVar1) * _DAT_544a3b50) +
                   (float)_DAT_54499490);
      FUN_5447c470();
      _DAT_544a3b10 = DAT_544a3ab8;
      iVar10 = DAT_544a3b24 + DAT_544a3ab8;
      _DAT_544a3b14 = DAT_544a3b44 + -1;
      uVar11 = extraout_DX;
      if (_DAT_544a3b14 != 0) {
        FUN_5447ccba(iVar10,extraout_DX);
        iVar10 = extraout_ECX_01 + _DAT_544a3b10;
        uVar11 = extraout_DX_00;
      }
      _DAT_544a3ad8 = (double)CONCAT44(DAT_544a3ad8_4,DAT_544a3ae0);
      _DAT_544a3b14 = DAT_544a3b48;
      FUN_5447ccba(iVar10,uVar11);
      FUN_5447cc72();
      return;
    }
    iVar20 = iVar20 - iVar10;
    if (iVar20 != 1) {
      fVar23 = (float10)*pfVar9;
      fVar24 = (float10)*pfVar14;
      if (fVar23 < fVar24) {
        DAT_544a3b24 = (int)ROUND(_DAT_544993b4 * pfVar12[2]);
        _DAT_544a3aa8 = (double)(pfVar9[2] + (float)_DAT_54499490);
        DAT_544a3b38 = (float *)iVar10;
        fVar25 = (float10)FUN_5447c470();
        fVar22 = (float10)*pfVar12;
        _DAT_544a3ac0 = (double)((float10)_DAT_54499450 + fVar22);
        DAT_544a3ad0 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar23 - fVar22) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar20 * 4));
        DAT_544a3ad8 = (int)ROUND((float10)_DAT_544993b0 *
                                  (fVar24 - fVar22) *
                                  (float10)*(float *)(&DAT_544994d8 + iVar20 * 4));
        DAT_544a3ab8 = (int)ROUND(_DAT_544993b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar12[2]) *
                                  *(float *)(&DAT_544994d8 + iVar20 * 4));
        DAT_544a3ab0 = (int)ROUND((float10)_DAT_544993b4 * fVar25);
        _DAT_544a3a78 = (double)((float10)_DAT_54499450 + fVar24);
        _DAT_544a3ac8 = (double)((float10)_DAT_54499450 + fVar23);
        _DAT_544a3b10 = DAT_544a3ab8;
        DAT_544a3b0c = extraout_EDX;
        _DAT_544a3b14 = iVar20;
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


