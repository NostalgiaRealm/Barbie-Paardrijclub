
/* ==== FUN_54448b00 @ 54448b00 ==== 
 * signature: undefined __cdecl FUN_54448b00(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, uint param_19, uint param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32)
 * body: 54448b00-544490f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54448b00(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,uint param_19,
            uint param_20,float param_21,float param_22,float param_23,float param_24,float param_25
            ,float param_26,float param_27,float param_28,float param_29,float param_30,
            float param_31,float param_32)

{
  double dVar1;
  short sVar2;
  float fVar3;
  double dVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  ushort *puVar9;
  ushort *extraout_ECX_03;
  ushort *extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar10;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST0_00;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  int local_8c;
  int local_88;
  short *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  int local_30;
  uint local_28;
  uint local_20;
  int local_18;
  int local_10;
  int local_8;
  
  local_78 = *(int *)(param_14 + 0x2c) + param_16 * param_5 * 2;
  local_7c = *(int *)(param_13 + 0x2c) + param_15 * param_5 * 2;
  local_74 = param_2;
  do {
    iVar5 = param_6;
    if (local_74 != 0) {
      do {
        local_74 = local_74 + -1;
        iVar8 = (int)param_3 >> 0x10;
        local_80 = ((param_4 >> 0x10) - iVar8 ^ param_11) - param_11;
        if (0 < local_80) {
          local_94 = param_30;
          local_98 = param_24;
          local_90 = param_27;
          local_9c = param_21;
          if ((param_1 & 0x200) != 0) {
            fVar3 = (float)(int)((param_3 & 0xffff ^ param_11) - param_11) * 1.5258789e-05;
            local_98 = param_24 - param_25 * fVar3;
            local_90 = param_27 - param_28 * fVar3;
            local_94 = param_30 - param_31 * fVar3;
            local_9c = param_21 - fVar3 * param_22;
          }
          dVar4 = _DAT_54470518 + (double)param_22;
          local_30 = SUB84(_DAT_54470518 + (double)local_9c,0);
          local_88 = local_30;
          if ((param_1 & 8) == 0) {
            local_28 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)param_24,0);
            local_20 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)param_27,0);
            local_8c = 99999;
            local_18 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)param_25,0);
            local_10 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)param_28,0);
            local_58 = local_28;
            local_48 = local_20;
          }
          else {
            if (DAT_544727ac == 0) {
              fVar13 = (float10)param_24 / (float10)param_30;
            }
            else {
              __adj_fdiv_m32((uint)param_30);
              iVar8 = extraout_ECX;
              fVar13 = extraout_ST0;
            }
            fVar13 = fVar13 + (float10)*(double *)(&DAT_54470458 + param_17 * 8);
            if (DAT_544727ac == 0) {
              fVar14 = (float10)param_27 / (float10)param_30;
              iVar7 = param_17;
              iVar10 = param_18;
            }
            else {
              iVar7 = __adj_fdiv_m32((uint)param_30);
              iVar8 = extraout_ECX_00;
              iVar10 = extraout_EDX;
              fVar14 = extraout_ST0_00;
              fVar13 = extraout_ST1;
            }
            dVar1 = *(double *)(&DAT_54470458 + iVar10 * 8);
            local_98 = param_25 * 16.0 + param_24;
            local_90 = param_28 * 16.0 + param_27;
            fVar15 = (float10)param_31 * (float10)16.0 + (float10)param_30;
            fVar16 = (float10)local_90;
            local_94 = (float)fVar15;
            if (DAT_544727ac == 0) {
              fVar15 = (float10)local_98 / fVar15;
            }
            else {
              iVar7 = __adj_fdivr_m32((uint)local_98);
              iVar8 = extraout_ECX_01;
              iVar10 = extraout_EDX_00;
              fVar15 = extraout_ST0_01;
              fVar16 = extraout_ST1_00;
            }
            fVar15 = fVar15 + (float10)*(double *)(&DAT_54470458 + iVar7 * 8);
            if (DAT_544727ac == 0) {
              fVar16 = fVar16 / (float10)local_94;
            }
            else {
              __adj_fdiv_m32((uint)local_94);
              iVar8 = extraout_ECX_02;
              iVar10 = extraout_EDX_01;
              fVar16 = extraout_ST0_02;
              fVar15 = extraout_ST1_01;
            }
            local_60 = SUB84((double)fVar15,0);
            local_50 = SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54470458 + iVar10 * 8)),0);
            local_58 = SUB84((double)fVar13,0);
            local_48 = SUB84((double)(fVar14 + (float10)dVar1),0);
            local_70 = local_60;
            local_18 = (int)(local_60 - local_58) >> 4;
            local_6c = local_50;
            local_8c = 0x10;
            local_10 = (int)(local_50 - local_48) >> 4;
          }
          iVar8 = (iVar8 + param_11) * 2;
          fVar14 = (float10)local_90;
          fVar16 = (float10)local_94;
          fVar13 = (float10)local_98;
          local_84 = (short *)(local_7c + iVar8);
          puVar9 = (ushort *)(iVar8 + local_78);
          do {
            uVar11 = local_6c;
            sVar2 = *(short *)(((int)((local_48 & param_20) + (local_58 & param_19) & 0xfffffdff) >>
                               9) + param_12);
            if ((((param_1 & 4) == 0) || (DAT_54475780 != sVar2)) &&
               (uVar6 = (ushort)((uint)local_88 >> 8), uVar6 < *puVar9)) {
              *puVar9 = uVar6;
              *local_84 = sVar2;
            }
            local_8 = SUB84(dVar4,0);
            local_88 = local_88 + local_8;
            puVar9 = puVar9 + param_11 * 2 + 1;
            local_84 = local_84 + param_11 * 2 + 1;
            local_8c = local_8c + -1;
            if (local_8c == 0) {
              fVar15 = (float10)param_25 * (float10)16.0 + fVar13;
              fVar14 = (float10)param_28 * (float10)16.0 + fVar14;
              fVar16 = (float10)param_31 * (float10)16.0 + fVar16;
              fVar13 = fVar15;
              if (DAT_544727ac == 0) {
                fVar17 = fVar14 / fVar16;
                local_58 = local_70;
              }
              else {
                fVar17 = FUN_5445c297();
                puVar9 = extraout_ECX_03;
                local_58 = extraout_EDX_02;
                fVar15 = extraout_ST1_02;
              }
              local_8c = 0x10;
              fVar17 = fVar17 + (float10)*(double *)(&DAT_54470458 + param_18 * 8);
              iVar8 = param_17;
              if (DAT_544727ac == 0) {
                fVar15 = fVar15 / fVar16;
              }
              else {
                fVar15 = FUN_5445c297();
                puVar9 = extraout_ECX_04;
                local_58 = extraout_EDX_03;
                fVar17 = extraout_ST1_03;
              }
              local_40 = SUB84((double)(fVar15 + (float10)*(double *)(&DAT_54470458 + iVar8 * 8)),0)
              ;
              local_38 = SUB84((double)fVar17,0);
              local_70 = local_40;
              local_18 = (int)(local_40 - local_58) >> 4;
              local_10 = (int)(local_38 - local_6c) >> 4;
              local_6c = local_38;
            }
            else {
              local_58 = local_58 + local_18;
              uVar11 = local_48 + local_10;
            }
            local_80 = local_80 + -1;
            local_48 = uVar11;
          } while (local_80 != 0);
        }
        param_24 = param_26 + param_24;
        param_27 = param_29 + param_27;
        param_30 = param_32 + param_30;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        local_7c = local_7c + param_15 * 2;
        param_21 = param_23 + param_21;
        local_78 = local_78 + param_16 * 2;
      } while (local_74 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar12 = param_6 != 0;
    param_6 = 0;
    local_74 = iVar5;
  } while (bVar12);
  return;
}


