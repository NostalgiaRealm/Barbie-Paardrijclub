
/* ==== FUN_5444adf0 @ 5444adf0 ==== 
 * signature: undefined __cdecl FUN_5444adf0(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, undefined4 param_17, int param_18, int param_19, int param_20, undefined4 param_21, undefined4 param_22)
 * body: 5444adf0-5444b7a9
 */

void __cdecl
FUN_5444adf0(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,undefined4 param_17,int param_18,
            int param_19,int param_20,undefined4 param_21,undefined4 param_22)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  uint in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  float local_e8;
  uint local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  uint local_c8;
  int local_c4;
  int local_c0;
  int iStack_bc;
  undefined2 *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  uint uStack_98;
  int local_90;
  int local_88;
  int iStack_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  int local_58;
  int local_50;
  int local_48;
  int iStack_40;
  int iStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  uVar6 = param_6 & 3;
  iVar5 = param_6 * param_16 + *(int *)(param_14 + 0x2c);
  local_a0 = param_3;
  local_48 = local_88;
  do {
    while (iVar7 = param_7, local_a0 == 0) {
      param_11 = param_9;
      bVar9 = param_7 == 0;
      param_7 = 0;
      local_a0 = iVar7;
      param_5 = param_8;
      if (bVar9) {
        return;
      }
    }
    local_a0 = local_a0 + -1;
    local_a8 = ((param_5 >> 0x10) - (param_4 >> 0x10) ^ param_12) - param_12;
    if (0 < local_a8) {
      local_c8 = in_stack_00000098;
      if ((param_2 & 0x10) == 0) {
        local_c8 = in_stack_00000098 + 0x8000;
      }
      if ((param_2 & 8) == 0) {
        iStack_40 = SUB84(*(double *)(&DAT_544993d0 + param_18 * 8) + (double)in_stack_00000068,0);
        iStack_38 = SUB84(*(double *)(&DAT_544993d0 + param_19 * 8) + (double)in_stack_00000074,0);
        iStack_30 = SUB84(*(double *)(&DAT_544993d0 + param_18 * 8) + (double)in_stack_0000006c,0);
        local_c0 = 99999;
        local_b0 = iStack_30;
        iStack_28 = SUB84(*(double *)(&DAT_544993d0 + param_19 * 8) + (double)in_stack_00000078,0);
        local_ac = iStack_28;
        local_88 = iStack_40;
        local_78 = iStack_38;
        local_e8 = in_stack_00000080;
        local_e0 = in_stack_00000074;
        local_dc = in_stack_00000068;
        if ((param_2 & 0x200) != 0) {
          iStack_20 = SUB84(*(double *)(&DAT_544993d0 + param_20 * 8) + (double)in_stack_0000008c,0)
          ;
          iStack_18 = SUB84(*(double *)(&DAT_544993d0 + param_20 * 8) + (double)in_stack_00000090,0)
          ;
          DAT_5449cce4 = iStack_20;
          local_48 = iStack_18;
        }
      }
      else {
        local_88 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5449b6dc == 0) {
            fVar10 = (float10)in_stack_00000068 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar10 = extraout_ST0;
          }
          local_88 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_18 * 8)),0);
        }
        local_78 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5449b6dc == 0) {
            fVar10 = (float10)in_stack_00000074 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar10 = extraout_ST0_00;
          }
          local_78 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_19 * 8)),0);
        }
        uVar3 = param_2 & 0x200;
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar10 = FUN_5444ac60(in_stack_00000068,in_stack_00000074,in_stack_00000080,
                                in_stack_0000006c,in_stack_00000070,in_stack_00000078,
                                in_stack_0000007c,in_stack_00000084,in_stack_00000088,
                                (float)param_10 * 1.5258789e-05,param_12);
          local_70 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_20 * 8)),0);
          local_c4 = local_70;
        }
        local_dc = in_stack_0000006c * 16.0 + in_stack_00000068;
        local_e0 = in_stack_00000078 * 16.0 + in_stack_00000074;
        local_e8 = in_stack_00000084 * 16.0 + in_stack_00000080;
        if (local_e8 == 0.0) {
          local_d8 = 0;
        }
        else {
          if (DAT_5449b6dc == 0) {
            fVar10 = (float10)local_dc / (float10)local_e8;
          }
          else {
            __adj_fdiv_m32((uint)local_e8);
            fVar10 = extraout_ST0_01;
          }
          local_68 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_18 * 8)),0);
          local_d8 = local_68;
        }
        if (ABS(local_e8) == 0.0) {
          local_d4 = 0;
        }
        else {
          if (DAT_5449b6dc == 0) {
            fVar10 = (float10)local_e0 / (float10)local_e8;
          }
          else {
            __adj_fdiv_m32((uint)local_e8);
            fVar10 = extraout_ST0_02;
          }
          local_60 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_19 * 8)),0);
          local_d4 = local_60;
        }
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar10 = FUN_5444ac60(local_dc,local_e0,local_e8,in_stack_0000006c,in_stack_00000070,
                                in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
          local_58 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_20 * 8)),0);
          local_b4 = local_58;
        }
        local_b0 = local_d8 - local_88 >> 4;
        local_ac = local_d4 - local_78 >> 4;
        if (uVar3 != 0) {
          if ((param_2 & 0x4000) == 0) {
            local_50 = SUB84(*(double *)(&DAT_544993d0 + param_20 * 8) + (double)in_stack_0000008c,0
                            );
            local_48 = SUB84(*(double *)(&DAT_544993d0 + param_20 * 8) + (double)in_stack_00000090,0
                            );
            DAT_5449cce4 = local_50;
          }
          else {
            DAT_5449cce4 = local_c4;
            local_48 = local_b4 - local_c4 >> 4;
          }
        }
        local_c0 = 0x10;
      }
      local_d0 = param_2 & 0x200;
      uVar3 = param_12 + (param_4 >> 0x10);
      uVar6 = uVar6 + (uVar3 & 3) * 4;
      local_b8 = (undefined2 *)(iVar5 + uVar3 * 2);
      local_90 = in_stack_000000a4;
      do {
        iVar2 = local_b4;
        iVar8 = local_d4;
        iVar7 = local_d8;
        iVar4 = 0;
        if ((param_2 & 0x20) != 0) {
          iVar4 = (*DAT_5449ccf0)(local_88,local_78,param_21,param_22,param_13);
        }
        iStack_bc = (int)local_c8 >> 0x10;
        if ((param_2 & 0x10) != 0) {
          local_e4 = (uint)(byte)(&DAT_5449b4e0)[uVar6];
          uStack_98 = local_c8 >> 8 & 0xff;
          iStack_bc = iStack_bc + (uint)(local_e4 < uStack_98);
        }
        local_c8 = local_c8 + in_stack_0000009c;
        if ((param_2 & 4) == 0) {
LAB_5444b45a:
          *local_b8 = (short)*(undefined4 *)(iVar1 + (iVar4 + iStack_bc) * 4);
        }
        else {
          uVar3 = DAT_5449ccdc;
          if ((param_2 & 0x20) == 0) {
            uVar3 = local_90 >> 0x10;
            local_90 = local_90 + in_stack_000000a8;
          }
          local_e4 = (uint)(byte)(&DAT_5449b4e0)[uVar6];
          if (local_e4 < (uVar3 & 0xff)) goto LAB_5444b45a;
        }
        local_b8 = local_b8 + param_12 * 2 + 1;
        local_c0 = local_c0 + -1;
        if (local_c0 == 0) {
          local_dc = in_stack_0000006c * 16.0 + local_dc;
          local_e0 = in_stack_00000078 * 16.0 + local_e0;
          local_e8 = in_stack_00000084 * 16.0 + local_e8;
          if (local_e8 == 0.0) {
            local_d8 = 0;
          }
          else {
            if (DAT_5449b6dc == 0) {
              fVar10 = (float10)local_dc / (float10)local_e8;
            }
            else {
              __adj_fdiv_m32((uint)local_e8);
              fVar10 = extraout_ST0_03;
            }
            iStack_10 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_18 * 8)),
                              0);
            local_d8 = iStack_10;
          }
          if (ABS(local_e8) == 0.0) {
            local_d4 = 0;
          }
          else {
            if (DAT_5449b6dc == 0) {
              fVar10 = (float10)local_e0 / (float10)local_e8;
            }
            else {
              __adj_fdiv_m32((uint)local_e8);
              fVar10 = extraout_ST0_04;
            }
            iStack_8 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_19 * 8)),0
                            );
            local_d4 = iStack_8;
          }
          local_b0 = local_d8 - iVar7 >> 4;
          local_ac = local_d4 - iVar8 >> 4;
          if (local_d0 != 0) {
            if ((param_2 & 0x4000) == 0) {
              DAT_5449cce4 = DAT_5449cce4 + local_48;
            }
            else {
              local_c4 = local_b4;
              fVar10 = FUN_5444ac60(local_dc,local_e0,local_e8,in_stack_0000006c,in_stack_00000070,
                                    in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                    in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
              iStack_80 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_544993d0 + param_20 * 8)
                                        ),0);
              local_b4 = iStack_80;
              local_48 = iStack_80 - iVar2 >> 4;
              DAT_5449cce4 = iVar2;
            }
          }
          local_c0 = 0x10;
        }
        else {
          iVar7 = local_88 + local_b0;
          iVar8 = local_78 + local_ac;
          DAT_5449cce4 = DAT_5449cce4 + local_48;
        }
        uVar6 = uVar6 + param_12 * 8 + 4 & 0xf;
        local_a8 = local_a8 + -1;
        local_88 = iVar7;
        local_78 = iVar8;
      } while (local_a8 != 0);
    }
    in_stack_00000068 = in_stack_00000070 + in_stack_00000068;
    in_stack_00000074 = in_stack_00000074 + in_stack_0000007c;
    in_stack_00000080 = in_stack_00000088 + in_stack_00000080;
    in_stack_0000008c = in_stack_00000094 + in_stack_0000008c;
    in_stack_00000098 = in_stack_00000098 + in_stack_000000a0;
    in_stack_000000a4 = in_stack_000000a4 + in_stack_000000ac;
    param_4 = param_4 + param_10;
    param_5 = param_5 + param_11;
    uVar6 = uVar6 + 1 & 3;
    iVar5 = iVar5 + param_16;
  } while( true );
}


