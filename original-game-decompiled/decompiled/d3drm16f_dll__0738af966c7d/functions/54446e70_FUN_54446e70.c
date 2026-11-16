
/* ==== FUN_54446e70 @ 54446e70 ==== 
 * signature: undefined __cdecl FUN_54446e70(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54446e70-544480f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54446e70(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int iVar19;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar26;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  float10 fVar27;
  float10 extraout_ST1;
  longlong lVar28;
  int iVar29;
  float local_100;
  float local_f8;
  float local_f4;
  int local_ec;
  uint local_e8;
  uint local_e0;
  int local_70;
  int local_68;
  int local_60;
  uint local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  bVar26 = false;
  uVar4 = *(undefined4 *)(param_1 + 0xcc);
  iVar5 = *(int *)(param_1 + 200);
  uVar16 = (uint)*(ushort *)(param_2 + 2);
  local_e0 = 0x200;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    local_e0 = 0x208;
  }
  uVar6 = *(uint *)(iVar5 + 0xc);
  piVar7 = *(int **)(param_1 + 0xd0);
  if (piVar7 != (int *)0x0) {
    iVar12 = FUN_54448600(*(int *)*piVar7);
    iVar13 = FUN_54448600(*(int *)(*piVar7 + 4));
    iVar19 = *piVar7;
    iVar8 = *(int *)(iVar19 + 0x2c);
    if (*(int *)(iVar5 + 8) == *(int *)(iVar19 + 8)) {
      _DAT_5449cc98 = *(undefined4 *)(*(int *)(*(int *)(iVar19 + 0x30) + 4) + 0x3c);
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        pfVar20 = (float *)(param_3 + (uint)*param_4 * 0x20);
        pfVar22 = (float *)(param_3 + (uint)param_4[1] * 0x20);
        pfVar24 = (float *)(param_3 + (uint)param_4[2] * 0x20);
        param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
        lVar28 = __ftol();
        iVar19 = (int)lVar28;
        lVar28 = __ftol();
        iVar29 = (int)lVar28;
        lVar28 = __ftol();
        iVar14 = (int)lVar28;
        if ((iVar29 == iVar19) && (iVar14 == iVar29)) goto LAB_544480d2;
        if (((iVar19 < iVar29) ||
            (iVar15 = iVar19, pfVar21 = pfVar22, pfVar23 = pfVar24, pfVar25 = pfVar20,
            iVar17 = iVar14, local_ec = iVar29, iVar14 < iVar29)) &&
           ((iVar15 = iVar14, pfVar21 = pfVar20, pfVar23 = pfVar22, pfVar25 = pfVar24,
            iVar17 = iVar29, local_ec = iVar19, iVar14 <= iVar19 && (iVar14 <= iVar29)))) {
          iVar15 = iVar29;
          pfVar21 = pfVar24;
          pfVar23 = pfVar20;
          pfVar25 = pfVar22;
          iVar17 = iVar19;
          local_ec = iVar14;
        }
        iVar19 = iVar17 - local_ec;
        iVar17 = iVar15 - iVar17;
        iVar15 = iVar15 - local_ec;
        if (iVar19 == 0) {
          pfVar20 = pfVar21;
          pfVar22 = pfVar23;
          if (iVar15 == 0) goto LAB_54447b99;
LAB_54447ba3:
          fVar9 = *pfVar20;
          fVar10 = *pfVar22;
          fVar11 = fVar10 - fVar9;
          if (0.0 < fVar11) {
            fVar1 = *pfVar25;
            fVar2 = *(float *)(&DAT_544994d8 + iVar17 * 4);
            fVar3 = *(float *)(&DAT_544994d8 + iVar17 * 4);
            uVar18 = local_e0 & 8;
            if (DAT_5449b6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_02;
              uVar18 = extraout_EDX_02;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5449b6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_03;
            }
            in_NT = (uVar18 & 0x4000) != 0;
            bVar26 = (uVar18 & 0x400) != 0;
            in_IF = (uVar18 & 0x200) != 0;
            in_TF = (uVar18 & 0x100) != 0;
            in_AF = (uVar18 & 0x10) != 0;
            in_ID = (uVar18 & 0x200000) != 0;
            in_AC = (uVar18 & 0x40000) != 0;
            if (((uVar18 & 0x40) == 0) && (DAT_5449b6dc != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_04;
            }
            local_20 = SUB84((double)((fVar1 - fVar10) * fVar3 +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_18 = SUB84((double)((fVar1 - fVar9) * fVar2 +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_e8 = 0;
            local_10 = SUB84((double)(*pfVar22 + (float)(double)CONCAT44(uRam54499454,DAT_54499450))
                             ,0);
            local_8 = SUB84((double)(*pfVar20 + (float)(double)CONCAT44(uRam54499454,DAT_54499450)),
                            0);
            iVar29 = 0;
            iVar19 = iVar17;
            local_58 = local_8;
            local_60 = local_10;
            iVar14 = DAT_54499450;
            iVar15 = DAT_54499450;
            local_68 = local_18;
            local_70 = local_20;
LAB_544480c7:
            FUN_54448100(local_e0,iVar19,local_58,local_60,local_ec,iVar29,iVar14,iVar15,local_68,
                         local_70,local_e8,iVar8,iVar5,uVar4,uVar6 >> 1,0,iVar12 + 10,
                         iVar12 + 10 + iVar13,((1 << ((byte)iVar12 & 0x1f)) + -1) * 0x400,
                         (1 << ((byte)iVar13 & 0x1f)) + -1 << ((byte)iVar12 + 10 & 0x1f));
          }
        }
        else {
          if (iVar15 == 0) {
LAB_54447b99:
            iVar17 = iVar19;
            pfVar20 = pfVar25;
            pfVar22 = pfVar21;
            pfVar25 = pfVar23;
            goto LAB_54447ba3;
          }
          if (iVar17 == 0) {
            fVar9 = *pfVar25;
            fVar10 = *pfVar23;
            fVar11 = fVar10 - fVar9;
            if ((iVar19 == 1) || ((int)fVar11 < 1)) goto LAB_544480d2;
            uVar18 = local_e0 & 8;
            if (DAT_5449b6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              uVar18 = extraout_ECX;
              iVar19 = extraout_EDX;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5449b6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar19 = extraout_EDX_00;
            }
            in_NT = (uVar18 & 0x4000) != 0;
            bVar26 = (uVar18 & 0x400) != 0;
            in_IF = (uVar18 & 0x200) != 0;
            in_TF = (uVar18 & 0x100) != 0;
            in_AF = (uVar18 & 0x10) != 0;
            in_ID = (uVar18 & 0x200000) != 0;
            in_AC = (uVar18 & 0x40000) != 0;
            if (((uVar18 & 0x40) == 0) && (DAT_5449b6dc != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar19 = extraout_EDX_01;
            }
            fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam54499454,DAT_54499450);
            local_70 = SUB84((double)((fVar10 - *pfVar21) * *(float *)(&DAT_544994d8 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_68 = SUB84((double)((fVar9 - *pfVar21) * *(float *)(&DAT_544994d8 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
            local_e8 = 0;
            local_60 = SUB84((double)fVar11,0);
            local_58 = SUB84((double)fVar11,0);
            iVar29 = 0;
            iVar14 = DAT_54499450;
            iVar15 = DAT_54499450;
            goto LAB_544480c7;
          }
          fVar9 = *pfVar25;
          local_f4 = *pfVar23;
          fVar10 = *pfVar21;
          if (iVar19 < iVar15) {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              local_e8 = 0;
              iVar29 = iVar15;
              pfVar25 = pfVar23;
              iVar15 = iVar19;
              local_f8 = local_f4;
              local_f4 = fVar9;
LAB_54447649:
              fVar27 = ((float10)local_f8 - (float10)fVar10) *
                       (float10)*(float *)(&DAT_544994d8 + iVar15 * 4);
              fVar9 = *(float *)(&DAT_544994d8 + iVar29 * 4);
              if (DAT_5449b6dc != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_00;
                fVar27 = extraout_ST1;
              }
              uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
              if (DAT_5449b6dc != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_01;
              }
              in_NT = (uVar18 & 0x4000) != 0;
              bVar26 = (uVar18 & 0x400) != 0;
              in_IF = (uVar18 & 0x200) != 0;
              in_TF = (uVar18 & 0x100) != 0;
              in_AF = (uVar18 & 0x10) != 0;
              in_ID = (uVar18 & 0x200000) != 0;
              in_AC = (uVar18 & 0x40000) != 0;
              fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam54499454,DAT_54499450);
              local_50 = SUB84((double)((float)fVar27 +
                                       (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
              local_48 = SUB84((double)((local_f4 - fVar10) * fVar9 +
                                       (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
              local_40 = SUB84((double)((local_f4 - local_f8) *
                                        *(float *)(&DAT_544994d8 + iVar17 * 4) +
                                       (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
              local_38 = SUB84((double)(*pfVar25 +
                                       (float)(double)CONCAT44(uRam54499454,DAT_54499450)),0);
              local_28 = SUB84((double)fVar11,0);
              local_30 = SUB84((double)fVar11,0);
              iVar19 = iVar15;
              local_58 = local_28;
              local_60 = local_30;
              iVar29 = iVar17;
              iVar14 = local_38;
              iVar15 = local_40;
              local_68 = local_48;
              local_70 = local_50;
              goto LAB_544480c7;
            }
          }
          else {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              iVar17 = -iVar17;
              local_e8 = 0xffffffff;
              iVar29 = iVar19;
              local_f8 = fVar9;
              goto LAB_54447649;
            }
          }
        }
LAB_544480d2:
      }
    }
  }
  return;
}


