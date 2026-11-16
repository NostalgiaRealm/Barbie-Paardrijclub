
/* ==== FUN_54453470 @ 54453470 ==== 
 * signature: undefined __cdecl FUN_54453470(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, undefined4 param_14, int param_15, undefined4 param_16, int param_17, int param_18, uint param_19, uint param_20)
 * body: 54453470-54453957
 */

void __cdecl
FUN_54453470(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            undefined4 param_14,int param_15,undefined4 param_16,int param_17,int param_18,
            uint param_19,uint param_20)

{
  double dVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  char *pcVar7;
  char *extraout_ECX_03;
  char *extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar8;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint uVar9;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar15;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_64;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  uint local_20;
  uint local_18;
  int local_10;
  int local_8;
  
  iVar5 = param_15 * param_5 + *(int *)(param_13 + 0x2c);
  local_5c = param_2;
  do {
    while (iVar6 = param_6, local_5c != 0) {
      local_5c = local_5c + -1;
      iVar6 = (int)param_3 >> 0x10;
      local_64 = ((param_4 >> 0x10) - iVar6 ^ param_11) - param_11;
      if (0 < local_64) {
        local_78 = in_stack_0000006c;
        local_74 = in_stack_00000060;
        local_70 = in_stack_00000078;
        if ((param_1 & 0x200) != 0) {
          fVar3 = (float)(int)((param_3 & 0xffff ^ param_11) - param_11) * 1.5258789e-05;
          local_74 = in_stack_00000060 - in_stack_00000064 * fVar3;
          local_78 = in_stack_0000006c - in_stack_00000070 * fVar3;
          local_70 = in_stack_00000078 - fVar3 * in_stack_0000007c;
        }
        if ((param_1 & 8) == 0) {
          local_20 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)in_stack_00000060,0);
          local_18 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)in_stack_0000006c,0);
          local_6c = 99999;
          local_10 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)in_stack_00000064,0);
          local_8 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)in_stack_00000070,0);
          local_48 = local_20;
          local_38 = local_18;
        }
        else {
          if (DAT_544727ec == 0) {
            fVar11 = (float10)in_stack_00000060 / (float10)in_stack_00000078;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000078);
            iVar6 = extraout_ECX;
            fVar11 = extraout_ST0;
          }
          fVar11 = fVar11 + (float10)*(double *)(&DAT_54470458 + param_17 * 8);
          if (DAT_544727ec == 0) {
            fVar12 = (float10)in_stack_0000006c / (float10)in_stack_00000078;
            iVar4 = param_17;
            iVar8 = param_18;
          }
          else {
            iVar4 = __adj_fdiv_m32((uint)in_stack_00000078);
            iVar6 = extraout_ECX_00;
            iVar8 = extraout_EDX;
            fVar12 = extraout_ST0_00;
            fVar11 = extraout_ST1;
          }
          dVar1 = *(double *)(&DAT_54470458 + iVar8 * 8);
          local_74 = in_stack_00000064 * 16.0 + in_stack_00000060;
          local_78 = in_stack_00000070 * 16.0 + in_stack_0000006c;
          fVar13 = (float10)in_stack_0000007c * (float10)16.0 + (float10)in_stack_00000078;
          fVar14 = (float10)local_78;
          local_70 = (float)fVar13;
          if (DAT_544727ec == 0) {
            fVar13 = (float10)local_74 / fVar13;
          }
          else {
            iVar4 = __adj_fdivr_m32((uint)local_74);
            iVar6 = extraout_ECX_01;
            iVar8 = extraout_EDX_00;
            fVar13 = extraout_ST0_01;
            fVar14 = extraout_ST1_00;
          }
          fVar13 = fVar13 + (float10)*(double *)(&DAT_54470458 + iVar4 * 8);
          if (DAT_544727ec == 0) {
            fVar14 = fVar14 / (float10)local_70;
          }
          else {
            __adj_fdiv_m32((uint)local_70);
            iVar6 = extraout_ECX_02;
            iVar8 = extraout_EDX_01;
            fVar14 = extraout_ST0_02;
            fVar13 = extraout_ST1_01;
          }
          local_50 = SUB84((double)fVar13,0);
          local_40 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54470458 + iVar8 * 8)),0);
          local_48 = SUB84((double)fVar11,0);
          local_38 = SUB84((double)(fVar12 + (float10)dVar1),0);
          local_58 = local_50;
          local_10 = (int)(local_50 - local_48) >> 4;
          local_54 = local_40;
          local_6c = 0x10;
          local_8 = (int)(local_40 - local_38) >> 4;
        }
        fVar12 = (float10)local_70;
        fVar11 = (float10)local_74;
        fVar14 = (float10)local_78;
        pcVar7 = (char *)(iVar6 + param_11 + iVar5);
        do {
          uVar9 = local_54;
          cVar2 = *(char *)(((int)((local_48 & param_19) + (local_38 & param_20)) >> 10) + param_12)
          ;
          if (((param_1 & 4) == 0) || (DAT_544758d0 != cVar2)) {
            *pcVar7 = cVar2;
          }
          local_6c = local_6c + -1;
          pcVar7 = pcVar7 + param_11 * 2 + 1;
          if (local_6c == 0) {
            fVar13 = (float10)in_stack_00000064 * (float10)16.0 + fVar11;
            fVar14 = (float10)in_stack_00000070 * (float10)16.0 + fVar14;
            fVar12 = (float10)in_stack_0000007c * (float10)16.0 + fVar12;
            fVar11 = fVar13;
            if (DAT_544727ec == 0) {
              fVar15 = fVar14 / fVar12;
              local_48 = local_58;
            }
            else {
              fVar15 = FUN_5445c507();
              pcVar7 = extraout_ECX_03;
              local_48 = extraout_EDX_02;
              fVar13 = extraout_ST1_02;
            }
            local_6c = 0x10;
            fVar15 = fVar15 + (float10)*(double *)(&DAT_54470458 + param_18 * 8);
            iVar6 = param_17;
            if (DAT_544727ec == 0) {
              fVar13 = fVar13 / fVar12;
            }
            else {
              fVar13 = FUN_5445c507();
              pcVar7 = extraout_ECX_04;
              local_48 = extraout_EDX_03;
              fVar15 = extraout_ST1_03;
            }
            local_30 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54470458 + iVar6 * 8)),0);
            local_28 = SUB84((double)fVar15,0);
            local_58 = local_30;
            local_10 = (int)(local_30 - local_48) >> 4;
            local_8 = (int)(local_28 - local_54) >> 4;
            local_54 = local_28;
          }
          else {
            local_48 = local_48 + local_10;
            uVar9 = local_38 + local_8;
          }
          local_64 = local_64 + -1;
          local_38 = uVar9;
        } while (local_64 != 0);
      }
      in_stack_00000060 = in_stack_00000068 + in_stack_00000060;
      in_stack_0000006c = in_stack_00000074 + in_stack_0000006c;
      in_stack_00000078 = in_stack_00000080 + in_stack_00000078;
      param_3 = param_3 + param_9;
      param_4 = param_4 + param_10;
      iVar5 = iVar5 + param_15;
    }
    param_10 = param_8;
    bVar10 = param_6 != 0;
    param_6 = 0;
    local_5c = iVar6;
    param_4 = param_7;
  } while (bVar10);
  return;
}


