
/* ==== FUN_544534e0 @ 544534e0 ==== 
 * signature: undefined __cdecl FUN_544534e0(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, undefined4 param_14, int param_15, undefined4 param_16, int param_17, int param_18, uint param_19, uint param_20)
 * body: 544534e0-544539e6
 */

void __cdecl
FUN_544534e0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            undefined4 param_14,int param_15,undefined4 param_16,int param_17,int param_18,
            uint param_19,uint param_20)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *puVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar7;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar14;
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
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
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
  
  local_64 = *(int *)(param_13 + 0x2c) + param_15 * param_5 * 4;
  local_60 = param_2;
  do {
    iVar3 = param_6;
    if (local_60 != 0) {
      do {
        local_60 = local_60 + -1;
        iVar5 = (int)param_3 >> 0x10;
        local_68 = ((param_4 >> 0x10) - iVar5 ^ param_11) - param_11;
        if (0 < local_68) {
          local_74 = in_stack_00000078;
          local_78 = in_stack_00000060;
          local_7c = in_stack_0000006c;
          if ((param_1 & 0x200) != 0) {
            fVar2 = (float)(int)((param_3 & 0xffff ^ param_11) - param_11) * 1.5258789e-05;
            local_78 = in_stack_00000060 - in_stack_00000064 * fVar2;
            local_7c = in_stack_0000006c - in_stack_00000070 * fVar2;
            local_74 = in_stack_00000078 - fVar2 * in_stack_0000007c;
          }
          if ((param_1 & 8) == 0) {
            local_20 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)in_stack_00000060,0
                            );
            local_18 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)in_stack_0000006c,0
                            );
            local_70 = 99999;
            local_10 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)in_stack_00000064,0
                            );
            local_8 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)in_stack_00000070,0)
            ;
            local_48 = local_20;
            local_38 = local_18;
          }
          else {
            if (DAT_544687ac == 0) {
              fVar10 = (float10)in_stack_00000060 / (float10)in_stack_00000078;
            }
            else {
              __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX;
              fVar10 = extraout_ST0;
            }
            fVar10 = fVar10 + (float10)*(double *)(&DAT_54465458 + param_17 * 8);
            if (DAT_544687ac == 0) {
              fVar11 = (float10)in_stack_0000006c / (float10)in_stack_00000078;
              iVar4 = param_17;
              iVar7 = param_18;
            }
            else {
              iVar4 = __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX_00;
              iVar7 = extraout_EDX;
              fVar11 = extraout_ST0_00;
              fVar10 = extraout_ST1;
            }
            dVar1 = *(double *)(&DAT_54465458 + iVar7 * 8);
            local_78 = in_stack_00000064 * 16.0 + in_stack_00000060;
            local_7c = in_stack_00000070 * 16.0 + in_stack_0000006c;
            fVar12 = (float10)in_stack_0000007c * (float10)16.0 + (float10)in_stack_00000078;
            fVar13 = (float10)local_7c;
            local_74 = (float)fVar12;
            if (DAT_544687ac == 0) {
              fVar12 = (float10)local_78 / fVar12;
            }
            else {
              iVar4 = __adj_fdivr_m32((uint)local_78);
              iVar5 = extraout_ECX_01;
              iVar7 = extraout_EDX_00;
              fVar12 = extraout_ST0_01;
              fVar13 = extraout_ST1_00;
            }
            fVar12 = fVar12 + (float10)*(double *)(&DAT_54465458 + iVar4 * 8);
            if (DAT_544687ac == 0) {
              fVar13 = fVar13 / (float10)local_74;
            }
            else {
              __adj_fdiv_m32((uint)local_74);
              iVar5 = extraout_ECX_02;
              iVar7 = extraout_EDX_01;
              fVar13 = extraout_ST0_02;
              fVar12 = extraout_ST1_01;
            }
            local_50 = SUB84((double)fVar12,0);
            local_40 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54465458 + iVar7 * 8)),0);
            local_48 = SUB84((double)fVar10,0);
            local_38 = SUB84((double)(fVar11 + (float10)dVar1),0);
            local_5c = local_50;
            local_10 = (int)(local_50 - local_48) >> 4;
            local_58 = local_40;
            local_70 = 0x10;
            local_8 = (int)(local_40 - local_38) >> 4;
          }
          fVar11 = (float10)local_74;
          fVar10 = (float10)local_78;
          fVar13 = (float10)local_7c;
          puVar6 = (undefined1 *)(local_64 + (iVar5 + param_11) * 4);
          do {
            uVar8 = local_58;
            iVar5 = *(int *)(((int)((local_48 & param_19) + (local_38 & param_20) & 0xfffffcff) >> 8
                             ) + param_12);
            if (((param_1 & 4) == 0) || (DAT_5446b890 != iVar5)) {
              *puVar6 = (char)iVar5;
              puVar6[1] = (char)((uint)iVar5 >> 8);
              puVar6[2] = (char)((uint)iVar5 >> 0x10);
            }
            local_70 = local_70 + -1;
            puVar6 = puVar6 + param_11 * 8 + 4;
            if (local_70 == 0) {
              fVar12 = (float10)in_stack_00000064 * (float10)16.0 + fVar10;
              fVar13 = (float10)in_stack_00000070 * (float10)16.0 + fVar13;
              fVar11 = (float10)in_stack_0000007c * (float10)16.0 + fVar11;
              fVar10 = fVar12;
              if (DAT_544687ac == 0) {
                fVar14 = fVar13 / fVar11;
                local_48 = local_5c;
              }
              else {
                fVar14 = FUN_5445c677();
                puVar6 = extraout_ECX_03;
                local_48 = extraout_EDX_02;
                fVar12 = extraout_ST1_02;
              }
              local_70 = 0x10;
              fVar14 = fVar14 + (float10)*(double *)(&DAT_54465458 + param_18 * 8);
              iVar5 = param_17;
              if (DAT_544687ac == 0) {
                fVar12 = fVar12 / fVar11;
              }
              else {
                fVar12 = FUN_5445c677();
                puVar6 = extraout_ECX_04;
                local_48 = extraout_EDX_03;
                fVar14 = extraout_ST1_03;
              }
              local_30 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54465458 + iVar5 * 8)),0)
              ;
              local_28 = SUB84((double)fVar14,0);
              local_5c = local_30;
              local_10 = (int)(local_30 - local_48) >> 4;
              local_8 = (int)(local_28 - local_58) >> 4;
              local_58 = local_28;
            }
            else {
              local_48 = local_48 + local_10;
              uVar8 = local_38 + local_8;
            }
            local_68 = local_68 + -1;
            local_38 = uVar8;
          } while (local_68 != 0);
        }
        in_stack_00000060 = in_stack_00000068 + in_stack_00000060;
        in_stack_0000006c = in_stack_00000074 + in_stack_0000006c;
        in_stack_00000078 = in_stack_00000080 + in_stack_00000078;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        local_64 = local_64 + param_15 * 4;
      } while (local_60 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar9 = param_6 != 0;
    param_6 = 0;
    local_60 = iVar3;
  } while (bVar9);
  return;
}


