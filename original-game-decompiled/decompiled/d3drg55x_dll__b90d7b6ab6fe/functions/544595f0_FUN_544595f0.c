
/* ==== FUN_544595f0 @ 544595f0 ==== 
 * signature: undefined __cdecl FUN_544595f0(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 544595f0-5445a31b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544595f0(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,int param_17,int param_18,
            undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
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
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint local_fc;
  int local_f8;
  ulonglong local_f4;
  float local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint uStack_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  short *local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  float local_98;
  float local_94;
  float local_90;
  int local_7c;
  int local_78;
  uint local_70;
  int local_68;
  uint local_60;
  int local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  uint uStack_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  uint uStack_10;
  int iStack_8;
  
  puVar4 = &DAT_544825d0;
  if ((DAT_54485898 & 0x10) == 0) {
    puVar4 = &DAT_544825e0;
  }
  if ((DAT_54485898 & 0x80000) != 0) {
    uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_f4 = (ulonglong)((uVar11 & 0xff0000) >> 0x10);
    local_d8 = (float)local_f4;
    local_f4 = (ulonglong)(uVar11 >> 8 & 0xff);
    local_d4 = (float)local_f4;
    local_d0 = (float)(uVar11 & 0xff);
    local_f4._0_4_ = uVar11 & 0xff;
  }
  if ((DAT_54485898 & 0x20) == 0) {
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
  uVar11 = param_5 & 3;
  iVar7 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_a0 = param_2;
  do {
    while (iVar8 = param_6, local_a0 == 0) {
      param_10 = param_8;
      bVar12 = param_6 == 0;
      param_6 = 0;
      local_a0 = iVar8;
      param_4 = param_7;
      if (bVar12) {
        return;
      }
    }
    local_a0 = local_a0 + -1;
    iVar8 = (int)(param_3 + 0xffff) >> 0x10;
    DAT_54485948 = 0xffffffff;
    local_a8 = ((param_4 + 0xffff >> 0x10) - iVar8 ^ param_11) - param_11;
    if (0 < local_a8) {
      if ((DAT_54485898 & 1) != 0) {
        uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
        fVar1 = 1.0 - in_stack_000000cc;
        fVar3 = (float)((uVar5 & 0xff0000) >> 0x10);
        local_d8 = fVar3 * fVar1;
        fVar2 = (float)(uVar5 >> 8 & 0xff);
        local_d4 = fVar2 * fVar1;
        local_98 = -(fVar3 * in_stack_000000d0);
        local_d0 = fVar1 * (float)(uVar5 & 0xff);
        local_94 = -(fVar2 * in_stack_000000d0);
        local_90 = -((float)(uVar5 & 0xff) * in_stack_000000d0);
        local_ec = in_stack_000000cc;
      }
      if ((DAT_54485898 & 0x20) != 0) {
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
        local_118 = in_stack_00000090;
        local_110 = in_stack_00000084;
        local_10c = in_stack_0000006c;
        local_108 = in_stack_00000078;
        if (uVar5 != 0) {
          fVar1 = (float)(int)uVar5;
          local_108 = in_stack_0000007c * fVar1 * 1.5258789e-05 + in_stack_00000078;
          local_110 = in_stack_00000088 * fVar1 * 1.5258789e-05 + in_stack_00000084;
          local_10c = in_stack_00000070 * fVar1 * 1.5258789e-05 + in_stack_0000006c;
          local_118 = fVar1 * in_stack_00000094 * 1.5258789e-05 + in_stack_00000090;
        }
        if ((DAT_54485898 & 8) == 0) {
          local_60 = SUB84(*(double *)(&DAT_5447f458 + param_16 * 8) + (double)local_10c,0);
          local_58 = SUB84(*(double *)(&DAT_5447f458 + param_17 * 8) + (double)local_108,0);
          local_e8 = local_58;
          local_50 = SUB84(*(double *)(&DAT_5447f458 + param_16 * 8) + (double)in_stack_00000070,0);
          local_48 = SUB84(*(double *)(&DAT_5447f458 + param_17 * 8) + (double)in_stack_0000007c,0);
          local_b0 = local_50;
          local_ac = local_48;
          local_c8 = 99999;
          local_f4._0_4_ = local_60;
        }
        else {
          local_f4._0_4_ = 0;
          if (ABS(local_110) != 0.0) {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_10c / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              iVar8 = extraout_EDX;
              fVar13 = extraout_ST0;
            }
            local_f4._0_4_ =
                 SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_16 * 8)),0);
          }
          local_78 = 0;
          if (ABS(local_110) != 0.0) {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_108 / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              iVar8 = extraout_EDX_00;
              fVar13 = extraout_ST0_00;
            }
            local_78 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_17 * 8)),0
                            );
          }
          local_10c = in_stack_00000070 * 16.0 + local_10c;
          local_108 = in_stack_0000007c * 16.0 + local_108;
          local_110 = in_stack_00000088 * 16.0 + local_110;
          if (local_110 == 0.0) {
            local_fc = 0;
          }
          else {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_10c / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              local_78 = extraout_ECX;
              iVar8 = extraout_EDX_01;
              fVar13 = extraout_ST0_01;
            }
            local_70 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_16 * 8)),0
                            );
            local_fc = local_70;
          }
          if (ABS(local_110) == 0.0) {
            local_f8 = 0;
          }
          else {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_108 / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              local_78 = extraout_ECX_00;
              iVar8 = extraout_EDX_02;
              fVar13 = extraout_ST0_02;
            }
            local_68 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_17 * 8)),0
                            );
            local_f8 = local_68;
          }
          local_c8 = 0x10;
          local_b0 = (int)(local_fc - (uint)local_f4) >> 4;
          local_ac = local_f8 - local_78 >> 4;
          local_e8 = local_78;
        }
        if ((DAT_54485898 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_5447f458 + param_18 * 8) + (double)local_118,0);
          local_38 = SUB84(*(double *)(&DAT_5447f458 + param_18 * 8) + (double)in_stack_00000094,0);
          DAT_54485938 = local_40;
          local_7c = local_38;
        }
      }
      uVar11 = uVar11 + (param_11 + iVar8 & 3) * 4;
      local_b4 = (short *)(iVar7 + (param_11 + iVar8) * 2);
      uVar5 = (uint)local_f4;
      local_e4 = in_stack_0000009c;
      local_e0 = in_stack_000000a8;
      local_dc = in_stack_000000b4;
      local_c4 = in_stack_000000d8;
      local_c0 = in_stack_000000e4;
      local_bc = in_stack_000000f0;
      local_b8 = in_stack_000000c0;
      do {
        local_f4._0_4_ = local_fc;
        if ((DAT_54485898 & 0x20) == 0) {
          fStack_104 = local_e4;
          fStack_100 = local_e0;
          local_118 = local_dc;
        }
        else {
          uStack_cc = (*DAT_54485970)(DAT_544858c8 + uVar5,DAT_54485908 + local_e8,param_19,param_20
                                     );
          fStack_104 = (float)((uStack_cc & 0xff0000) >> 0x10) * local_e4;
          fStack_100 = (float)(uStack_cc >> 8 & 0xff) * local_e0;
          local_118 = (float)(uStack_cc & 0xff) * local_dc;
        }
        local_e4 = in_stack_000000a0 + local_e4;
        local_e0 = in_stack_000000ac + local_e0;
        local_dc = local_dc + in_stack_000000b8;
        local_b8 = local_b8 + in_stack_000000c4;
        if ((DAT_54485898 & 2) != 0) {
          fStack_104 = local_c4 + fStack_104;
          fStack_100 = local_c0 + fStack_100;
          local_118 = local_bc + local_118;
          local_c4 = in_stack_000000dc + local_c4;
          local_c0 = in_stack_000000e8 + local_c0;
          local_bc = in_stack_000000f4 + local_bc;
        }
        if ((DAT_54485898 & 1) != 0) {
          fStack_104 = local_ec * fStack_104 + local_d8;
          fStack_100 = local_ec * fStack_100 + local_d4;
          local_118 = local_118 * local_ec + local_d0;
          local_ec = local_ec + in_stack_000000d0;
          local_d8 = local_98 + local_d8;
          local_d4 = local_94 + local_d4;
          local_d0 = local_90 + local_d0;
        }
        if ((DAT_54485898 & 4) == 0) {
LAB_54459ee2:
          uStack_28 = SUB84((double)(fStack_104 + (float)_DAT_5447f480),0);
          uStack_20 = SUB84((double)(fStack_100 + (float)_DAT_5447f480),0);
          uStack_18 = SUB84((double)(local_118 + (float)_DAT_5447f480),0);
          uVar9 = (uint)(byte)puVar4[uVar11];
          uVar6 = (uint)(uVar9 < (uStack_28 & 0xff)) + (uStack_28 >> 8);
          uVar10 = (uStack_20 >> 8) + (uint)(uVar9 < (uStack_20 & 0xff));
          uVar9 = (uint)(uVar9 < (uStack_18 & 0xff)) + (uStack_18 >> 8);
          if ((DAT_54485898 & 2) != 0) {
            uVar6 = -(uint)(0x1f < uVar6) & 0x1f | uVar6 & 0x1f;
            uVar10 = -(uint)(0x1f < uVar10) & 0x1f | uVar10 & 0x1f;
            uVar9 = -(uint)(0x1f < uVar9) & 0x1f | uVar9 & 0x1f;
          }
          *local_b4 = (short)*(undefined4 *)(uVar9 * 0x20 + param_1 + 0x878) +
                      *(short *)(uVar10 * 0x20 + param_1 + 0xc98) +
                      *(short *)(uVar6 * 0x20 + param_1 + 0x458);
        }
        else {
          if ((DAT_54485898 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_b8 + (float)_DAT_5447f498),0);
          }
          else {
            uStack_30 = uStack_cc >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544825d0)[uVar11] < (int)uStack_30) goto LAB_54459ee2;
        }
        local_b4 = local_b4 + param_11 * 2 + 1;
        uVar11 = uVar11 + param_11 * 8 + 4 & 0xf;
        local_c8 = local_c8 + -1;
        if (local_c8 == 0) {
          local_10c = in_stack_00000070 * 16.0 + local_10c;
          local_108 = in_stack_0000007c * 16.0 + local_108;
          local_110 = in_stack_00000088 * 16.0 + local_110;
          if (local_110 == 0.0) {
            local_fc = 0;
            local_e8 = local_f8;
          }
          else {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_10c / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              local_f8 = extraout_ECX_01;
              fVar13 = extraout_ST0_03;
            }
            uStack_10 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_16 * 8)),
                              0);
            local_fc = uStack_10;
            local_e8 = local_f8;
          }
          if (ABS(local_110) == 0.0) {
            local_f8 = 0;
          }
          else {
            if (DAT_544827ac == 0) {
              fVar13 = (float10)local_108 / (float10)local_110;
            }
            else {
              __adj_fdiv_m32((uint)local_110);
              local_e8 = extraout_ECX_02;
              fVar13 = extraout_ST0_04;
            }
            iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_17 * 8)),0
                            );
            local_f8 = iStack_8;
          }
          local_c8 = 0x10;
          local_b0 = (int)(local_fc - (uint)local_f4) >> 4;
          local_ac = local_f8 - local_e8 >> 4;
        }
        else {
          local_f4._0_4_ = uVar5 + local_b0;
          local_e8 = local_e8 + local_ac;
        }
        DAT_54485938 = DAT_54485938 + local_7c;
        local_a8 = local_a8 + -1;
        uVar5 = (uint)local_f4;
      } while (local_a8 != 0);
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
    iVar7 = iVar7 + param_14;
    uVar11 = uVar11 + 1 & 3;
  } while( true );
}


