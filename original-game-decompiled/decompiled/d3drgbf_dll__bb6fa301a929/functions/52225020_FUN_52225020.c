
/* ==== FUN_52225020 @ 52225020 ==== 
 * signature: undefined __cdecl FUN_52225020(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52225020-522257a0
 */

void __cdecl
FUN_52225020(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  ushort uVar16;
  int iVar17;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  uint extraout_EDX;
  uint uVar18;
  int *piVar19;
  short sVar20;
  int *piVar21;
  int iVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 fVar27;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar28;
  int local_3c;
  int local_38;
  float local_28;
  float local_1c;
  int *local_4;
  
  fVar7 = *(float *)(param_1 + 0x108) * 0.5;
  fVar8 = *(float *)(param_1 + 0x10c) * 0.5;
  uVar2 = *(uint *)(param_1 + 0xf8);
  uVar3 = *(uint *)(param_1 + 0xf0);
  iVar17 = 0;
  uVar4 = *(undefined4 *)(param_1 + 0xf4);
  fVar23 = (float10)*(uint *)(param_1 + 0xfc);
  fVar24 = (float10)0.5 * fVar23;
  if (DAT_5223697c == 0) {
    fVar25 = (float10)uVar2 / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar17 = extraout_ECX;
    fVar25 = extraout_ST0;
    fVar24 = extraout_ST1;
  }
  fVar26 = (float10)CONCAT44(iVar17,uVar4);
  if (DAT_5223697c == 0) {
    fVar23 = fVar23 / (float10)*(float *)(param_1 + 0x10c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x10c));
    iVar17 = extraout_ECX_00;
    fVar23 = extraout_ST0_00;
    fVar25 = extraout_ST1_00;
  }
  if (param_5 != iVar17) {
    uVar18 = *(uint *)(*param_2 + 0x2c);
    uVar9 = *(uint *)(param_2[1] + 0x2c) | *(uint *)(param_2[2] + 0x2c) | uVar18;
    if ((*(byte *)((int)param_2 + 0xd) & 1) != 0) {
      *(uint *)(*param_2 + 0x2c) = uVar18 | 0x40000;
    }
    if ((*(byte *)((int)param_2 + 0xd) & 2) != 0) {
      *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) | 0x40000;
    }
    if ((*(byte *)((int)param_2 + 0xd) & 4) != 0) {
      *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) | 0x40000;
    }
    piVar21 = (int *)&DAT_52247b60;
    local_3c = 3;
    DAT_52247b5c = *(undefined4 *)*param_2;
    DAT_52247b58 = *(undefined4 *)(*param_2 + 4);
    DAT_52234478 = 0;
    piVar19 = param_2;
    if ((uVar9 & 0x10) != 0) {
      local_3c = FUN_522260d0(param_2,param_1,param_2,0x52247b60,3,param_6,0.0);
      if (local_3c < 3) {
        return;
      }
      piVar19 = (int *)&DAT_52247b60;
      piVar21 = &DAT_52247bd0;
    }
    piVar10 = piVar21;
    if ((uVar9 & 0x20) != 0) {
      local_3c = FUN_52225fb0(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,0.99993896);
      if (local_3c < 3) {
        return;
      }
      piVar10 = (int *)(-0x5bb708d0 - (int)piVar21);
      piVar19 = piVar21;
    }
    piVar21 = piVar10;
    if ((uVar9 & 1) != 0) {
      local_3c = FUN_52225e90(param_2,param_1,piVar19,(int)piVar10,local_3c,param_6,-fVar7);
      if (local_3c < 3) {
        return;
      }
      piVar21 = (int *)(-0x5bb708d0 - (int)piVar10);
      piVar19 = piVar10;
    }
    piVar10 = piVar21;
    if ((uVar9 & 2) != 0) {
      local_3c = FUN_52225d70(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,fVar7);
      if (local_3c < 3) {
        return;
      }
      piVar10 = (int *)(-0x5bb708d0 - (int)piVar21);
      piVar19 = piVar21;
    }
    piVar21 = piVar10;
    if ((uVar9 & 4) != 0) {
      local_3c = FUN_522257b0(param_2,param_1,piVar19,(int)piVar10,local_3c,param_6,fVar8);
      if (local_3c < 3) {
        return;
      }
      piVar21 = (int *)(-0x5bb708d0 - (int)piVar10);
      piVar19 = piVar10;
    }
    if (((uVar9 & 8) == 0) ||
       (local_3c = FUN_52225c50(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,-fVar8),
       piVar19 = piVar21, 2 < local_3c)) {
      fVar7 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
      fVar8 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
      if (0 < local_3c) {
        local_38 = local_3c;
        local_4 = piVar19;
        do {
          iVar17 = *local_4;
          uVar18 = *(uint *)(iVar17 + 0x2c);
          if ((uVar18 & 0xfffbffff) != 0) {
            fVar5 = *(float *)(iVar17 + 0x20);
            if ((uVar18 & 0x3000) == 0x1000) {
              local_1c = -fVar7;
            }
            else {
              local_1c = fVar7;
              if ((uVar18 & 0x3000) != 0x2000) {
                if (DAT_5223697c == 0) {
                  fVar27 = (float10)*(float *)(iVar17 + 0x14) / (float10)fVar5;
                }
                else {
                  __adj_fdiv_m32((uint)fVar5);
                  iVar17 = extraout_ECX_01;
                  uVar18 = extraout_EDX;
                  fVar27 = extraout_ST0_01;
                }
                local_1c = (float)(fVar27 * (float10)(float)fVar25);
              }
            }
            local_28 = fVar8;
            if ((uVar18 & 0xc000) != 0x4000) {
              if ((uVar18 & 0xc000) == 0x8000) {
                fVar27 = -(float10)fVar8;
              }
              else {
                if (DAT_5223697c == 0) {
                  fVar27 = (float10)*(float *)(iVar17 + 0x18) / (float10)fVar5;
                }
                else {
                  __adj_fdiv_m32((uint)fVar5);
                  iVar17 = extraout_ECX_02;
                  fVar27 = extraout_ST0_02;
                }
                fVar27 = fVar27 * (float10)(float)fVar23;
              }
              local_28 = (float)fVar27;
            }
            if (local_1c < -fVar7) {
              local_1c = -fVar7;
            }
            if (fVar7 <= local_1c) {
              local_1c = fVar7;
            }
            if (local_28 < -fVar8) {
              local_28 = -fVar8;
            }
            if (fVar8 <= local_28) {
              local_28 = fVar8;
            }
            *(float *)(iVar17 + 8) =
                 local_1c + (float)((float10)uVar3 + (float10)0.5 * (float10)uVar2);
            *(float *)(iVar17 + 0xc) = (float)(fVar26 + fVar24) - local_28;
            if (DAT_5223697c == 0) {
              fVar27 = (float10)*(float *)(iVar17 + 0x1c) / (float10)fVar5;
            }
            else {
              __adj_fdiv_m32((uint)fVar5);
              iVar17 = extraout_ECX_03;
              fVar27 = extraout_ST0_03;
            }
            *(float *)(iVar17 + 0x10) = (float)fVar27;
            lVar28 = __ftol();
            iVar17 = (int)lVar28;
            if (iVar17 < *param_3) {
              *param_3 = iVar17;
            }
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            if (iVar11 < param_3[1]) {
              param_3[1] = iVar11;
            }
            if (param_3[2] < iVar17) {
              param_3[2] = iVar17;
            }
            if (param_3[3] < iVar11) {
              param_3[3] = iVar11;
            }
          }
          local_4 = local_4 + 1;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      iVar17 = *param_2;
      iVar11 = param_2[1];
      iVar6 = param_2[2];
      uVar1 = *(ushort *)(param_2 + 3);
      iVar22 = *piVar19;
      uVar16 = uVar1 & 0xfeff;
      *(ushort *)(param_2 + 3) = uVar16;
      *param_2 = iVar22;
      if ((*(uint *)(*piVar19 + 0x2c) & 0x40000) != 0) {
        *(ushort *)(param_2 + 3) = uVar16 | 0x100;
      }
      puVar12 = (undefined4 *)FUN_522274f0(param_1);
      iVar22 = (int)puVar12 - param_5 >> 5;
      psVar13 = (short *)FUN_522274e0();
      local_38 = 2;
      if (2 < local_3c) {
        psVar14 = psVar13;
        do {
          piVar21 = piVar19 + 1;
          param_2[1] = *piVar21;
          uVar16 = *(ushort *)(param_2 + 3);
          param_2[2] = piVar19[2];
          *(ushort *)(param_2 + 3) = uVar16 & 63999;
          if ((*(byte *)(*piVar21 + 0x2e) & 4) != 0) {
            *(ushort *)(param_2 + 3) = uVar16 & 63999 | 0x200;
          }
          if ((*(uint *)(piVar19[2] + 0x2c) & 0x40000) != 0) {
            *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 4;
          }
          if (2 < local_38) {
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfeff;
          }
          if (local_38 < local_3c + -1) {
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfbff;
          }
          *puVar12 = *(undefined4 *)(*param_2 + 8);
          puVar12[1] = *(undefined4 *)(*param_2 + 0xc);
          puVar12[2] = *(undefined4 *)(*param_2 + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
            psVar15 = psVar14;
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_04;
          }
          puVar12[3] = (float)fVar23;
          puVar12[4] = *(undefined4 *)*param_2;
          puVar12[5] = *(undefined4 *)(*param_2 + 4);
          puVar12[6] = *(undefined4 *)(*param_2 + 0x24);
          puVar12[7] = *(undefined4 *)(*param_2 + 0x28);
          puVar12[8] = *(undefined4 *)(param_2[1] + 8);
          puVar12[9] = *(undefined4 *)(param_2[1] + 0xc);
          puVar12[10] = *(undefined4 *)(param_2[1] + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_05;
          }
          puVar12[0xb] = (float)fVar23;
          puVar12[0xc] = *(undefined4 *)param_2[1];
          puVar12[0xd] = *(undefined4 *)(param_2[1] + 4);
          puVar12[0xe] = *(undefined4 *)(param_2[1] + 0x24);
          puVar12[0xf] = *(undefined4 *)(param_2[1] + 0x28);
          puVar12[0x10] = *(undefined4 *)(param_2[2] + 8);
          puVar12[0x11] = *(undefined4 *)(param_2[2] + 0xc);
          puVar12[0x12] = *(undefined4 *)(param_2[2] + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(param_2[2] + 0x20);
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_06;
          }
          puVar12[0x13] = (float)fVar23;
          puVar12[0x14] = *(undefined4 *)param_2[2];
          psVar14 = psVar15 + 4;
          puVar12[0x15] = *(undefined4 *)(param_2[2] + 4);
          puVar12[0x16] = *(undefined4 *)(param_2[2] + 0x24);
          puVar12[0x17] = *(undefined4 *)(param_2[2] + 0x28);
          sVar20 = (short)iVar22;
          *psVar15 = sVar20;
          psVar15[1] = sVar20 + 1;
          psVar15[2] = sVar20 + 2;
          iVar22 = iVar22 + 3;
          psVar15[3] = (short)param_2[3];
          local_38 = local_38 + 1;
          puVar12 = puVar12 + 0x18;
          piVar19 = piVar21;
        } while (local_38 < local_3c);
      }
      FUN_52227510(param_1,param_4,param_5,psVar13,0,(short)local_3c + -2,psVar13);
      if (param_5 != 0) {
        *param_2 = iVar17;
        param_2[1] = iVar11;
        param_2[2] = iVar6;
        *(uint *)(iVar17 + 0x2c) = *(uint *)(iVar17 + 0x2c) & 0xfffbffff;
        *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) & 0xfffbffff;
        *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) & 0xfffbffff;
        *(ushort *)(param_2 + 3) = uVar1;
      }
    }
  }
  return;
}


