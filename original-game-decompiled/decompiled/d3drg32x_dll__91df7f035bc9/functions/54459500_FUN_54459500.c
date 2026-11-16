
/* ==== FUN_54459500 @ 54459500 ==== 
 * signature: undefined __cdecl FUN_54459500(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 54459500-5445a159
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54459500(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,int param_17,int param_18,
            undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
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
  float in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000bc;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000cc;
  float in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  ulonglong local_ec;
  uint local_e4;
  uint local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  uint uStack_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int *local_a8;
  int local_a4;
  int local_a0;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_7c;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  int local_48;
  int local_40;
  int local_38;
  uint uStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  local_50 = (uint)local_ec;
  if ((DAT_5446a898 & 0x80000) != 0) {
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_ec = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    local_50 = uVar7 & 0xff;
    local_cc = (float)local_ec;
    local_ec = (ulonglong)(uVar7 >> 8 & 0xff);
    local_c8 = (float)local_ec;
    local_c4 = (float)local_50;
  }
  if ((DAT_5446a898 & 0x20) == 0) {
    in_stack_0000009c = in_stack_0000009c * 255.0;
    in_stack_000000a8 = in_stack_000000a8 * 255.0;
    in_stack_000000b4 = in_stack_000000b4 * 255.0;
    in_stack_000000a0 = in_stack_000000a0 * 255.0;
    in_stack_000000ac = in_stack_000000ac * 255.0;
    in_stack_000000b8 = in_stack_000000b8 * 255.0;
    in_stack_000000a4 = in_stack_000000a4 * 255.0;
    in_stack_000000b0 = in_stack_000000b0 * 255.0;
    in_stack_000000bc = in_stack_000000bc * 255.0;
  }
  uVar7 = param_5 & 3;
  iVar4 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_98 = param_2;
  local_ec._0_4_ = local_50;
  local_78 = local_50;
  do {
    while (iVar6 = param_6, local_98 == 0) {
      param_10 = param_8;
      bVar9 = param_6 == 0;
      param_6 = 0;
      local_98 = iVar6;
      param_4 = param_7;
      if (bVar9) {
        return;
      }
    }
    local_98 = local_98 + -1;
    iVar6 = (int)(param_3 + 0xffff) >> 0x10;
    DAT_5446a948 = 0xffffffff;
    local_a0 = ((param_4 + 0xffff >> 0x10) - iVar6 ^ param_11) - param_11;
    if (0 < local_a0) {
      if ((DAT_5446a898 & 1) != 0) {
        uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
        fVar1 = 1.0 - in_stack_000000cc;
        fVar3 = (float)((uVar5 & 0xff0000) >> 0x10);
        local_cc = fVar3 * fVar1;
        fVar2 = (float)(uVar5 >> 8 & 0xff);
        local_c8 = fVar2 * fVar1;
        local_94 = -(fVar3 * in_stack_000000d0);
        local_c4 = fVar1 * (float)(uVar5 & 0xff);
        local_90 = -(fVar2 * in_stack_000000d0);
        local_8c = -((float)(uVar5 & 0xff) * in_stack_000000d0);
        local_dc = in_stack_000000cc;
      }
      if ((DAT_5446a898 & 0x20) != 0) {
        if (param_11 == 0) {
          if ((param_3 & 0xffff) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0x10000 - (param_3 & 0xffff);
          }
        }
        else {
          uVar5 = param_3 & 0xffff;
          if (uVar5 == 0) {
            uVar5 = 0x10000;
          }
        }
        local_108 = in_stack_00000084;
        local_104 = in_stack_00000090;
        local_fc = in_stack_0000006c;
        local_f8 = in_stack_00000078;
        if (uVar5 != 0) {
          fVar1 = (float)(int)uVar5;
          local_f8 = in_stack_0000007c * fVar1 * 1.5258789e-05 + in_stack_00000078;
          local_108 = in_stack_00000088 * fVar1 * 1.5258789e-05 + in_stack_00000084;
          local_fc = in_stack_00000070 * fVar1 * 1.5258789e-05 + in_stack_0000006c;
          local_104 = fVar1 * in_stack_00000094 * 1.5258789e-05 + in_stack_00000090;
        }
        if ((DAT_5446a898 & 8) == 0) {
          local_60 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)local_fc,0);
          local_58 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)local_f8,0);
          local_bc = 99999;
          local_50 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)in_stack_00000070,0);
          local_48 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)in_stack_0000007c,0);
          local_a4 = local_48;
          local_ec._0_4_ = local_60;
          local_78 = local_58;
        }
        else {
          local_ec._0_4_ = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX;
              fVar10 = extraout_ST0;
            }
            local_ec._0_4_ =
                 SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),0);
          }
          local_78 = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_00;
              fVar10 = extraout_ST0_00;
            }
            local_78 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
          }
          local_fc = in_stack_00000070 * 16.0 + local_fc;
          local_f8 = in_stack_0000007c * 16.0 + local_f8;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_e4 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_01;
              fVar10 = extraout_ST0_01;
            }
            local_70 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),0
                            );
            local_e4 = local_70;
          }
          if (ABS(local_108) == 0.0) {
            local_e0 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_02;
              fVar10 = extraout_ST0_02;
            }
            local_68 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
            local_e0 = local_68;
          }
          local_bc = 0x10;
          local_50 = (int)(local_e4 - (uint)local_ec) >> 4;
          local_a4 = (int)(local_e0 - local_78) >> 4;
        }
        if ((DAT_5446a898 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)local_104,0);
          DAT_5446a938 = local_40;
          local_38 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)in_stack_00000094,0);
          local_7c = local_38;
        }
      }
      uVar7 = uVar7 + (param_11 + iVar6 & 3) * 4;
      local_a8 = (int *)(iVar4 + (param_11 + iVar6) * 4);
      uVar5 = (uint)local_ec;
      uVar8 = local_78;
      local_d8 = in_stack_0000009c;
      local_d4 = in_stack_000000a8;
      local_d0 = in_stack_000000b4;
      local_b8 = in_stack_000000d8;
      local_b4 = in_stack_000000e4;
      local_b0 = in_stack_000000f0;
      local_ac = in_stack_000000c0;
      do {
        local_78 = local_e0;
        local_ec._0_4_ = local_e4;
        if ((DAT_5446a898 & 0x20) == 0) {
          fStack_f4 = local_d8;
          fStack_f0 = local_d4;
          local_104 = local_d0;
        }
        else {
          uStack_c0 = (*DAT_5446a970)(DAT_5446a8c8 + uVar5,DAT_5446a908 + uVar8,param_19,param_20);
          fStack_f4 = (float)((uStack_c0 & 0xff0000) >> 0x10) * local_d8;
          fStack_f0 = (float)(uStack_c0 >> 8 & 0xff) * local_d4;
          local_104 = (float)(uStack_c0 & 0xff) * local_d0;
        }
        local_d8 = in_stack_000000a0 + local_d8;
        local_d4 = in_stack_000000ac + local_d4;
        local_d0 = local_d0 + in_stack_000000b8;
        local_ac = local_ac + in_stack_000000c4;
        if ((DAT_5446a898 & 2) != 0) {
          fStack_f4 = local_b8 + fStack_f4;
          fStack_f0 = local_b4 + fStack_f0;
          local_104 = local_b0 + local_104;
          local_b8 = in_stack_000000dc + local_b8;
          local_b4 = in_stack_000000e8 + local_b4;
          local_b0 = in_stack_000000f4 + local_b0;
        }
        if ((DAT_5446a898 & 1) != 0) {
          fStack_f4 = local_dc * fStack_f4 + local_cc;
          fStack_f0 = local_dc * fStack_f0 + local_c8;
          local_104 = local_104 * local_dc + local_c4;
          local_dc = local_dc + in_stack_000000d0;
          local_cc = local_94 + local_cc;
          local_c8 = local_90 + local_c8;
          local_c4 = local_8c + local_c4;
        }
        if ((DAT_5446a898 & 4) == 0) {
LAB_54459da5:
          if ((DAT_5446a898 & 2) != 0) {
            if (0x437f0000 < (int)fStack_f4) {
              fStack_f4 = 255.0;
            }
            if (0x437f0000 < (int)fStack_f0) {
              fStack_f0 = 255.0;
            }
            if (0x437f0000 < (int)local_104) {
              local_104 = 255.0;
            }
          }
          iStack_28 = SUB84((double)(fStack_f0 + (float)_DAT_54464458),0);
          iStack_20 = SUB84((double)(fStack_f4 + (float)_DAT_54464458),0);
          iStack_18 = SUB84((double)(local_104 + (float)_DAT_54464458),0);
          *local_a8 = *(int *)(param_1 + 0xc98 + iStack_28 * 4) +
                      *(int *)(param_1 + 0x458 + iStack_20 * 4) +
                      *(int *)(param_1 + 0x878 + iStack_18 * 4);
        }
        else {
          if ((DAT_5446a898 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_ac + (float)_DAT_54464498),0);
          }
          else {
            uStack_30 = uStack_c0 >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544675d0)[uVar7] < (int)uStack_30) goto LAB_54459da5;
        }
        local_a8 = local_a8 + param_11 * 2 + 1;
        uVar7 = uVar7 + param_11 * 8 + 4 & 0xf;
        local_bc = local_bc + -1;
        if (local_bc == 0) {
          local_fc = in_stack_00000070 * 16.0 + local_fc;
          local_f8 = in_stack_0000007c * 16.0 + local_f8;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_e4 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar10 = extraout_ST0_03;
            }
            uStack_10 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),
                              0);
            local_e4 = uStack_10;
          }
          if (ABS(local_108) == 0.0) {
            local_e0 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar10 = extraout_ST0_04;
            }
            uStack_8 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
            local_e0 = uStack_8;
          }
          local_bc = 0x10;
          local_50 = (int)(local_e4 - (uint)local_ec) >> 4;
          local_a4 = (int)(local_e0 - local_78) >> 4;
        }
        else {
          local_ec._0_4_ = uVar5 + local_50;
          local_78 = uVar8 + local_a4;
        }
        DAT_5446a938 = DAT_5446a938 + local_7c;
        local_a0 = local_a0 + -1;
        uVar5 = (uint)local_ec;
        uVar8 = local_78;
      } while (local_a0 != 0);
    }
    in_stack_0000006c = in_stack_0000006c + in_stack_00000074;
    in_stack_00000078 = in_stack_00000080 + in_stack_00000078;
    in_stack_00000084 = in_stack_0000008c + in_stack_00000084;
    in_stack_00000090 = in_stack_00000098 + in_stack_00000090;
    in_stack_0000009c = in_stack_000000a4 + in_stack_0000009c;
    in_stack_000000a8 = in_stack_000000b0 + in_stack_000000a8;
    in_stack_000000b4 = in_stack_000000bc + in_stack_000000b4;
    in_stack_000000c0 = in_stack_000000c8 + in_stack_000000c0;
    in_stack_000000d8 = in_stack_000000e0 + in_stack_000000d8;
    in_stack_000000e4 = in_stack_000000ec + in_stack_000000e4;
    in_stack_000000f0 = in_stack_000000f0 + in_stack_000000f8;
    in_stack_000000cc = in_stack_000000d4 + in_stack_000000cc;
    param_3 = param_3 + param_9;
    param_4 = param_4 + param_10;
    uVar7 = uVar7 + 1 & 3;
    iVar4 = iVar4 + param_14;
  } while( true );
}


