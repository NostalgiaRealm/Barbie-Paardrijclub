
/* ==== FUN_5444f070 @ 5444f070 ==== 
 * signature: undefined __cdecl FUN_5444f070(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20, double param_21, double param_22, double param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40, float param_41, float param_42, float param_43, float param_44, float param_45, float param_46, float param_47, float param_48, float param_49, float param_50, float param_51, float param_52, float param_53, float param_54, float param_55, float param_56, float param_57, float param_58, float param_59)
 * body: 5444f070-54450076
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444f070(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,undefined4 param_19,
            undefined4 param_20,double param_21,double param_22,double param_23,float param_24,
            float param_25,float param_26,float param_27,float param_28,float param_29,
            float param_30,float param_31,float param_32,float param_33,float param_34,
            float param_35,float param_36,float param_37,float param_38,float param_39,
            float param_40,float param_41,float param_42,float param_43,float param_44,
            float param_45,float param_46,float param_47,float param_48,float param_49,
            float param_50,float param_51,float param_52,float param_53,float param_54,
            float param_55,float param_56,float param_57,float param_58,float param_59)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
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
  float local_13c;
  float fStack_134;
  float local_130;
  float local_12c;
  float fStack_128;
  float local_124;
  float local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  ulonglong local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  uint uStack_e0;
  ushort *local_dc;
  int local_d8;
  double local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined1 *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_94;
  int local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  int local_58;
  int local_50;
  int local_48;
  int local_40;
  uint uStack_38;
  ushort uStack_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  uint uStack_10;
  uint uStack_8;
  
  puVar5 = &DAT_54472580;
  if ((DAT_544757c8 & 0x10) == 0) {
    puVar5 = &DAT_54472590;
  }
  local_a8 = *(int *)(param_13 + 0x2c) + param_5 * param_15 * 2;
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_11c = 0xffffffff;
    local_118 = 0xffffffff;
    local_114 = 0;
    local_110 = local_114;
    break;
  case 2:
    local_110 = 0;
    local_11c = 0;
    local_118 = 0xffffffff;
    local_114 = 0xffffffff;
    break;
  case 3:
    local_11c = 0x80000000;
    local_110 = 0x7fffffff;
    local_118 = 0xffffffff;
    local_114 = 0xffffffff;
    break;
  case 4:
    local_118 = 0xffffffff;
    goto LAB_5444f190;
  case 5:
    local_118 = 0xffffffff;
    local_110 = 1;
    local_11c = 0;
    local_114 = 0;
    break;
  case 6:
    local_118 = 0x7fffffff;
    local_110 = 1;
    local_11c = 0;
    local_114 = 0;
    break;
  default:
    local_118 = 0xffffffff;
    local_114 = 0;
    local_11c = 0;
    local_110 = local_114;
    break;
  case 8:
    local_118 = 0;
LAB_5444f190:
    local_11c = 0;
    local_114 = local_118;
    local_110 = local_118;
  }
  if ((DAT_544757c8 & 0x80000) != 0) {
    local_94 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    uVar7 = *(uint *)(local_94 + 8);
    local_100 = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    local_f8 = (float)local_100;
    local_100 = (ulonglong)(uVar7 >> 8 & 0xff);
    local_f4 = (float)local_100;
    local_f0 = (float)(uVar7 & 0xff);
    local_100._0_4_ = uVar7 & 0xff;
  }
  if ((DAT_544757c8 & 0x20) == 0) {
    param_36 = param_36 * 255.0;
    param_39 = param_39 * 255.0;
    param_42 = param_42 * 255.0;
    param_37 = param_37 * 255.0;
    param_40 = param_40 * 255.0;
    param_43 = param_43 * 255.0;
    param_38 = param_38 * 255.0;
    param_41 = param_41 * 255.0;
    param_44 = param_44 * 255.0;
  }
  local_10c = param_5 & 3;
  local_ac = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_a4 = param_2;
  local_80 = (uint)local_100;
  do {
    iVar4 = param_6;
    if (local_a4 != 0) {
      do {
        local_a4 = local_a4 + -1;
        iVar8 = (int)(param_3 + 0xffff) >> 0x10;
        DAT_54475878 = 0xffffffff;
        local_b0 = ((param_4 + 0xffff >> 0x10) - iVar8 ^ param_11) - param_11;
        if (0 < local_b0) {
          local_d4 = param_21;
          local_ec = param_36;
          local_e8 = param_39;
          local_e4 = param_42;
          local_c0 = param_45;
          local_cc = param_51;
          local_c8 = param_54;
          local_c4 = param_57;
          if ((DAT_544757c8 & 1) != 0) {
            local_12c = param_48;
            uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
            fVar1 = 1.0 - param_48;
            fVar3 = (float)((uVar7 & 0xff0000) >> 0x10);
            local_f8 = fVar3 * fVar1;
            fVar2 = (float)(uVar7 >> 8 & 0xff);
            local_f4 = fVar2 * fVar1;
            local_a0 = -(fVar3 * param_49);
            local_f0 = fVar1 * (float)(uVar7 & 0xff);
            local_9c = -(fVar2 * param_49);
            local_98 = -((float)(uVar7 & 0xff) * param_49);
          }
          if ((DAT_544757c8 & 0x20) != 0) {
            local_13c = param_33;
            local_130 = param_30;
            local_124 = param_24;
            local_120 = param_27;
            if (param_11 == 0) {
              if ((param_3 & 0xffff) == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = 0x10000 - (param_3 & 0xffff);
              }
            }
            else {
              uVar7 = param_3 & 0xffff;
              if (uVar7 == 0) {
                uVar7 = 0x10000;
              }
            }
            if (uVar7 != 0) {
              fVar1 = (float)(int)uVar7;
              local_120 = param_28 * fVar1 * 1.5258789e-05 + param_27;
              local_130 = param_31 * fVar1 * 1.5258789e-05 + param_30;
              local_124 = param_25 * fVar1 * 1.5258789e-05 + param_24;
              local_13c = fVar1 * param_34 * 1.5258789e-05 + param_33;
            }
            if ((DAT_544757c8 & 8) == 0) {
              local_68 = SUB84(*(double *)(&DAT_54470458 + param_16 * 8) + (double)local_124,0);
              local_60 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)local_120,0);
              local_58 = SUB84(*(double *)(&DAT_54470458 + param_16 * 8) + (double)param_25,0);
              local_d8 = 99999;
              local_b8 = local_58;
              local_50 = SUB84(*(double *)(&DAT_54470458 + param_17 * 8) + (double)param_28,0);
              local_b4 = local_50;
              local_100._0_4_ = local_68;
              local_80 = local_60;
            }
            else {
              local_100._0_4_ = 0;
              if (ABS(local_130) != 0.0) {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_124 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  iVar8 = extraout_EDX;
                  fVar11 = extraout_ST0;
                }
                local_100._0_4_ =
                     SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54470458 + param_16 * 8)),0);
              }
              local_80 = 0;
              if (ABS(local_130) != 0.0) {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_120 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  iVar8 = extraout_EDX_00;
                  fVar11 = extraout_ST0_00;
                }
                local_80 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54470458 + param_17 * 8)),0);
              }
              local_124 = param_25 * 16.0 + local_124;
              local_120 = param_28 * 16.0 + local_120;
              local_130 = param_31 * 16.0 + local_130;
              if (local_130 == 0.0) {
                local_108 = 0;
              }
              else {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_124 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  iVar8 = extraout_EDX_01;
                  fVar11 = extraout_ST0_01;
                }
                local_78 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54470458 + param_16 * 8)),0);
                local_108 = local_78;
              }
              if (ABS(local_130) == 0.0) {
                local_104 = 0;
              }
              else {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_120 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  iVar8 = extraout_EDX_02;
                  fVar11 = extraout_ST0_02;
                }
                local_70 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54470458 + param_17 * 8)),0);
                local_104 = local_70;
              }
              local_d8 = 0x10;
              local_b8 = (int)(local_108 - (uint)local_100) >> 4;
              local_b4 = (int)(local_104 - local_80) >> 4;
            }
            if ((DAT_544757c8 & 0x600) != 0) {
              local_48 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)local_13c,0);
              local_40 = SUB84(*(double *)(&DAT_54470458 + param_18 * 8) + (double)param_34,0);
              DAT_54475868 = local_48;
              local_88 = local_40;
            }
          }
          local_10c = local_10c + (param_11 + iVar8 & 3) * 4;
          local_bc = (undefined1 *)(iVar8 + local_ac + param_11);
          local_dc = (ushort *)(local_a8 + (param_11 + iVar8) * 2);
          uVar7 = (uint)local_100;
          uVar9 = local_80;
          do {
            local_80 = local_104;
            local_100._0_4_ = local_108;
            if ((DAT_544757c8 & 0x20) == 0) {
              fStack_134 = local_ec;
              fStack_128 = local_e8;
              local_13c = local_e4;
            }
            else {
              uStack_e0 = (*DAT_544758a0)(DAT_544757f8 + uVar7,DAT_54475838 + uVar9,param_19,
                                          param_20);
              fStack_134 = (float)((uStack_e0 & 0xff0000) >> 0x10) * local_ec;
              fStack_128 = (float)(uStack_e0 >> 8 & 0xff) * local_e8;
              local_13c = (float)(uStack_e0 & 0xff) * local_e4;
            }
            local_ec = param_37 + local_ec;
            local_e8 = param_40 + local_e8;
            local_e4 = local_e4 + param_43;
            local_c0 = local_c0 + param_46;
            if ((DAT_544757c8 & 2) != 0) {
              fStack_134 = local_cc + fStack_134;
              fStack_128 = local_c8 + fStack_128;
              local_13c = local_c4 + local_13c;
              local_cc = local_cc + param_52;
              local_c8 = param_55 + local_c8;
              local_c4 = param_58 + local_c4;
            }
            if ((DAT_544757c8 & 1) != 0) {
              fStack_134 = local_12c * fStack_134 + local_f8;
              fStack_128 = local_12c * fStack_128 + local_f4;
              local_13c = local_12c * local_13c + local_f0;
              local_12c = local_12c + param_49;
              local_f8 = local_a0 + local_f8;
              local_f4 = local_9c + local_f4;
              local_f0 = local_98 + local_f0;
            }
            if ((DAT_544757c8 & 4) == 0) {
LAB_5444faa4:
              uStack_30 = SUB82(local_d4 + _DAT_544704d8,0);
              if (-1 < (int)((((uint)uStack_30 - (uint)*local_dc | local_11c) & local_118 ^
                             local_114) - local_110)) {
                *local_dc = uStack_30;
                if ((DAT_544757c8 & 0x80000) != 0) {
                  fVar11 = (float10)(*DAT_544757d8)(local_94,(float)(param_22 + local_d4));
                  local_12c = (float)fVar11;
                  if ((float10)1.0 < fVar11) {
                    local_12c = 1.0;
                  }
                  if (0x80000000 < (uint)local_12c) {
                    local_12c = 0.0;
                  }
                  fVar1 = 1.0 - local_12c;
                  fStack_134 = local_f8 * fVar1 + local_12c * fStack_134;
                  fStack_128 = local_12c * fStack_128 + local_f4 * fVar1;
                  local_13c = fVar1 * local_f0 + local_12c * local_13c;
                }
                if (0x80000000 < (uint)fStack_134) {
                  fStack_134 = 0.0;
                }
                if (0x80000000 < (uint)fStack_128) {
                  fStack_128 = 0.0;
                }
                if (0x80000000 < (uint)local_13c) {
                  local_13c = 0.0;
                }
                if ((DAT_544757c8 & 2) != 0) {
                  if (0x437f0000 < (int)fStack_134) {
                    fStack_134 = 255.0;
                  }
                  if (0x437f0000 < (int)fStack_128) {
                    fStack_128 = 255.0;
                  }
                  if (0x437f0000 < (int)local_13c) {
                    local_13c = 255.0;
                  }
                }
                uStack_28 = SUB84((double)(fStack_134 * 5.0 + (float)_DAT_54470458),0);
                uStack_20 = SUB84((double)(fStack_128 * 5.0 + (float)_DAT_54470458),0);
                uStack_18 = SUB84((double)(local_13c * 5.0 + (float)_DAT_54470458),0);
                uVar6 = (uint)(byte)puVar5[local_10c];
                *local_bc = *(undefined1 *)
                             ((uStack_18 >> 8) + (uint)(uVar6 < (uStack_18 & 0xff)) +
                              ((uStack_20 >> 8) + (uint)(uVar6 < (uStack_20 & 0xff)) +
                              ((uStack_28 >> 8) + (uint)(uVar6 < (uStack_28 & 0xff))) * 6) * 6 +
                             param_1 + 0x348);
              }
            }
            else {
              if ((DAT_544757c8 & 0x20) == 0) {
                uStack_38 = SUB84((double)(local_c0 + (float)_DAT_54470498),0);
              }
              else {
                uStack_38 = uStack_e0 >> 0x18;
              }
              if ((int)(uint)(byte)(&DAT_54472580)[local_10c] < (int)uStack_38) goto LAB_5444faa4;
            }
            local_d4 = param_22 + local_d4;
            local_dc = local_dc + param_11 * 2 + 1;
            local_bc = local_bc + param_11 * 2 + 1;
            local_10c = local_10c + param_11 * 8 + 4 & 0xf;
            local_d8 = local_d8 + -1;
            if (local_d8 == 0) {
              local_124 = param_25 * 16.0 + local_124;
              local_120 = param_28 * 16.0 + local_120;
              local_130 = param_31 * 16.0 + local_130;
              if (local_130 == 0.0) {
                local_108 = 0;
              }
              else {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_124 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  fVar11 = extraout_ST0_03;
                }
                uStack_10 = SUB84((double)(fVar11 + (float10)*(double *)
                                                              (&DAT_54470458 + param_16 * 8)),0);
                local_108 = uStack_10;
              }
              if (ABS(local_130) == 0.0) {
                local_104 = 0;
              }
              else {
                if (DAT_544727ec == 0) {
                  fVar11 = (float10)local_120 / (float10)local_130;
                }
                else {
                  __adj_fdiv_m32((uint)local_130);
                  fVar11 = extraout_ST0_04;
                }
                uStack_8 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54470458 + param_17 * 8)),0);
                local_104 = uStack_8;
              }
              local_d8 = 0x10;
              local_b8 = (int)(local_108 - (uint)local_100) >> 4;
              local_b4 = (int)(local_104 - local_80) >> 4;
            }
            else {
              local_100._0_4_ = uVar7 + local_b8;
              local_80 = uVar9 + local_b4;
            }
            DAT_54475868 = DAT_54475868 + local_88;
            local_b0 = local_b0 + -1;
            uVar7 = (uint)local_100;
            uVar9 = local_80;
          } while (local_b0 != 0);
        }
        param_24 = param_24 + param_26;
        param_27 = param_29 + param_27;
        param_30 = param_32 + param_30;
        param_33 = param_35 + param_33;
        param_36 = param_38 + param_36;
        param_39 = param_41 + param_39;
        param_42 = param_44 + param_42;
        param_45 = param_47 + param_45;
        param_51 = param_53 + param_51;
        param_54 = param_56 + param_54;
        param_57 = param_57 + param_59;
        param_48 = param_50 + param_48;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        local_ac = local_ac + param_14;
        param_21 = param_23 + param_21;
        local_10c = local_10c + 1 & 3;
        local_a8 = local_a8 + param_15 * 2;
      } while (local_a4 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar10 = param_6 == 0;
    param_6 = 0;
    local_a4 = iVar4;
    if (bVar10) {
      return;
    }
  } while( true );
}


