
/* ==== FUN_544597d0 @ 544597d0 ==== 
 * signature: undefined __cdecl FUN_544597d0(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 544597d0-5445a4c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544597d0(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,int param_17,int param_18,
            undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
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
  float local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float fStack_f8;
  uint local_f4;
  uint local_f0;
  ulonglong local_ec;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  uint uStack_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_7c;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  uint uStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  iVar4 = param_1 + 0x458;
  iVar6 = param_1 + 0xc98;
  iVar5 = param_1 + 0x878;
  local_78 = (uint)local_ec;
  if ((DAT_5446a898 & 0x80000) != 0) {
    uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_ec = (ulonglong)((uVar10 & 0xff0000) >> 0x10);
    local_78 = uVar10 & 0xff;
    local_d4 = (float)local_ec;
    local_ec = (ulonglong)(uVar10 >> 8 & 0xff);
    local_d0 = (float)local_ec;
    local_cc = (float)local_78;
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
  uVar10 = param_5 & 3;
  iVar7 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_90 = param_2;
  local_ec._0_4_ = local_78;
  do {
    while (iVar9 = param_6, local_90 == 0) {
      param_10 = param_8;
      bVar13 = param_6 == 0;
      param_6 = 0;
      local_90 = iVar9;
      param_4 = param_7;
      if (bVar13) {
        return;
      }
    }
    local_90 = local_90 + -1;
    iVar9 = (int)(param_3 + 0xffff) >> 0x10;
    DAT_5446a948 = 0xffffffff;
    local_98 = ((param_4 + 0xffff >> 0x10) - iVar9 ^ param_11) - param_11;
    if (0 < local_98) {
      if ((DAT_5446a898 & 1) != 0) {
        uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
        fVar1 = 1.0 - in_stack_000000cc;
        fVar3 = (float)((uVar8 & 0xff0000) >> 0x10);
        local_d4 = fVar3 * fVar1;
        fVar2 = (float)(uVar8 >> 8 & 0xff);
        local_d0 = fVar2 * fVar1;
        local_8c = -(fVar3 * in_stack_000000d0);
        local_cc = fVar1 * (float)(uVar8 & 0xff);
        local_88 = -(fVar2 * in_stack_000000d0);
        local_84 = -((float)(uVar8 & 0xff) * in_stack_000000d0);
        local_e4 = in_stack_000000cc;
      }
      if ((DAT_5446a898 & 0x20) != 0) {
        if (param_11 == 0) {
          if ((param_3 & 0xffff) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0x10000 - (param_3 & 0xffff);
          }
        }
        else {
          uVar8 = param_3 & 0xffff;
          if (uVar8 == 0) {
            uVar8 = 0x10000;
          }
        }
        local_110 = in_stack_00000090;
        local_108 = in_stack_00000084;
        local_100 = in_stack_0000006c;
        local_fc = in_stack_00000078;
        if (uVar8 != 0) {
          fVar1 = (float)(int)uVar8;
          local_fc = in_stack_0000007c * fVar1 * 1.5258789e-05 + in_stack_00000078;
          local_108 = in_stack_00000088 * fVar1 * 1.5258789e-05 + in_stack_00000084;
          local_100 = in_stack_00000070 * fVar1 * 1.5258789e-05 + in_stack_0000006c;
          local_110 = fVar1 * in_stack_00000094 * 1.5258789e-05 + in_stack_00000090;
        }
        if ((DAT_5446a898 & 8) == 0) {
          local_60 = SUB84(*(double *)(&DAT_54465458 + param_16 * 8) + (double)local_100,0);
          local_58 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)local_fc,0);
          local_50 = SUB84(*(double *)(&DAT_54465458 + param_16 * 8) + (double)in_stack_00000070,0);
          local_c4 = 99999;
          local_a0 = local_50;
          local_48 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)in_stack_0000007c,0);
          local_9c = local_48;
          local_78 = local_58;
          local_ec._0_4_ = local_60;
        }
        else {
          local_ec._0_4_ = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_100 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar9 = extraout_EDX;
              fVar14 = extraout_ST0;
            }
            local_ec._0_4_ =
                 SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_16 * 8)),0);
          }
          local_78 = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar9 = extraout_EDX_00;
              fVar14 = extraout_ST0_00;
            }
            local_78 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_17 * 8)),0
                            );
          }
          local_100 = in_stack_00000070 * 16.0 + local_100;
          local_fc = in_stack_0000007c * 16.0 + local_fc;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_f4 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_100 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar9 = extraout_EDX_01;
              fVar14 = extraout_ST0_01;
            }
            local_70 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_16 * 8)),0
                            );
            local_f4 = local_70;
          }
          if (ABS(local_108) == 0.0) {
            local_f0 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar9 = extraout_EDX_02;
              fVar14 = extraout_ST0_02;
            }
            local_68 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_17 * 8)),0
                            );
            local_f0 = local_68;
          }
          local_c4 = 0x10;
          local_a0 = (int)(local_f4 - (uint)local_ec) >> 4;
          local_9c = (int)(local_f0 - local_78) >> 4;
        }
        if ((DAT_5446a898 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)local_110,0);
          local_38 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)in_stack_00000094,0);
          DAT_5446a938 = local_40;
          local_7c = local_38;
        }
      }
      pcVar11 = (char *)(iVar7 + (param_11 + iVar9) * 3);
      uVar10 = uVar10 + (param_11 + iVar9 & 3) * 4;
      uVar8 = local_78;
      uVar12 = (uint)local_ec;
      local_e0 = in_stack_0000009c;
      local_dc = in_stack_000000a8;
      local_d8 = in_stack_000000b4;
      local_c0 = in_stack_000000d8;
      local_bc = in_stack_000000e4;
      local_b8 = in_stack_000000f0;
      local_b4 = in_stack_000000c0;
      do {
        local_78 = local_f0;
        local_ec._0_4_ = local_f4;
        if ((DAT_5446a898 & 0x20) == 0) {
          fStack_104 = local_e0;
          fStack_f8 = local_dc;
          local_110 = local_d8;
        }
        else {
          uStack_c8 = (*DAT_5446a970)(DAT_5446a8c8 + uVar12,DAT_5446a908 + uVar8,param_19,param_20);
          fStack_104 = (float)((uStack_c8 & 0xff0000) >> 0x10) * local_e0;
          fStack_f8 = (float)(uStack_c8 >> 8 & 0xff) * local_dc;
          local_110 = (float)(uStack_c8 & 0xff) * local_d8;
        }
        local_e0 = in_stack_000000a0 + local_e0;
        local_dc = in_stack_000000ac + local_dc;
        local_d8 = local_d8 + in_stack_000000b8;
        local_b4 = local_b4 + in_stack_000000c4;
        if ((DAT_5446a898 & 2) != 0) {
          fStack_104 = local_c0 + fStack_104;
          fStack_f8 = local_bc + fStack_f8;
          local_110 = local_b8 + local_110;
          local_c0 = in_stack_000000dc + local_c0;
          local_bc = in_stack_000000e8 + local_bc;
          local_b8 = in_stack_000000f4 + local_b8;
        }
        if ((DAT_5446a898 & 1) != 0) {
          fStack_104 = local_e4 * fStack_104 + local_d4;
          fStack_f8 = local_e4 * fStack_f8 + local_d0;
          local_110 = local_110 * local_e4 + local_cc;
          local_e4 = local_e4 + in_stack_000000d0;
          local_d4 = local_8c + local_d4;
          local_d0 = local_88 + local_d0;
          local_cc = local_84 + local_cc;
        }
        if ((DAT_5446a898 & 4) == 0) {
LAB_5445a0a0:
          if ((DAT_5446a898 & 2) != 0) {
            if (0x437f0000 < (int)fStack_104) {
              fStack_104 = 255.0;
            }
            if (0x437f0000 < (int)fStack_f8) {
              fStack_f8 = 255.0;
            }
            if (0x437f0000 < (int)local_110) {
              local_110 = 255.0;
            }
          }
          iStack_28 = SUB84((double)(fStack_104 + (float)_DAT_54465458),0);
          iStack_20 = SUB84((double)(fStack_f8 + (float)_DAT_54465458),0);
          iStack_18 = SUB84((double)(local_110 + (float)_DAT_54465458),0);
          *pcVar11 = (char)*(undefined4 *)(iVar5 + iStack_18 * 4) + *(char *)(iVar6 + iStack_20 * 4)
                     + *(char *)(iVar4 + iStack_28 * 4);
          pcVar11[1] = (char)((uint)(*(int *)(iVar5 + iStack_18 * 4) +
                                     *(int *)(iVar6 + iStack_20 * 4) +
                                    *(int *)(iVar4 + iStack_28 * 4)) >> 8);
          pcVar11[2] = (char)((uint)(*(int *)(iVar5 + iStack_18 * 4) +
                                     *(int *)(iVar6 + iStack_20 * 4) +
                                    *(int *)(iVar4 + iStack_28 * 4)) >> 0x10);
        }
        else {
          if ((DAT_5446a898 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_b4 + (float)_DAT_54465498),0);
          }
          else {
            uStack_30 = uStack_c8 >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544675c8)[uVar10] < (int)uStack_30) goto LAB_5445a0a0;
        }
        pcVar11 = pcVar11 + param_11 * 6 + 3;
        uVar10 = uVar10 + param_11 * 8 + 4 & 0xf;
        local_c4 = local_c4 + -1;
        if (local_c4 == 0) {
          local_100 = in_stack_00000070 * 16.0 + local_100;
          local_fc = in_stack_0000007c * 16.0 + local_fc;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_f4 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_100 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar14 = extraout_ST0_03;
            }
            uStack_10 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_16 * 8)),
                              0);
            local_f4 = uStack_10;
          }
          if (ABS(local_108) == 0.0) {
            local_f0 = 0;
          }
          else {
            if (DAT_544677ac == 0) {
              fVar14 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar14 = extraout_ST0_04;
            }
            uStack_8 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_17 * 8)),0
                            );
            local_f0 = uStack_8;
          }
          local_c4 = 0x10;
          local_a0 = (int)(local_f4 - (uint)local_ec) >> 4;
          local_9c = (int)(local_f0 - local_78) >> 4;
        }
        else {
          local_ec._0_4_ = uVar12 + local_a0;
          local_78 = uVar8 + local_9c;
        }
        DAT_5446a938 = DAT_5446a938 + local_7c;
        local_98 = local_98 + -1;
        uVar8 = local_78;
        uVar12 = (uint)local_ec;
      } while (local_98 != 0);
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
    uVar10 = uVar10 + 1 & 3;
    iVar7 = iVar7 + param_14;
  } while( true );
}


