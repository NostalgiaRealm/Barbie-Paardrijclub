
/* ==== FUN_5447c8c3 @ 5447c8c3 ==== 
 * signature: undefined __stdcall FUN_5447c8c3(void)
 * body: 5447c8c3-5447c8e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447c8c3(void)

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
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  undefined1 uVar11;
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
  undefined1 *puVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  
  pfVar7 = DAT_544a2ae8;
  do {
    do {
      unaff_retaddr = unaff_retaddr + -1;
      if (unaff_retaddr == 0) {
        return;
      }
      pfVar17 = (float *)((int)pfVar7 + (uint)*(byte *)(in_stack_00000024 + 1));
      pfVar12 = (float *)(((uint)*pfVar7 >> 0xb & 0x1fffe0) + in_stack_00000028);
      DAT_544a2b60 = (float *)(((uint)*pfVar7 & 0xffff) * 0x20 + in_stack_00000028);
      pfVar7 = (float *)(((uint)pfVar7[1] & 0xffff) * 0x20 + in_stack_00000028);
      pfVar8 = pfVar7;
      pfVar13 = pfVar12;
      if (((DAT_544a2aa0 != 1) && (pfVar8 = pfVar12, pfVar13 = pfVar7, DAT_544a2aa4 == 0)) &&
         (pfVar8 = pfVar7, pfVar13 = pfVar12,
         (*pfVar12 - *DAT_544a2b60) * (pfVar7[1] - DAT_544a2b60[1]) <=
         (*pfVar7 - *DAT_544a2b60) * (pfVar12[1] - DAT_544a2b60[1]))) {
        pfVar8 = pfVar12;
        pfVar13 = pfVar7;
      }
      _DAT_544a2a70 = (double)(pfVar8[1] + _DAT_544a2af8);
      _DAT_544a2a60 = (double)(DAT_544a2b60[1] + _DAT_544a2af8);
      _DAT_544a2a68 = (double)(pfVar13[1] + _DAT_544a2af8);
      pfVar7 = pfVar17;
    } while ((DAT_544a2a60 == DAT_544a2a68) && (DAT_544a2a68 == DAT_544a2a70));
    if (((DAT_544a2a60 < DAT_544a2a68) ||
        (pfVar12 = pfVar13, pfVar9 = DAT_544a2b60, iVar10 = DAT_544a2a68, pfVar14 = pfVar8,
        iVar16 = DAT_544a2a60, pfVar18 = DAT_544a2b60, iVar20 = DAT_544a2a70,
        DAT_544a2a70 < DAT_544a2a68)) &&
       ((pfVar12 = DAT_544a2b60, pfVar9 = pfVar8, iVar10 = DAT_544a2a60, pfVar14 = pfVar13,
        iVar16 = DAT_544a2a70, pfVar18 = pfVar17, iVar20 = DAT_544a2a68,
        DAT_544a2a70 <= DAT_544a2a60 && (DAT_544a2a70 <= DAT_544a2a68)))) {
      pfVar12 = pfVar8;
      pfVar9 = pfVar13;
      iVar10 = DAT_544a2a70;
      pfVar14 = DAT_544a2b60;
      iVar16 = DAT_544a2a68;
      pfVar18 = DAT_544a2b60;
      iVar20 = DAT_544a2a60;
    }
    DAT_544a2ae8 = pfVar17;
    if (iVar10 == iVar20) {
      iVar16 = iVar16 - iVar20;
      pfVar7 = pfVar14;
      pfVar14 = pfVar9;
      pfVar18 = pfVar9;
LAB_5447c429:
      fVar23 = (float10)*pfVar12;
      fVar24 = (float10)*pfVar7;
      if (fVar23 < fVar24) {
        _DAT_544a2aa8 = (double)(pfVar12[2] + (float)_DAT_54498490);
        DAT_544a2b38 = (float *)iVar10;
        fVar25 = (float10)FUN_5447c0c8();
        uVar11 = (undefined1)extraout_EDX_00;
        if (iVar16 != 1) {
          DAT_544a2ad0 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar14 - fVar23) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar16 * 4));
          DAT_544a2ad8 = (int)ROUND((float10)_DAT_544983b0 *
                                    ((float10)*pfVar14 - fVar24) *
                                    (float10)*(float *)(&DAT_544984d8 + iVar16 * 4));
          DAT_544a2ab8 = (int)ROUND(_DAT_544983b4 *
                                    (pfVar14[2] - *(float *)(extraout_ECX_00 + 8)) *
                                    *(float *)(&DAT_544984d8 + iVar16 * 4));
          DAT_544a2ab0 = (int)ROUND((float10)_DAT_544983b4 * fVar25);
          _DAT_544a2a78 = (double)((float10)_DAT_54498450 + fVar24);
          _DAT_544a2ac8 = (double)((float10)_DAT_54498450 + fVar23);
          _DAT_544a2b10 = DAT_544a2ab8;
          DAT_544a2b0c = extraout_EDX_00;
          _DAT_544a2b14 = iVar16;
          FUN_5447c90b(DAT_544a2aa8,uVar11);
          FUN_5447c8c3();
          return;
        }
        _DAT_544a2ac8 = (double)(fVar23 + (float10)_DAT_54498450);
        _DAT_544a2ab0 = (double)(fVar25 + (float10)_DAT_54498490);
        _DAT_544a2a78 = (double)(fVar24 + (float10)_DAT_54498450);
        iVar10 = DAT_544a2ab0;
        iVar16 = DAT_544a2ac8 >> 0x10;
        iVar15 = (DAT_544a2a78 >> 0x10) - iVar16;
        if (iVar15 != 0) {
          if (DAT_544a2a78 >> 0x10 < iVar16) {
            puVar21 = (undefined1 *)(iVar16 + -1 + iVar20);
            puVar19 = (ushort *)((int)pfVar18 + iVar16 * 2 + -2);
            iVar16 = DAT_544a2aa8;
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
            puVar21 = (undefined1 *)(iVar20 + iVar16);
            puVar19 = (ushort *)((int)pfVar18 + iVar16 * 2);
            iVar16 = DAT_544a2aa8;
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
        FUN_5447c8e1();
        return;
      }
      goto LAB_5447c8e5;
    }
    if (iVar16 != iVar20) {
      if (iVar16 == iVar10) {
        iVar16 = iVar20 - iVar10;
        pfVar7 = pfVar12;
        pfVar12 = pfVar9;
        iVar20 = iVar16;
        goto LAB_5447c429;
      }
      DAT_544a2b34 = iVar10;
      DAT_544a2b38 = pfVar12;
      if (iVar20 < iVar16) {
        fVar1 = *pfVar14;
        fVar2 = *pfVar9;
        DAT_544a2b4c = iVar16 - iVar10;
        DAT_544a2b44 = iVar20 - iVar10;
        DAT_544a2b48 = DAT_544a2b4c - DAT_544a2b44;
        fVar3 = (float)DAT_544a2b4c * (fVar1 - *pfVar12) - (float)DAT_544a2b44 * (fVar2 - *pfVar12);
        if (DAT_544a2b4c < DAT_544a2b44) {
          DAT_544a2b48 = -DAT_544a2b48;
        }
        if (fVar3 < 0.0) goto LAB_5447c8e5;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar7 = pfVar9;
        pfVar9 = pfVar14;
      }
      else {
        fVar1 = *pfVar9;
        fVar2 = *pfVar14;
        DAT_544a2b4c = iVar20 - iVar10;
        DAT_544a2b44 = iVar16 - iVar10;
        DAT_544a2b48 = DAT_544a2b4c - DAT_544a2b44;
        fVar3 = (float)DAT_544a2b44 * (fVar2 - *pfVar12) - (float)DAT_544a2b4c * (fVar1 - *pfVar12);
        if (DAT_544a2b4c < DAT_544a2b44) {
          DAT_544a2b48 = -DAT_544a2b48;
        }
        if (fVar3 < 0.0) goto LAB_5447c8e5;
        fVar5 = fVar1 + (float)_DAT_54498450;
        fVar4 = fVar2 + (float)_DAT_54498450;
        pfVar7 = pfVar14;
      }
      _DAT_544a2ac8 = (double)fVar4;
      _DAT_544a2a78 = (double)fVar5;
      _DAT_544a2b50 = (float)DAT_544a2b44 * (1.0 / fVar3);
      _DAT_544a2b54 = (float)DAT_544a2b4c * (1.0 / fVar3);
      _DAT_544a2ad8 =
           (double)((*pfVar9 - *pfVar12) * *(float *)(&DAT_544984d8 + DAT_544a2b44 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a2ad8 < 0) {
        DAT_544a2ad8 = DAT_544a2ad8 + 1;
      }
      _DAT_544a2ad0 =
           (double)((*pfVar7 - *pfVar12) * *(float *)(&DAT_544984d8 + DAT_544a2b4c * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a2ad0 < 0) {
        DAT_544a2ad0 = DAT_544a2ad0 + 1;
      }
      _DAT_544a2ac0 = (double)(*pfVar12 + (float)_DAT_54498450);
      _DAT_544a2ae0 =
           (double)((fVar2 - fVar1) * *(float *)(&DAT_544984d8 + DAT_544a2b48 * 4) +
                   (float)_DAT_54498450);
      if (DAT_544a2ae0 < 0) {
        DAT_544a2ae0 = DAT_544a2ae0 + 1;
      }
      fVar1 = pfVar12[2];
      _DAT_544a2b24 = (double)(fVar1 + (float)_DAT_54498490);
      _DAT_544a2ab8 =
           (double)((pfVar7[2] - fVar1) * *(float *)(&DAT_544984d8 + DAT_544a2b4c * 4) +
                   (float)_DAT_54498490);
      _DAT_544a2ab0 =
           (double)(((pfVar9[2] - fVar1) * _DAT_544a2b54 - (pfVar7[2] - fVar1) * _DAT_544a2b50) +
                   (float)_DAT_54498490);
      FUN_5447c0c8();
      _DAT_544a2b10 = DAT_544a2ab8;
      iVar10 = DAT_544a2b24 + DAT_544a2ab8;
      _DAT_544a2b14 = DAT_544a2b44 + -1;
      uVar11 = extraout_DL;
      if (_DAT_544a2b14 != 0) {
        FUN_5447c90b(iVar10,extraout_DL);
        iVar10 = extraout_ECX_01 + _DAT_544a2b10;
        uVar11 = extraout_DL_00;
      }
      _DAT_544a2ad8 = (double)CONCAT44(DAT_544a2ad8_4,DAT_544a2ae0);
      _DAT_544a2b14 = DAT_544a2b48;
      FUN_5447c90b(iVar10,uVar11);
      FUN_5447c8c3();
      return;
    }
    iVar20 = iVar20 - iVar10;
    if (iVar20 != 1) {
      fVar23 = (float10)*pfVar9;
      fVar24 = (float10)*pfVar14;
      if (fVar23 < fVar24) {
        DAT_544a2b24 = (int)ROUND(_DAT_544983b4 * pfVar12[2]);
        _DAT_544a2aa8 = (double)(pfVar9[2] + (float)_DAT_54498490);
        DAT_544a2b38 = (float *)iVar10;
        fVar25 = (float10)FUN_5447c0c8();
        fVar22 = (float10)*pfVar12;
        _DAT_544a2ac0 = (double)((float10)_DAT_54498450 + fVar22);
        DAT_544a2ad0 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar23 - fVar22) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar20 * 4));
        DAT_544a2ad8 = (int)ROUND((float10)_DAT_544983b0 *
                                  (fVar24 - fVar22) *
                                  (float10)*(float *)(&DAT_544984d8 + iVar20 * 4));
        DAT_544a2ab8 = (int)ROUND(_DAT_544983b4 *
                                  (*(float *)(extraout_ECX + 8) - pfVar12[2]) *
                                  *(float *)(&DAT_544984d8 + iVar20 * 4));
        DAT_544a2ab0 = (int)ROUND((float10)_DAT_544983b4 * fVar25);
        _DAT_544a2a78 = (double)((float10)_DAT_54498450 + fVar24);
        _DAT_544a2ac8 = (double)((float10)_DAT_54498450 + fVar23);
        _DAT_544a2b10 = DAT_544a2ab8;
        DAT_544a2b0c = extraout_EDX;
        _DAT_544a2b14 = iVar20;
        FUN_5447c90b(DAT_544a2b24,(char)extraout_EDX);
        FUN_5447c8c3();
        return;
      }
LAB_5447c8e5:
      FUN_5447c8c3();
      return;
    }
  } while( true );
}


