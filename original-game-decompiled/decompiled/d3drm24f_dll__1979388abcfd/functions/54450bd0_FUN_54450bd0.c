
/* ==== FUN_54450bd0 @ 54450bd0 ==== 
 * signature: undefined __cdecl FUN_54450bd0(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, undefined4 param_13, int param_14, int param_15, int param_16, int param_17, int param_18, int param_19, int param_20, undefined4 param_21, undefined4 param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, uint param_38, int param_39, int param_40, int param_41, int param_42, int param_43)
 * body: 54450bd0-54451690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450bd0(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,int param_19,
            int param_20,undefined4 param_21,undefined4 param_22,float param_23,float param_24,
            float param_25,float param_26,float param_27,float param_28,float param_29,
            float param_30,float param_31,float param_32,float param_33,float param_34,
            float param_35,float param_36,float param_37,uint param_38,int param_39,int param_40,
            int param_41,int param_42,int param_43)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_10c;
  uint uStack_108;
  float local_104;
  float local_100;
  int local_fc;
  int local_f8;
  uint local_f4;
  uint local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  ushort *local_dc;
  int local_d8;
  int iStack_d4;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint uStack_ac;
  int local_a4;
  int local_98;
  int iStack_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  int local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  int local_18;
  int iStack_10;
  int iStack_8;
  
  local_b8 = *(int *)(param_15 + 0x2c) + param_6 * param_17 * 2;
  iVar1 = *(int *)(param_1 + 0x348);
  uVar9 = param_6 & 3;
  local_bc = param_6 * param_16 + *(int *)(param_14 + 0x2c);
  local_b4 = param_3;
  do {
    iVar3 = param_7;
    if (local_b4 != 0) {
      do {
        local_b4 = local_b4 + -1;
        local_c0 = ((param_5 >> 0x10) - (param_4 >> 0x10) ^ param_12) - param_12;
        if (0 < local_c0) {
          fVar2 = (float)_DAT_5445b490;
          local_88 = SUB84((double)(param_23 + (float)_DAT_5445b490),0);
          local_e0 = local_88;
          if ((param_2 & 0x10) == 0) {
            local_ec = param_38 + 0x8000;
          }
          else {
            local_ec = param_38;
          }
          local_a4 = param_41;
          local_10c = param_32;
          local_100 = param_26;
          local_104 = param_29;
          if ((param_2 & 8) == 0) {
            local_40 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_26,0);
            local_38 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)param_29,0);
            local_30 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_27,0);
            local_d8 = 99999;
            local_c8 = local_30;
            local_28 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)param_30,0);
            local_c4 = local_28;
            local_78 = local_38;
            local_80 = local_40;
            if ((param_2 & 0x200) != 0) {
              local_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_35,0);
              local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_36,0);
              DAT_5445ed44 = local_20;
              local_e4 = local_18;
            }
          }
          else {
            local_80 = 0;
            if (ABS(param_32) != 0.0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)param_26 / (float10)param_32;
              }
              else {
                __adj_fdiv_m32((uint)param_32);
                fVar13 = extraout_ST0;
              }
              local_80 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8))
                               ,0);
            }
            local_78 = 0;
            if (ABS(param_32) != 0.0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)param_29 / (float10)param_32;
              }
              else {
                __adj_fdiv_m32((uint)param_32);
                fVar13 = extraout_ST0_00;
              }
              local_78 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8))
                               ,0);
            }
            uVar5 = param_2 & 0x200;
            if ((uVar5 != 0) && ((param_2 & 0x4000) != 0)) {
              fVar13 = FUN_54450a40(param_26,param_29,param_32,param_27,param_28,param_30,param_31,
                                    param_33,param_34,(float)param_10 * 1.5258789e-05,param_12);
              local_70 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8))
                               ,0);
              local_e8 = local_70;
            }
            local_100 = param_27 * 16.0 + param_26;
            local_104 = param_30 * 16.0 + param_29;
            local_10c = param_33 * 16.0 + param_32;
            if (local_10c == 0.0) {
              local_fc = 0;
            }
            else {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_100 / (float10)local_10c;
              }
              else {
                __adj_fdiv_m32((uint)local_10c);
                fVar13 = extraout_ST0_01;
              }
              local_68 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8))
                               ,0);
              local_fc = local_68;
            }
            if (ABS(local_10c) == 0.0) {
              local_f8 = 0;
            }
            else {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_104 / (float10)local_10c;
              }
              else {
                __adj_fdiv_m32((uint)local_10c);
                fVar13 = extraout_ST0_02;
              }
              local_60 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8))
                               ,0);
              local_f8 = local_60;
            }
            if ((uVar5 != 0) && ((param_2 & 0x4000) != 0)) {
              fVar13 = FUN_54450a40(local_100,local_104,local_10c,param_27,param_28,param_30,
                                    param_31,param_33,param_34,(float)param_10 * 1.5258789e-05,
                                    param_12);
              local_58 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8))
                               ,0);
              local_cc = local_58;
            }
            local_c8 = local_fc - local_80 >> 4;
            local_c4 = local_f8 - local_78 >> 4;
            if (uVar5 != 0) {
              if ((param_2 & 0x4000) == 0) {
                local_50 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_35,0);
                local_48 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_36,0);
                DAT_5445ed44 = local_50;
                local_e4 = local_48;
              }
              else {
                DAT_5445ed44 = local_e8;
                local_e4 = local_cc - local_e8 >> 4;
              }
            }
            local_d8 = 0x10;
          }
          local_f4 = param_2 & 0x200;
          uVar5 = param_12 + (param_4 >> 0x10);
          puVar10 = (undefined1 *)(local_bc + uVar5 * 3);
          uVar9 = uVar9 + (uVar5 & 3) * 4;
          local_dc = (ushort *)(local_b8 + uVar5 * 2);
          do {
            iVar4 = local_cc;
            iVar8 = local_f8;
            iVar11 = local_fc;
            iVar6 = 0;
            if ((param_2 & 0x20) != 0) {
              iVar6 = (*DAT_5445ed50)(local_80,local_78,param_21,param_22,param_13);
            }
            iStack_d4 = (int)local_ec >> 0x10;
            if ((param_2 & 0x10) != 0) {
              uStack_108 = (uint)(byte)(&DAT_5445d510)[uVar9];
              uStack_ac = local_ec >> 8 & 0xff;
              iStack_d4 = iStack_d4 + (uint)(uStack_108 < uStack_ac);
            }
            local_ec = local_ec + param_39;
            local_98 = SUB84((double)(param_24 + fVar2),0);
            if ((param_2 & 4) == 0) {
LAB_544512cd:
              iVar6 = iVar6 + iStack_d4;
              uVar7 = (ushort)((uint)local_e0 >> 8);
              if (uVar7 <= *local_dc) {
                *local_dc = uVar7;
                *puVar10 = *(undefined1 *)(iVar1 + iVar6 * 4);
                puVar10[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar6 * 4) >> 8);
                puVar10[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar6 * 4) >> 0x10);
              }
            }
            else {
              uVar5 = DAT_5445ed3c;
              if ((param_2 & 0x20) == 0) {
                uVar5 = local_a4 >> 0x10;
                local_a4 = local_a4 + param_42;
              }
              uStack_108 = (uint)(byte)(&DAT_5445d510)[uVar9];
              if (uStack_108 < (uVar5 & 0xff)) goto LAB_544512cd;
            }
            local_e0 = local_e0 + local_98;
            local_dc = local_dc + param_12 * 2 + 1;
            puVar10 = puVar10 + param_12 * 6 + 3;
            local_d8 = local_d8 + -1;
            if (local_d8 == 0) {
              local_100 = param_27 * 16.0 + local_100;
              local_104 = param_30 * 16.0 + local_104;
              local_10c = param_33 * 16.0 + local_10c;
              if (local_10c == 0.0) {
                local_fc = 0;
              }
              else {
                if (DAT_5445d6dc == 0) {
                  fVar13 = (float10)local_100 / (float10)local_10c;
                }
                else {
                  __adj_fdiv_m32((uint)local_10c);
                  fVar13 = extraout_ST0_03;
                }
                iStack_10 = SUB84((double)(fVar13 + (float10)*(double *)
                                                              (&DAT_5445b3d0 + param_18 * 8)),0);
                local_fc = iStack_10;
              }
              if (ABS(local_10c) == 0.0) {
                local_f8 = 0;
              }
              else {
                if (DAT_5445d6dc == 0) {
                  fVar13 = (float10)local_104 / (float10)local_10c;
                }
                else {
                  __adj_fdiv_m32((uint)local_10c);
                  fVar13 = extraout_ST0_04;
                }
                iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5445b3d0 + param_19 * 8)),0);
                local_f8 = iStack_8;
              }
              local_c8 = local_fc - iVar11 >> 4;
              local_c4 = local_f8 - iVar8 >> 4;
              if (local_f4 != 0) {
                if ((param_2 & 0x4000) == 0) {
                  DAT_5445ed44 = DAT_5445ed44 + local_e4;
                }
                else {
                  local_e8 = local_cc;
                  fVar13 = FUN_54450a40(local_100,local_104,local_10c,param_27,param_28,param_30,
                                        param_31,param_33,param_34,(float)param_10 * 1.5258789e-05,
                                        param_12);
                  iStack_90 = SUB84((double)(fVar13 + (float10)*(double *)
                                                                (&DAT_5445b3d0 + param_20 * 8)),0);
                  local_cc = iStack_90;
                  local_e4 = iStack_90 - iVar4 >> 4;
                  DAT_5445ed44 = iVar4;
                }
              }
              local_d8 = 0x10;
            }
            else {
              iVar11 = local_80 + local_c8;
              iVar8 = local_78 + local_c4;
              DAT_5445ed44 = DAT_5445ed44 + local_e4;
            }
            uVar9 = uVar9 + param_12 * 8 + 4 & 0xf;
            local_c0 = local_c0 + -1;
            local_78 = iVar8;
            local_80 = iVar11;
          } while (local_c0 != 0);
        }
        param_26 = param_28 + param_26;
        param_29 = param_29 + param_31;
        param_32 = param_34 + param_32;
        param_35 = param_37 + param_35;
        param_38 = param_38 + param_40;
        param_41 = param_41 + param_43;
        param_4 = param_4 + param_10;
        param_5 = param_5 + param_11;
        uVar9 = uVar9 + 1 & 3;
        local_bc = local_bc + param_16;
        param_23 = param_25 + param_23;
        local_b8 = local_b8 + param_17 * 2;
      } while (local_b4 != 0);
    }
    param_5 = param_8;
    param_11 = param_9;
    bVar12 = param_7 == 0;
    param_7 = 0;
    local_b4 = iVar3;
    if (bVar12) {
      return;
    }
  } while( true );
}


