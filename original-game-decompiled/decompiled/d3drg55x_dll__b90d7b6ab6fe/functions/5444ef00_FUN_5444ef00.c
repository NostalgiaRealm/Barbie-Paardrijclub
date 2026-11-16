
/* ==== FUN_5444ef00 @ 5444ef00 ==== 
 * signature: undefined __cdecl FUN_5444ef00(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20, double param_21, double param_22, double param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40, float param_41, float param_42, float param_43, float param_44, float param_45, float param_46, float param_47, float param_48, float param_49, float param_50, float param_51, float param_52, float param_53, float param_54, float param_55, float param_56, float param_57, float param_58, float param_59)
 * body: 5444ef00-5444fee3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444ef00(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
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
  float fStack_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_134;
  float local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  float fStack_11c;
  float fStack_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  ulonglong local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  uint uStack_e8;
  short *local_e4;
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  short *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  double local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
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
  short sStack_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  uint uStack_10;
  uint uStack_8;
  
  puVar5 = &DAT_54482588;
  if ((DAT_54485788 & 0x10) == 0) {
    puVar5 = &DAT_54482598;
  }
  local_b8 = *(int *)(param_13 + 0x2c) + param_5 * param_15 * 2;
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_12c = 0xffffffff;
    local_128 = 0xffffffff;
    local_124 = 0;
    local_120 = local_124;
    break;
  case 2:
    local_120 = 0;
    local_12c = 0;
    local_128 = 0xffffffff;
    local_124 = 0xffffffff;
    break;
  case 3:
    local_12c = 0x80000000;
    local_120 = 0x7fffffff;
    local_128 = 0xffffffff;
    local_124 = 0xffffffff;
    break;
  case 4:
    local_128 = 0xffffffff;
    goto LAB_5444f00e;
  case 5:
    local_128 = 0xffffffff;
    local_120 = 1;
    local_12c = 0;
    local_124 = 0;
    break;
  case 6:
    local_128 = 0x7fffffff;
    local_120 = 1;
    local_12c = 0;
    local_124 = 0;
    break;
  default:
    local_128 = 0xffffffff;
    local_124 = 0;
    local_12c = 0;
    local_120 = local_124;
    break;
  case 8:
    local_128 = 0;
LAB_5444f00e:
    local_12c = 0;
    local_124 = local_128;
    local_120 = local_128;
  }
  if ((DAT_54485788 & 0x80000) != 0) {
    local_9c = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    uVar6 = *(uint *)(local_9c + 8);
    local_108 = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    local_100 = (float)local_108;
    local_108 = (ulonglong)(uVar6 >> 8 & 0xff);
    local_fc = (float)local_108;
    local_f8 = (float)(uVar6 & 0xff);
    local_108._0_4_ = uVar6 & 0xff;
  }
  if ((DAT_54485788 & 0x20) == 0) {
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
  local_114 = param_5 & 3;
  local_bc = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_b4 = param_2;
  local_80 = (uint)local_108;
  do {
    iVar4 = param_6;
    if (local_b4 != 0) {
      do {
        local_b4 = local_b4 + -1;
        iVar8 = (int)(param_3 + 0xffff) >> 0x10;
        DAT_54485838 = 0xffffffff;
        local_c0 = ((param_4 + 0xffff >> 0x10) - iVar8 ^ param_11) - param_11;
        if (0 < local_c0) {
          local_b0 = param_21 - 0.5;
          local_f4 = param_36;
          local_f0 = param_39;
          local_ec = param_42;
          local_d0 = param_45;
          local_dc = param_51;
          local_d8 = param_54;
          local_d4 = param_57;
          if ((DAT_54485788 & 1) != 0) {
            local_140 = param_48;
            uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
            fVar1 = 1.0 - param_48;
            fVar3 = (float)((uVar6 & 0xff0000) >> 0x10);
            local_100 = fVar3 * fVar1;
            fVar2 = (float)(uVar6 >> 8 & 0xff);
            local_fc = fVar2 * fVar1;
            local_a8 = -(fVar3 * param_49);
            local_f8 = fVar1 * (float)(uVar6 & 0xff);
            local_a4 = -(fVar2 * param_49);
            local_a0 = -((float)(uVar6 & 0xff) * param_49);
          }
          if ((DAT_54485788 & 0x20) != 0) {
            local_13c = param_33;
            local_144 = param_30;
            local_134 = param_24;
            local_130 = param_27;
            if (param_11 == 0) {
              if ((param_3 & 0xffff) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 0x10000 - (param_3 & 0xffff);
              }
            }
            else {
              uVar6 = param_3 & 0xffff;
              if (uVar6 == 0) {
                uVar6 = 0x10000;
              }
            }
            if (uVar6 != 0) {
              fVar1 = (float)(int)uVar6;
              local_130 = param_28 * fVar1 * 1.5258789e-05 + param_27;
              local_144 = param_31 * fVar1 * 1.5258789e-05 + param_30;
              local_134 = param_25 * fVar1 * 1.5258789e-05 + param_24;
              local_13c = fVar1 * param_34 * 1.5258789e-05 + param_33;
            }
            if ((DAT_54485788 & 8) == 0) {
              local_68 = SUB84(*(double *)(&DAT_5447f458 + param_16 * 8) + (double)local_134,0);
              local_60 = SUB84(*(double *)(&DAT_5447f458 + param_17 * 8) + (double)local_130,0);
              local_58 = SUB84(*(double *)(&DAT_5447f458 + param_16 * 8) + (double)param_25,0);
              local_e0 = 99999;
              local_c8 = local_58;
              local_50 = SUB84(*(double *)(&DAT_5447f458 + param_17 * 8) + (double)param_28,0);
              local_c4 = local_50;
              local_108._0_4_ = local_68;
              local_80 = local_60;
            }
            else {
              local_108._0_4_ = 0;
              if (ABS(local_144) != 0.0) {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_134 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  iVar8 = extraout_EDX;
                  fVar13 = extraout_ST0;
                }
                local_108._0_4_ =
                     SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_16 * 8)),0);
              }
              local_80 = 0;
              if (ABS(local_144) != 0.0) {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_130 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  iVar8 = extraout_EDX_00;
                  fVar13 = extraout_ST0_00;
                }
                local_80 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5447f458 + param_17 * 8)),0);
              }
              local_134 = param_25 * 16.0 + local_134;
              local_130 = param_28 * 16.0 + local_130;
              local_144 = param_31 * 16.0 + local_144;
              if (local_144 == 0.0) {
                local_110 = 0;
              }
              else {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_134 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  iVar8 = extraout_EDX_01;
                  fVar13 = extraout_ST0_01;
                }
                local_78 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5447f458 + param_16 * 8)),0);
                local_110 = local_78;
              }
              if (ABS(local_144) == 0.0) {
                local_10c = 0;
              }
              else {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_130 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  iVar8 = extraout_EDX_02;
                  fVar13 = extraout_ST0_02;
                }
                local_70 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5447f458 + param_17 * 8)),0);
                local_10c = local_70;
              }
              local_e0 = 0x10;
              local_c8 = (int)(local_110 - (uint)local_108) >> 4;
              local_c4 = (int)(local_10c - local_80) >> 4;
            }
            if ((DAT_54485788 & 0x600) != 0) {
              local_48 = SUB84(*(double *)(&DAT_5447f458 + param_18 * 8) + (double)local_13c,0);
              local_40 = SUB84(*(double *)(&DAT_5447f458 + param_18 * 8) + (double)param_34,0);
              DAT_54485828 = local_48;
              local_88 = local_40;
            }
          }
          uVar6 = iVar8 + param_11;
          local_114 = local_114 + (uVar6 & 3) * 4;
          local_cc = (short *)(local_bc + uVar6 * 2);
          local_e4 = (short *)(local_b8 + uVar6 * 2);
          uVar6 = (uint)local_108;
          uVar11 = local_80;
          do {
            local_80 = local_10c;
            local_108._0_4_ = local_110;
            if ((DAT_54485788 & 0x20) == 0) {
              fStack_148 = local_f4;
              fStack_11c = local_f0;
              fStack_118 = local_ec;
            }
            else {
              uStack_e8 = (*DAT_54485860)(DAT_544857b8 + uVar6,DAT_544857f8 + uVar11,param_19,
                                          param_20);
              fStack_148 = (float)((uStack_e8 & 0xff0000) >> 0x10) * local_f4;
              fStack_11c = (float)(uStack_e8 >> 8 & 0xff) * local_f0;
              fStack_118 = (float)(uStack_e8 & 0xff) * local_ec;
            }
            local_f4 = param_37 + local_f4;
            local_f0 = param_40 + local_f0;
            local_ec = local_ec + param_43;
            local_d0 = local_d0 + param_46;
            if ((DAT_54485788 & 2) != 0) {
              fStack_148 = local_dc + fStack_148;
              fStack_11c = local_d8 + fStack_11c;
              fStack_118 = local_d4 + fStack_118;
              local_dc = local_dc + param_52;
              local_d8 = param_55 + local_d8;
              local_d4 = param_58 + local_d4;
            }
            if ((DAT_54485788 & 1) != 0) {
              fStack_148 = local_140 * fStack_148 + local_100;
              fStack_11c = local_140 * fStack_11c + local_fc;
              fStack_118 = local_140 * fStack_118 + local_f8;
              local_140 = local_140 + param_49;
              local_100 = local_a8 + local_100;
              local_fc = local_a4 + local_fc;
              local_f8 = local_a0 + local_f8;
            }
            if ((DAT_54485788 & 4) == 0) {
LAB_5444f94c:
              sStack_30 = SUB82(local_b0 + _DAT_5447f4d8,0);
              if (-1 < (int)((((int)sStack_30 - (int)*local_e4 | local_12c) & local_128 ^ local_124)
                            - local_120)) {
                *local_e4 = sStack_30;
                if ((DAT_54485788 & 0x80000) != 0) {
                  fVar13 = (float10)(*DAT_54485798)(local_9c,(float)(param_22 + local_b0));
                  local_140 = (float)fVar13;
                  if ((float10)1.0 < fVar13) {
                    local_140 = 1.0;
                  }
                  if (0x80000000 < (uint)local_140) {
                    local_140 = 0.0;
                  }
                  fVar1 = 1.0 - local_140;
                  fStack_148 = local_100 * fVar1 + local_140 * fStack_148;
                  fStack_11c = local_140 * fStack_11c + local_fc * fVar1;
                  fStack_118 = fVar1 * local_f8 + local_140 * fStack_118;
                }
                uStack_28 = SUB84((double)(fStack_148 + (float)_DAT_5447f480),0);
                uStack_20 = SUB84((double)(fStack_11c + (float)_DAT_5447f480),0);
                uStack_18 = SUB84((double)(fStack_118 + (float)_DAT_5447f480),0);
                uVar7 = (uint)(byte)puVar5[local_114];
                uVar9 = (uStack_28 >> 8) + (uint)(uVar7 < (uStack_28 & 0xff));
                uVar10 = (uStack_20 >> 8) + (uint)(uVar7 < (uStack_20 & 0xff));
                uVar7 = (uint)(uVar7 < (uStack_18 & 0xff)) + (uStack_18 >> 8);
                if ((DAT_54485788 & 2) != 0) {
                  uVar9 = -(uint)(0x1f < uVar9) & 0x1f | uVar9 & 0x1f;
                  uVar10 = -(uint)(0x1f < uVar10) & 0x1f | uVar10 & 0x1f;
                  uVar7 = -(uint)(0x1f < uVar7) & 0x1f | uVar7 & 0x1f;
                }
                *local_cc = (short)*(undefined4 *)(uVar7 * 0x20 + param_1 + 0x878) +
                            *(short *)(uVar10 * 0x20 + param_1 + 0xc98) +
                            *(short *)(uVar9 * 0x20 + param_1 + 0x458);
              }
            }
            else {
              if ((DAT_54485788 & 0x20) == 0) {
                uStack_38 = SUB84((double)(local_d0 + (float)_DAT_5447f498),0);
              }
              else {
                uStack_38 = uStack_e8 >> 0x18;
              }
              if ((int)(uint)(byte)(&DAT_54482588)[local_114] < (int)uStack_38) goto LAB_5444f94c;
            }
            local_b0 = param_22 + local_b0;
            local_e4 = local_e4 + param_11 * 2 + 1;
            local_cc = local_cc + param_11 * 2 + 1;
            local_114 = local_114 + param_11 * 8 + 4 & 0xf;
            local_e0 = local_e0 + -1;
            if (local_e0 == 0) {
              local_134 = param_25 * 16.0 + local_134;
              local_130 = param_28 * 16.0 + local_130;
              local_144 = param_31 * 16.0 + local_144;
              if (local_144 == 0.0) {
                local_110 = 0;
              }
              else {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_134 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  fVar13 = extraout_ST0_03;
                }
                uStack_10 = SUB84((double)(fVar13 + (float10)*(double *)
                                                              (&DAT_5447f458 + param_16 * 8)),0);
                local_110 = uStack_10;
              }
              if (ABS(local_144) == 0.0) {
                local_10c = 0;
              }
              else {
                if (DAT_544827ac == 0) {
                  fVar13 = (float10)local_130 / (float10)local_144;
                }
                else {
                  __adj_fdiv_m32((uint)local_144);
                  fVar13 = extraout_ST0_04;
                }
                uStack_8 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5447f458 + param_17 * 8)),0);
                local_10c = uStack_8;
              }
              local_e0 = 0x10;
              local_c8 = (int)(local_110 - (uint)local_108) >> 4;
              local_c4 = (int)(local_10c - local_80) >> 4;
            }
            else {
              local_108._0_4_ = uVar6 + local_c8;
              local_80 = uVar11 + local_c4;
            }
            DAT_54485828 = DAT_54485828 + local_88;
            local_c0 = local_c0 + -1;
            uVar6 = (uint)local_108;
            uVar11 = local_80;
          } while (local_c0 != 0);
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
        local_bc = local_bc + param_14;
        param_21 = param_23 + param_21;
        local_114 = local_114 + 1 & 3;
        local_b8 = local_b8 + param_15 * 2;
      } while (local_b4 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar12 = param_6 == 0;
    param_6 = 0;
    local_b4 = iVar4;
    if (bVar12) {
      return;
    }
  } while( true );
}


