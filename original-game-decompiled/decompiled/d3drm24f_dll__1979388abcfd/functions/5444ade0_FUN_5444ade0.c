
/* ==== FUN_5444ade0 @ 5444ade0 ==== 
 * signature: undefined __cdecl FUN_5444ade0(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, undefined4 param_17, int param_18, int param_19, int param_20, undefined4 param_21, undefined4 param_22)
 * body: 5444ade0-5444b7bd
 */

void __cdecl
FUN_5444ade0(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,undefined4 param_17,int param_18,
            int param_19,int param_20,undefined4 param_21,undefined4 param_22)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  bool bVar10;
  float10 fVar11;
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
  float local_ec;
  uint uStack_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  uint local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int iStack_bc;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  uint uStack_98;
  int local_90;
  int iStack_88;
  int local_80;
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
  uVar7 = param_6 & 3;
  iVar5 = param_6 * param_16 + *(int *)(param_14 + 0x2c);
  local_a0 = param_3;
  do {
    while (iVar8 = param_7, local_a0 == 0) {
      param_11 = param_9;
      bVar10 = param_7 == 0;
      param_7 = 0;
      local_a0 = iVar8;
      param_5 = param_8;
      if (bVar10) {
        return;
      }
    }
    local_a0 = local_a0 + -1;
    local_a8 = ((param_5 >> 0x10) - (param_4 >> 0x10) ^ param_12) - param_12;
    if (0 < local_a8) {
      local_cc = in_stack_00000098;
      if ((param_2 & 0x10) == 0) {
        local_cc = in_stack_00000098 + 0x8000;
      }
      if ((param_2 & 8) == 0) {
        iStack_40 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_00000068,0);
        iStack_38 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)in_stack_00000074,0);
        iStack_30 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_0000006c,0);
        local_c0 = 99999;
        local_b0 = iStack_30;
        iStack_28 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)in_stack_00000078,0);
        local_ac = iStack_28;
        local_78 = iStack_38;
        local_80 = iStack_40;
        local_ec = in_stack_00000080;
        local_e4 = in_stack_00000074;
        local_e0 = in_stack_00000068;
        if ((param_2 & 0x200) != 0) {
          iStack_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_0000008c,0)
          ;
          iStack_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_00000090,0)
          ;
          DAT_5445ece4 = iStack_20;
          local_c4 = iStack_18;
        }
      }
      else {
        local_80 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)in_stack_00000068 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar11 = extraout_ST0;
          }
          local_80 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),0);
        }
        local_78 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)in_stack_00000074 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar11 = extraout_ST0_00;
          }
          local_78 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0);
        }
        uVar3 = param_2 & 0x200;
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar11 = FUN_5444ac50(in_stack_00000068,in_stack_00000074,in_stack_00000080,
                                in_stack_0000006c,in_stack_00000070,in_stack_00000078,
                                in_stack_0000007c,in_stack_00000084,in_stack_00000088,
                                (float)param_10 * 1.5258789e-05,param_12);
          local_70 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)),0);
          local_c8 = local_70;
        }
        local_e0 = in_stack_0000006c * 16.0 + in_stack_00000068;
        local_e4 = in_stack_00000078 * 16.0 + in_stack_00000074;
        local_ec = in_stack_00000084 * 16.0 + in_stack_00000080;
        if (local_ec == 0.0) {
          local_dc = 0;
        }
        else {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)local_e0 / (float10)local_ec;
          }
          else {
            __adj_fdiv_m32((uint)local_ec);
            fVar11 = extraout_ST0_01;
          }
          local_68 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),0);
          local_dc = local_68;
        }
        if (ABS(local_ec) == 0.0) {
          local_d8 = 0;
        }
        else {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)local_e4 / (float10)local_ec;
          }
          else {
            __adj_fdiv_m32((uint)local_ec);
            fVar11 = extraout_ST0_02;
          }
          local_60 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0);
          local_d8 = local_60;
        }
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar11 = FUN_5444ac50(local_e0,local_e4,local_ec,in_stack_0000006c,in_stack_00000070,
                                in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
          local_58 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)),0);
          local_b4 = local_58;
        }
        local_b0 = local_dc - local_80 >> 4;
        local_ac = local_d8 - local_78 >> 4;
        if (uVar3 != 0) {
          if ((param_2 & 0x4000) == 0) {
            local_50 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_0000008c,0
                            );
            local_48 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_00000090,0
                            );
            DAT_5445ece4 = local_50;
            local_c4 = local_48;
          }
          else {
            DAT_5445ece4 = local_c8;
            local_c4 = local_b4 - local_c8 >> 4;
          }
        }
        local_c0 = 0x10;
      }
      local_d4 = param_2 & 0x200;
      uVar3 = param_12 + (param_4 >> 0x10);
      puVar9 = (undefined1 *)(iVar5 + uVar3 * 3);
      uVar7 = uVar7 + (uVar3 & 3) * 4;
      local_90 = in_stack_000000a4;
      do {
        iVar2 = local_b4;
        iVar6 = local_d8;
        iVar8 = local_dc;
        iVar4 = 0;
        if ((param_2 & 0x20) != 0) {
          iVar4 = (*DAT_5445ecf0)(local_80,local_78,param_21,param_22,param_13);
        }
        iStack_bc = (int)local_cc >> 0x10;
        if ((param_2 & 0x10) != 0) {
          uStack_e8 = (uint)(byte)(&DAT_5445d4e0)[uVar7];
          uStack_98 = local_cc >> 8 & 0xff;
          iStack_bc = iStack_bc + (uint)(uStack_e8 < uStack_98);
        }
        local_cc = local_cc + in_stack_0000009c;
        if ((param_2 & 4) == 0) {
LAB_5444b458:
          iVar4 = iVar4 + iStack_bc;
          *puVar9 = *(undefined1 *)(iVar1 + iVar4 * 4);
          puVar9[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar4 * 4) >> 8);
          puVar9[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar4 * 4) >> 0x10);
        }
        else {
          uVar3 = DAT_5445ecdc;
          if ((param_2 & 0x20) == 0) {
            uVar3 = local_90 >> 0x10;
            local_90 = local_90 + in_stack_000000a8;
          }
          uStack_e8 = (uint)(byte)(&DAT_5445d4e0)[uVar7];
          if (uStack_e8 < (uVar3 & 0xff)) goto LAB_5444b458;
        }
        local_c0 = local_c0 + -1;
        puVar9 = puVar9 + param_12 * 6 + 3;
        if (local_c0 == 0) {
          local_e0 = in_stack_0000006c * 16.0 + local_e0;
          local_e4 = in_stack_00000078 * 16.0 + local_e4;
          local_ec = in_stack_00000084 * 16.0 + local_ec;
          if (local_ec == 0.0) {
            local_dc = 0;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)local_e0 / (float10)local_ec;
            }
            else {
              __adj_fdiv_m32((uint)local_ec);
              fVar11 = extraout_ST0_03;
            }
            iStack_10 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),
                              0);
            local_dc = iStack_10;
          }
          if (ABS(local_ec) == 0.0) {
            local_d8 = 0;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)local_e4 / (float10)local_ec;
            }
            else {
              __adj_fdiv_m32((uint)local_ec);
              fVar11 = extraout_ST0_04;
            }
            iStack_8 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0
                            );
            local_d8 = iStack_8;
          }
          local_b0 = local_dc - iVar8 >> 4;
          local_ac = local_d8 - iVar6 >> 4;
          if (local_d4 != 0) {
            if ((param_2 & 0x4000) == 0) {
              DAT_5445ece4 = DAT_5445ece4 + local_c4;
            }
            else {
              local_c8 = local_b4;
              fVar11 = FUN_5444ac50(local_e0,local_e4,local_ec,in_stack_0000006c,in_stack_00000070,
                                    in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                    in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
              iStack_88 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)
                                        ),0);
              local_b4 = iStack_88;
              local_c4 = iStack_88 - iVar2 >> 4;
              DAT_5445ece4 = iVar2;
            }
          }
          local_c0 = 0x10;
        }
        else {
          iVar8 = local_80 + local_b0;
          iVar6 = local_78 + local_ac;
          DAT_5445ece4 = DAT_5445ece4 + local_c4;
        }
        uVar7 = uVar7 + param_12 * 8 + 4 & 0xf;
        local_a8 = local_a8 + -1;
        local_78 = iVar6;
        local_80 = iVar8;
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
    uVar7 = uVar7 + 1 & 3;
    iVar5 = iVar5 + param_16;
  } while( true );
}


