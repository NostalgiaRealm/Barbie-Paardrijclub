
/* ==== FUN_544596d0 @ 544596d0 ==== 
 * signature: undefined __cdecl FUN_544596d0(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 544596d0-5445a410
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544596d0(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,int param_17,int param_18,
            undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar7;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar9;
  bool bVar10;
  float10 fVar11;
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
  float local_10c;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  uint local_f0;
  int local_ec;
  ulonglong local_e8;
  float local_e0;
  int local_dc;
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
  undefined1 *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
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
  
  puVar4 = &DAT_544725e8;
  if ((DAT_544758d8 & 0x10) == 0) {
    puVar4 = &DAT_544725f8;
  }
  if ((DAT_544758d8 & 0x80000) != 0) {
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_e8 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    local_cc = (float)local_e8;
    local_e8 = (ulonglong)(uVar9 >> 8 & 0xff);
    local_c8 = (float)local_e8;
    local_c4 = (float)(uVar9 & 0xff);
    local_e8._0_4_ = uVar9 & 0xff;
  }
  if ((DAT_544758d8 & 0x20) == 0) {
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
  uVar9 = param_5 & 3;
  iVar6 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_94 = param_2;
  do {
    while (iVar8 = param_6, local_94 == 0) {
      param_10 = param_8;
      bVar10 = param_6 == 0;
      param_6 = 0;
      local_94 = iVar8;
      param_4 = param_7;
      if (bVar10) {
        return;
      }
    }
    local_94 = local_94 + -1;
    iVar8 = (int)(param_3 + 0xffff) >> 0x10;
    DAT_54475988 = 0xffffffff;
    local_9c = ((param_4 + 0xffff >> 0x10) - iVar8 ^ param_11) - param_11;
    if (0 < local_9c) {
      if ((DAT_544758d8 & 1) != 0) {
        uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
        fVar1 = 1.0 - in_stack_000000cc;
        fVar3 = (float)((uVar5 & 0xff0000) >> 0x10);
        local_cc = fVar3 * fVar1;
        fVar2 = (float)(uVar5 >> 8 & 0xff);
        local_c8 = fVar2 * fVar1;
        local_90 = -(fVar3 * in_stack_000000d0);
        local_c4 = fVar1 * (float)(uVar5 & 0xff);
        local_8c = -(fVar2 * in_stack_000000d0);
        local_88 = -((float)(uVar5 & 0xff) * in_stack_000000d0);
        local_e0 = in_stack_000000cc;
      }
      if ((DAT_544758d8 & 0x20) != 0) {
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
        local_10c = in_stack_00000090;
        local_104 = in_stack_00000084;
        local_f8 = in_stack_0000006c;
        local_f4 = in_stack_00000078;
        if (uVar5 != 0) {
          fVar1 = (float)(int)uVar5;
          local_f4 = in_stack_0000007c * fVar1 * 1.5258789e-05 + in_stack_00000078;
          local_104 = in_stack_00000088 * fVar1 * 1.5258789e-05 + in_stack_00000084;
          local_f8 = in_stack_00000070 * fVar1 * 1.5258789e-05 + in_stack_0000006c;
          local_10c = fVar1 * in_stack_00000094 * 1.5258789e-05 + in_stack_00000090;
        }
        if ((DAT_544758d8 & 8) == 0) {
          local_60 = SUB84(*(double *)(&DAT_54470458 + param_16 * 8) + (double)local_f8,0);
          local_58 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)local_f4,0);
          local_dc = local_58;
          local_50 = SUB84(*(double *)(&DAT_54470458 + param_16 * 8) + (double)in_stack_00000070,0);
          local_48 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)in_stack_0000007c,0);
          local_a4 = local_50;
          local_a0 = local_48;
          local_bc = 99999;
          local_e8._0_4_ = local_60;
        }
        else {
          local_e8._0_4_ = 0;
          if (ABS(local_104) != 0.0) {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f8 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              iVar8 = extraout_EDX;
              fVar11 = extraout_ST0;
            }
            local_e8._0_4_ =
                 SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_16 * 8)),0);
          }
          local_78 = 0;
          if (ABS(local_104) != 0.0) {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f4 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              iVar8 = extraout_EDX_00;
              fVar11 = extraout_ST0_00;
            }
            local_78 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_17 * 8)),0
                            );
          }
          local_f8 = in_stack_00000070 * 16.0 + local_f8;
          local_f4 = in_stack_0000007c * 16.0 + local_f4;
          local_104 = in_stack_00000088 * 16.0 + local_104;
          if (local_104 == 0.0) {
            local_f0 = 0;
          }
          else {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f8 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              local_78 = extraout_ECX;
              iVar8 = extraout_EDX_01;
              fVar11 = extraout_ST0_01;
            }
            local_70 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_16 * 8)),0
                            );
            local_f0 = local_70;
          }
          if (ABS(local_104) == 0.0) {
            local_ec = 0;
          }
          else {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f4 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              local_78 = extraout_ECX_00;
              iVar8 = extraout_EDX_02;
              fVar11 = extraout_ST0_02;
            }
            local_68 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_17 * 8)),0
                            );
            local_ec = local_68;
          }
          local_bc = 0x10;
          local_a4 = (int)(local_f0 - (uint)local_e8) >> 4;
          local_a0 = local_ec - local_78 >> 4;
          local_dc = local_78;
        }
        if ((DAT_544758d8 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)local_10c,0);
          local_38 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)in_stack_00000094,0);
          DAT_54475978 = local_40;
          local_7c = local_38;
        }
      }
      uVar9 = uVar9 + (param_11 + iVar8 & 3) * 4;
      local_a8 = (undefined1 *)(iVar8 + iVar6 + param_11);
      uVar5 = (uint)local_e8;
      local_d8 = in_stack_0000009c;
      local_d4 = in_stack_000000a8;
      local_d0 = in_stack_000000b4;
      local_b8 = in_stack_000000d8;
      local_b4 = in_stack_000000e4;
      local_b0 = in_stack_000000f0;
      local_ac = in_stack_000000c0;
      do {
        local_e8._0_4_ = local_f0;
        if ((DAT_544758d8 & 0x20) == 0) {
          fStack_100 = local_d8;
          fStack_fc = local_d4;
          local_10c = local_d0;
        }
        else {
          uStack_c0 = (*DAT_544759b0)(DAT_54475908 + uVar5,DAT_54475948 + local_dc,param_19,param_20
                                     );
          fStack_100 = (float)((uStack_c0 & 0xff0000) >> 0x10) * local_d8;
          fStack_fc = (float)(uStack_c0 >> 8 & 0xff) * local_d4;
          local_10c = (float)(uStack_c0 & 0xff) * local_d0;
        }
        local_d8 = in_stack_000000a0 + local_d8;
        local_d4 = in_stack_000000ac + local_d4;
        local_d0 = local_d0 + in_stack_000000b8;
        local_ac = local_ac + in_stack_000000c4;
        if ((DAT_544758d8 & 2) != 0) {
          fStack_100 = local_b8 + fStack_100;
          fStack_fc = local_b4 + fStack_fc;
          local_10c = local_b0 + local_10c;
          local_b8 = in_stack_000000dc + local_b8;
          local_b4 = in_stack_000000e8 + local_b4;
          local_b0 = in_stack_000000f4 + local_b0;
        }
        if ((DAT_544758d8 & 1) != 0) {
          fStack_100 = local_e0 * fStack_100 + local_cc;
          fStack_fc = local_e0 * fStack_fc + local_c8;
          local_10c = local_10c * local_e0 + local_c4;
          local_e0 = local_e0 + in_stack_000000d0;
          local_cc = local_90 + local_cc;
          local_c8 = local_8c + local_c8;
          local_c4 = local_88 + local_c4;
        }
        if ((DAT_544758d8 & 4) == 0) {
LAB_54459f98:
          if (0x80000000 < (uint)fStack_100) {
            fStack_100 = 0.0;
          }
          if (0x80000000 < (uint)fStack_fc) {
            fStack_fc = 0.0;
          }
          if (0x80000000 < (uint)local_10c) {
            local_10c = 0.0;
          }
          if ((DAT_544758d8 & 2) != 0) {
            if (0x437f0000 < (int)fStack_100) {
              fStack_100 = 255.0;
            }
            if (0x437f0000 < (int)fStack_fc) {
              fStack_fc = 255.0;
            }
            if (0x437f0000 < (int)local_10c) {
              local_10c = 255.0;
            }
          }
          uStack_28 = SUB84((double)(fStack_100 * 5.0 + (float)_DAT_54470458),0);
          uStack_20 = SUB84((double)(fStack_fc * 5.0 + (float)_DAT_54470458),0);
          uStack_18 = SUB84((double)(local_10c * 5.0 + (float)_DAT_54470458),0);
          uVar7 = (uint)(byte)puVar4[uVar9];
          *local_a8 = *(undefined1 *)
                       (param_1 + 0x348 +
                        ((uint)(uVar7 < (uStack_20 & 0xff)) + (uStack_20 >> 8) +
                        ((uint)(uVar7 < (uStack_28 & 0xff)) + (uStack_28 >> 8)) * 6) * 6 +
                       (uStack_18 >> 8) + (uint)(uVar7 < (uStack_18 & 0xff)));
        }
        else {
          if ((DAT_544758d8 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_ac + (float)_DAT_54470498),0);
          }
          else {
            uStack_30 = uStack_c0 >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544725e8)[uVar9] < (int)uStack_30) goto LAB_54459f98;
        }
        local_a8 = local_a8 + param_11 * 2 + 1;
        uVar9 = uVar9 + param_11 * 8 + 4 & 0xf;
        local_bc = local_bc + -1;
        if (local_bc == 0) {
          local_f8 = in_stack_00000070 * 16.0 + local_f8;
          local_f4 = in_stack_0000007c * 16.0 + local_f4;
          local_104 = in_stack_00000088 * 16.0 + local_104;
          if (local_104 == 0.0) {
            local_f0 = 0;
            local_dc = local_ec;
          }
          else {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f8 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              local_ec = extraout_ECX_01;
              fVar11 = extraout_ST0_03;
            }
            uStack_10 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_16 * 8)),
                              0);
            local_f0 = uStack_10;
            local_dc = local_ec;
          }
          if (ABS(local_104) == 0.0) {
            local_ec = 0;
          }
          else {
            if (DAT_544727ec == 0) {
              fVar11 = (float10)local_f4 / (float10)local_104;
            }
            else {
              __adj_fdiv_m32((uint)local_104);
              local_dc = extraout_ECX_02;
              fVar11 = extraout_ST0_04;
            }
            iStack_8 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_17 * 8)),0
                            );
            local_ec = iStack_8;
          }
          local_bc = 0x10;
          local_a4 = (int)(local_f0 - (uint)local_e8) >> 4;
          local_a0 = local_ec - local_dc >> 4;
        }
        else {
          local_e8._0_4_ = uVar5 + local_a4;
          local_dc = local_dc + local_a0;
        }
        DAT_54475978 = DAT_54475978 + local_7c;
        local_9c = local_9c + -1;
        uVar5 = (uint)local_e8;
      } while (local_9c != 0);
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
    iVar6 = iVar6 + param_14;
    uVar9 = uVar9 + 1 & 3;
  } while( true );
}


