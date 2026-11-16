
/* ==== FUN_5444f110 @ 5444f110 ==== 
 * signature: undefined __cdecl FUN_5444f110(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20, double param_21, double param_22, double param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40, float param_41, float param_42, float param_43, float param_44, float param_45, float param_46, float param_47, float param_48, float param_49, float param_50, float param_51, float param_52, float param_53, float param_54, float param_55, float param_56, float param_57, float param_58, float param_59)
 * body: 5444f110-544500be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444f110(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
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
  uint uVar11;
  char *pcVar12;
  bool bVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_140;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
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
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  double local_a4;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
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
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  local_ac = *(int *)(param_13 + 0x2c) + param_5 * param_15 * 2;
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_120 = 0xffffffff;
    local_11c = 0xffffffff;
    local_118 = 0;
    local_114 = local_118;
    break;
  case 2:
    local_114 = 0;
    local_120 = 0;
    local_11c = 0xffffffff;
    local_118 = 0xffffffff;
    break;
  case 3:
    local_120 = 0x80000000;
    local_114 = 0x7fffffff;
    local_11c = 0xffffffff;
    local_118 = 0xffffffff;
    break;
  case 4:
    local_11c = 0xffffffff;
    goto LAB_5444f204;
  case 5:
    local_11c = 0xffffffff;
    local_114 = 1;
    local_120 = 0;
    local_118 = 0;
    break;
  case 6:
    local_11c = 0x7fffffff;
    local_114 = 1;
    local_120 = 0;
    local_118 = 0;
    break;
  default:
    local_11c = 0xffffffff;
    local_118 = 0;
    local_120 = 0;
    local_114 = local_118;
    break;
  case 8:
    local_11c = 0;
LAB_5444f204:
    local_120 = 0;
    local_118 = local_11c;
    local_114 = local_11c;
  }
  iVar5 = param_1 + 0x458;
  iVar6 = param_1 + 0xc98;
  iVar7 = param_1 + 0x878;
  local_80 = (uint)local_108;
  if ((DAT_5446b788 & 0x80000) != 0) {
    local_90 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    uVar10 = *(uint *)(local_90 + 8);
    local_108 = (ulonglong)((uVar10 & 0xff0000) >> 0x10);
    local_80 = uVar10 & 0xff;
    local_100 = (float)local_108;
    local_108 = (ulonglong)(uVar10 >> 8 & 0xff);
    local_fc = (float)local_108;
    local_f8 = (float)local_80;
  }
  if ((DAT_5446b788 & 0x20) == 0) {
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
  uVar10 = param_5 & 3;
  local_b0 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_a8 = param_2;
  local_108._0_4_ = local_80;
  do {
    iVar4 = param_6;
    if (local_a8 != 0) {
      do {
        local_a8 = local_a8 + -1;
        iVar9 = (int)(param_3 + 0xffff) >> 0x10;
        DAT_5446b838 = 0xffffffff;
        local_b4 = ((param_4 + 0xffff >> 0x10) - iVar9 ^ param_11) - param_11;
        if (0 < local_b4) {
          local_a4 = param_21 - 0.5;
          local_f4 = param_36;
          local_f0 = param_39;
          local_ec = param_42;
          local_d0 = param_45;
          local_dc = param_51;
          local_d8 = param_54;
          local_d4 = param_57;
          if ((DAT_5446b788 & 1) != 0) {
            local_130 = param_48;
            uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
            fVar1 = 1.0 - param_48;
            fVar3 = (float)((uVar8 & 0xff0000) >> 0x10);
            local_100 = fVar3 * fVar1;
            fVar2 = (float)(uVar8 >> 8 & 0xff);
            local_fc = fVar2 * fVar1;
            local_9c = -(fVar3 * param_49);
            local_f8 = fVar1 * (float)(uVar8 & 0xff);
            local_98 = -(fVar2 * param_49);
            local_94 = -((float)(uVar8 & 0xff) * param_49);
          }
          if ((DAT_5446b788 & 0x20) != 0) {
            local_140 = param_33;
            local_138 = param_30;
            local_128 = param_24;
            local_124 = param_27;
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
            if (uVar8 != 0) {
              fVar1 = (float)(int)uVar8;
              local_124 = param_28 * fVar1 * 1.5258789e-05 + param_27;
              local_138 = param_31 * fVar1 * 1.5258789e-05 + param_30;
              local_128 = param_25 * fVar1 * 1.5258789e-05 + param_24;
              local_140 = fVar1 * param_34 * 1.5258789e-05 + param_33;
            }
            if ((DAT_5446b788 & 8) == 0) {
              local_68 = SUB84(*(double *)(&DAT_54465458 + param_16 * 8) + (double)local_128,0);
              local_60 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)local_124,0);
              local_58 = SUB84(*(double *)(&DAT_54465458 + param_16 * 8) + (double)param_25,0);
              local_e0 = 99999;
              local_bc = local_58;
              local_50 = SUB84(*(double *)(&DAT_54465458 + param_17 * 8) + (double)param_28,0);
              local_b8 = local_50;
              local_80 = local_60;
              local_108._0_4_ = local_68;
            }
            else {
              local_108._0_4_ = 0;
              if (ABS(local_138) != 0.0) {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_128 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar9 = extraout_EDX;
                  fVar14 = extraout_ST0;
                }
                local_108._0_4_ =
                     SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54465458 + param_16 * 8)),0);
              }
              local_80 = 0;
              if (ABS(local_138) != 0.0) {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_124 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar9 = extraout_EDX_00;
                  fVar14 = extraout_ST0_00;
                }
                local_80 = SUB84((double)(fVar14 + (float10)*(double *)
                                                             (&DAT_54465458 + param_17 * 8)),0);
              }
              local_128 = param_25 * 16.0 + local_128;
              local_124 = param_28 * 16.0 + local_124;
              local_138 = param_31 * 16.0 + local_138;
              if (local_138 == 0.0) {
                local_110 = 0;
              }
              else {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_128 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar9 = extraout_EDX_01;
                  fVar14 = extraout_ST0_01;
                }
                local_78 = SUB84((double)(fVar14 + (float10)*(double *)
                                                             (&DAT_54465458 + param_16 * 8)),0);
                local_110 = local_78;
              }
              if (ABS(local_138) == 0.0) {
                local_10c = 0;
              }
              else {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_124 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar9 = extraout_EDX_02;
                  fVar14 = extraout_ST0_02;
                }
                local_70 = SUB84((double)(fVar14 + (float10)*(double *)
                                                             (&DAT_54465458 + param_17 * 8)),0);
                local_10c = local_70;
              }
              local_e0 = 0x10;
              local_bc = (int)(local_110 - (uint)local_108) >> 4;
              local_b8 = (int)(local_10c - local_80) >> 4;
            }
            if ((DAT_5446b788 & 0x600) != 0) {
              local_48 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)local_140,0);
              local_40 = SUB84(*(double *)(&DAT_54465458 + param_18 * 8) + (double)param_34,0);
              DAT_5446b828 = local_48;
              local_88 = local_40;
            }
          }
          uVar8 = param_11 + iVar9;
          pcVar12 = (char *)(local_b0 + uVar8 * 3);
          uVar10 = uVar10 + (uVar8 & 3) * 4;
          local_e4 = (short *)(local_ac + uVar8 * 2);
          uVar8 = local_80;
          uVar11 = (uint)local_108;
          do {
            local_80 = local_10c;
            local_108._0_4_ = local_110;
            if ((DAT_5446b788 & 0x20) == 0) {
              fStack_134 = local_f4;
              fStack_12c = local_f0;
              local_140 = local_ec;
            }
            else {
              uStack_e8 = (*DAT_5446b860)(DAT_5446b7b8 + uVar11,DAT_5446b7f8 + uVar8,param_19,
                                          param_20);
              fStack_134 = (float)((uStack_e8 & 0xff0000) >> 0x10) * local_f4;
              fStack_12c = (float)(uStack_e8 >> 8 & 0xff) * local_f0;
              local_140 = (float)(uStack_e8 & 0xff) * local_ec;
            }
            local_f4 = param_37 + local_f4;
            local_f0 = param_40 + local_f0;
            local_ec = local_ec + param_43;
            local_d0 = local_d0 + param_46;
            if ((DAT_5446b788 & 2) != 0) {
              fStack_134 = local_dc + fStack_134;
              fStack_12c = local_d8 + fStack_12c;
              local_140 = local_d4 + local_140;
              local_dc = local_dc + param_52;
              local_d8 = param_55 + local_d8;
              local_d4 = param_58 + local_d4;
            }
            if ((DAT_5446b788 & 1) != 0) {
              fStack_134 = local_130 * fStack_134 + local_100;
              fStack_12c = local_130 * fStack_12c + local_fc;
              local_140 = local_130 * local_140 + local_f8;
              local_130 = local_130 + param_49;
              local_100 = local_9c + local_100;
              local_fc = local_98 + local_fc;
              local_f8 = local_94 + local_f8;
            }
            if ((DAT_5446b788 & 4) == 0) {
LAB_5444fb25:
              sStack_30 = SUB82(local_a4 + _DAT_544654d8,0);
              if (-1 < (int)((((int)sStack_30 - (int)*local_e4 | local_120) & local_11c ^ local_118)
                            - local_114)) {
                *local_e4 = sStack_30;
                if ((DAT_5446b788 & 0x80000) != 0) {
                  fVar14 = (float10)(*DAT_5446b798)(local_90,(float)(param_22 + local_a4));
                  local_130 = (float)fVar14;
                  if ((float10)1.0 < fVar14) {
                    local_130 = 1.0;
                  }
                  if (0x80000000 < (uint)local_130) {
                    local_130 = 0.0;
                  }
                  fVar1 = 1.0 - local_130;
                  fStack_134 = local_100 * fVar1 + local_130 * fStack_134;
                  fStack_12c = local_130 * fStack_12c + local_fc * fVar1;
                  local_140 = fVar1 * local_f8 + local_130 * local_140;
                }
                if ((DAT_5446b788 & 2) != 0) {
                  if (0x437f0000 < (int)fStack_134) {
                    fStack_134 = 255.0;
                  }
                  if (0x437f0000 < (int)fStack_12c) {
                    fStack_12c = 255.0;
                  }
                  if (0x437f0000 < (int)local_140) {
                    local_140 = 255.0;
                  }
                }
                iStack_28 = SUB84((double)(fStack_134 + (float)_DAT_54465458),0);
                iStack_20 = SUB84((double)(fStack_12c + (float)_DAT_54465458),0);
                iStack_18 = SUB84((double)(local_140 + (float)_DAT_54465458),0);
                *pcVar12 = (char)*(undefined4 *)(iVar5 + iStack_28 * 4) +
                           *(char *)(iVar7 + iStack_18 * 4) + *(char *)(iVar6 + iStack_20 * 4);
                pcVar12[1] = (char)((uint)(*(int *)(iVar7 + iStack_18 * 4) +
                                           *(int *)(iVar6 + iStack_20 * 4) +
                                          *(int *)(iVar5 + iStack_28 * 4)) >> 8);
                pcVar12[2] = (char)((uint)(*(int *)(iVar7 + iStack_18 * 4) +
                                           *(int *)(iVar6 + iStack_20 * 4) +
                                          *(int *)(iVar5 + iStack_28 * 4)) >> 0x10);
              }
            }
            else {
              if ((DAT_5446b788 & 0x20) == 0) {
                uStack_38 = SUB84((double)(local_d0 + (float)_DAT_54465498),0);
              }
              else {
                uStack_38 = uStack_e8 >> 0x18;
              }
              if ((int)(uint)(byte)(&DAT_54468588)[uVar10] < (int)uStack_38) goto LAB_5444fb25;
            }
            local_a4 = param_22 + local_a4;
            local_e4 = local_e4 + param_11 * 2 + 1;
            pcVar12 = pcVar12 + param_11 * 6 + 3;
            uVar10 = uVar10 + param_11 * 8 + 4 & 0xf;
            local_e0 = local_e0 + -1;
            if (local_e0 == 0) {
              local_128 = param_25 * 16.0 + local_128;
              local_124 = param_28 * 16.0 + local_124;
              local_138 = param_31 * 16.0 + local_138;
              if (local_138 == 0.0) {
                local_110 = 0;
              }
              else {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_128 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  fVar14 = extraout_ST0_03;
                }
                uStack_10 = SUB84((double)(fVar14 + (float10)*(double *)
                                                              (&DAT_54465458 + param_16 * 8)),0);
                local_110 = uStack_10;
              }
              if (ABS(local_138) == 0.0) {
                local_10c = 0;
              }
              else {
                if (DAT_544687ac == 0) {
                  fVar14 = (float10)local_124 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  fVar14 = extraout_ST0_04;
                }
                uStack_8 = SUB84((double)(fVar14 + (float10)*(double *)
                                                             (&DAT_54465458 + param_17 * 8)),0);
                local_10c = uStack_8;
              }
              local_e0 = 0x10;
              local_bc = (int)(local_110 - (uint)local_108) >> 4;
              local_b8 = (int)(local_10c - local_80) >> 4;
            }
            else {
              local_108._0_4_ = uVar11 + local_bc;
              local_80 = uVar8 + local_b8;
            }
            DAT_5446b828 = DAT_5446b828 + local_88;
            local_b4 = local_b4 + -1;
            uVar8 = local_80;
            uVar11 = (uint)local_108;
          } while (local_b4 != 0);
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
        uVar10 = uVar10 + 1 & 3;
        param_21 = param_23 + param_21;
        local_b0 = local_b0 + param_14;
        local_ac = local_ac + param_15 * 2;
      } while (local_a8 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar13 = param_6 == 0;
    param_6 = 0;
    local_a8 = iVar4;
    if (bVar13) {
      return;
    }
  } while( true );
}


