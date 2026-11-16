
/* ==== FUN_52224690 @ 52224690 ==== 
 * signature: undefined __cdecl FUN_52224690(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52224690-52224ece
 */

void __cdecl
FUN_52224690(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  ushort uVar16;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar17;
  int iVar18;
  int extraout_EDX_01;
  int *piVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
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
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  float local_2c;
  float local_20;
  undefined2 local_14;
  
  iVar12 = *(int *)(param_1 + 0x5c);
  fVar8 = *(float *)(iVar12 + 0x1b4) * 0.5;
  fVar9 = *(float *)(iVar12 + 0x1b8) * 0.5;
  uVar2 = *(uint *)(iVar12 + 0x1a4);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  uVar4 = *(uint *)(iVar12 + 0x19c);
  uVar17 = *(uint *)(iVar12 + 0x1a0);
  fVar23 = (float10)*(uint *)(iVar12 + 0x1a8);
  fVar24 = (float10)0.5 * fVar23;
  if (DAT_5223c7e0 == 0) {
    fVar25 = (float10)uVar2 / (float10)*(float *)(iVar12 + 0x1b4);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar12 + 0x1b4));
    uVar17 = extraout_EDX;
    fVar25 = extraout_ST0;
    fVar24 = extraout_ST1;
  }
  fVar26 = (float10)uVar17;
  if (DAT_5223c7e0 == 0) {
    fVar23 = fVar23 / (float10)*(float *)(iVar12 + 0x1b8);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar12 + 0x1b8));
    fVar23 = extraout_ST0_00;
    fVar25 = extraout_ST1_00;
  }
  iVar10 = FUN_52226df0(param_5);
  if (iVar10 == 0) {
    return;
  }
  local_44 = param_2;
  uVar17 = *(uint *)(*param_2 + 0x2c);
  uVar20 = *(uint *)(param_2[1] + 0x2c) | *(uint *)(param_2[2] + 0x2c) | uVar17;
  if ((*(byte *)((int)param_2 + 0xd) & 1) != 0) {
    *(uint *)(*param_2 + 0x2c) = uVar17 | 0x40000;
  }
  if ((*(byte *)((int)param_2 + 0xd) & 2) != 0) {
    *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) | 0x40000;
  }
  if ((*(byte *)((int)param_2 + 0xd) & 4) != 0) {
    *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) | 0x40000;
  }
  piVar19 = (int *)&DAT_5223de38;
  local_48 = 3;
  DAT_5223de34 = *(undefined4 *)*param_2;
  DAT_5223de30 = *(undefined4 *)(*param_2 + 4);
  DAT_5223a080 = 0;
  if ((uVar20 & 0x10) != 0) {
    local_48 = FUN_522257f0(param_2,iVar12,param_2,0x5223de38,3,param_6,0.0);
    if (local_48 < 3) goto LAB_52224eba;
    local_44 = (int *)&DAT_5223de38;
    piVar19 = &DAT_5223dea8;
  }
  piVar11 = piVar19;
  if ((uVar20 & 0x20) != 0) {
    local_48 = FUN_522256d0(param_2,iVar12,local_44,(int)piVar19,local_48,param_6,0.99993896);
    if (local_48 < 3) goto LAB_52224eba;
    piVar11 = (int *)(-0x5bb84320 - (int)piVar19);
    local_44 = piVar19;
  }
  piVar19 = piVar11;
  if ((uVar20 & 1) != 0) {
    local_48 = FUN_522255b0(param_2,iVar12,local_44,(int)piVar11,local_48,param_6,-fVar8);
    if (local_48 < 3) goto LAB_52224eba;
    piVar19 = (int *)(-0x5bb84320 - (int)piVar11);
    local_44 = piVar11;
  }
  piVar11 = piVar19;
  if ((uVar20 & 2) != 0) {
    local_48 = FUN_52225490(param_2,iVar12,local_44,(int)piVar19,local_48,param_6,fVar8);
    if (local_48 < 3) goto LAB_52224eba;
    piVar11 = (int *)(-0x5bb84320 - (int)piVar19);
    local_44 = piVar19;
  }
  piVar19 = piVar11;
  if ((uVar20 & 4) != 0) {
    local_48 = FUN_52224ed0(param_2,iVar12,local_44,(int)piVar11,local_48,param_6,fVar9);
    if (local_48 < 3) goto LAB_52224eba;
    piVar19 = (int *)(-0x5bb84320 - (int)piVar11);
    local_44 = piVar11;
  }
  if (((uVar20 & 8) == 0) ||
     (local_48 = FUN_52225370(param_2,iVar12,local_44,(int)piVar19,local_48,param_6,-fVar9),
     local_44 = piVar19, 2 < local_48)) {
    fVar8 = (float)*(uint *)(iVar12 + 0x1a4) * 0.5;
    fVar9 = (float)*(uint *)(iVar12 + 0x1a8) * 0.5;
    if (0 < local_48) {
      local_40 = local_48;
      piVar19 = local_44;
      do {
        iVar12 = *piVar19;
        uVar17 = *(uint *)(iVar12 + 0x2c);
        if ((uVar17 & 0xfffbffff) != 0) {
          fVar5 = *(float *)(iVar12 + 0x20);
          if ((uVar17 & 0x3000) == 0x1000) {
            local_20 = -fVar8;
          }
          else {
            local_20 = fVar8;
            if ((uVar17 & 0x3000) != 0x2000) {
              if (DAT_5223c7e0 == 0) {
                fVar27 = (float10)*(float *)(iVar12 + 0x14) / (float10)fVar5;
              }
              else {
                __adj_fdiv_m32((uint)fVar5);
                iVar12 = extraout_ECX;
                uVar17 = extraout_EDX_00;
                fVar27 = extraout_ST0_01;
              }
              local_20 = (float)(fVar27 * (float10)(float)fVar25);
            }
          }
          local_2c = fVar9;
          if ((uVar17 & 0xc000) != 0x4000) {
            if ((uVar17 & 0xc000) == 0x8000) {
              fVar27 = -(float10)fVar9;
            }
            else {
              if (DAT_5223c7e0 == 0) {
                fVar27 = (float10)*(float *)(iVar12 + 0x18) / (float10)fVar5;
              }
              else {
                __adj_fdiv_m32((uint)fVar5);
                iVar12 = extraout_ECX_00;
                fVar27 = extraout_ST0_02;
              }
              fVar27 = fVar27 * (float10)(float)fVar23;
            }
            local_2c = (float)fVar27;
          }
          if (local_20 < -fVar8) {
            local_20 = -fVar8;
          }
          if (fVar8 <= local_20) {
            local_20 = fVar8;
          }
          if (local_2c < -fVar9) {
            local_2c = -fVar9;
          }
          if (fVar9 <= local_2c) {
            local_2c = fVar9;
          }
          *(float *)(iVar12 + 8) =
               local_20 + (float)((float10)uVar4 + (float10)0.5 * (float10)uVar2);
          *(float *)(iVar12 + 0xc) = (float)(fVar26 + fVar24) - local_2c;
          if (DAT_5223c7e0 == 0) {
            fVar27 = (float10)*(float *)(iVar12 + 0x1c) / (float10)fVar5;
          }
          else {
            __adj_fdiv_m32((uint)fVar5);
            iVar12 = extraout_ECX_01;
            fVar27 = extraout_ST0_03;
          }
          *(float *)(iVar12 + 0x10) = (float)fVar27;
          lVar28 = __ftol();
          iVar12 = (int)lVar28;
          if (iVar12 < *param_3) {
            *param_3 = iVar12;
          }
          lVar28 = __ftol();
          iVar13 = (int)lVar28;
          if (iVar13 < param_3[1]) {
            param_3[1] = iVar13;
          }
          if (param_3[2] < iVar12) {
            param_3[2] = iVar12;
          }
          if (param_3[3] < iVar13) {
            param_3[3] = iVar13;
          }
        }
        piVar19 = piVar19 + 1;
        local_40 = local_40 + -1;
      } while (local_40 != 0);
    }
    iVar12 = *param_2;
    iVar13 = param_2[1];
    iVar6 = param_2[2];
    uVar1 = *(ushort *)(param_2 + 3);
    *param_2 = *local_44;
    uVar16 = uVar1 & 0xfeff;
    *(ushort *)(param_2 + 3) = uVar16;
    if ((*(uint *)(*local_44 + 0x2c) & 0x40000) != 0) {
      *(ushort *)(param_2 + 3) = uVar16 | 0x100;
    }
    iVar14 = FUN_52226e50(param_1);
    puVar21 = (undefined4 *)(iVar10 + iVar14 * 0x20);
    iVar10 = FUN_52226e20(param_1);
    *puVar21 = *(undefined4 *)(*param_2 + 8);
    puVar21[1] = *(undefined4 *)(*param_2 + 0xc);
    puVar21[2] = *(undefined4 *)(*param_2 + 0x10);
    if (DAT_5223c7e0 == 0) {
      fVar23 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
      iVar15 = iVar10;
    }
    else {
      iVar15 = __adj_fdivr_m32(0x3f800000);
      fVar23 = extraout_ST0_04;
    }
    puVar21[3] = (float)fVar23;
    puVar21[4] = *(undefined4 *)*param_2;
    puVar21[5] = *(undefined4 *)(*param_2 + 4);
    puVar22 = puVar21 + 8;
    local_3c = iVar14 + 1;
    puVar21[6] = *(undefined4 *)(*param_2 + 0x24);
    iVar18 = 2;
    puVar21[7] = *(undefined4 *)(*param_2 + 0x28);
    if (2 < local_48) {
      puVar21 = puVar22;
      do {
        piVar19 = local_44 + 1;
        iVar7 = *piVar19;
        param_2[1] = iVar7;
        uVar16 = *(ushort *)(param_2 + 3);
        param_2[2] = local_44[2];
        *(ushort *)(param_2 + 3) = uVar16 & 63999;
        if ((*(byte *)(*piVar19 + 0x2e) & 4) != 0) {
          *(ushort *)(param_2 + 3) = uVar16 & 63999 | 0x200;
        }
        if ((*(uint *)(local_44[2] + 0x2c) & 0x40000) != 0) {
          *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 4;
        }
        uVar16 = *(ushort *)(param_2 + 3);
        if (iVar18 < 3) {
          *(ushort *)(param_2 + 3) = uVar16 & 0xffe0;
          *(ushort *)(param_2 + 3) = (short)local_48 - 2U | uVar16 & 0xffe0;
        }
        else {
          *(ushort *)(param_2 + 3) = uVar16 & 0xfeff;
          *(ushort *)(param_2 + 3) = uVar16 & 0xfee0;
          *(ushort *)(param_2 + 3) = uVar16 & 0xfee0 | 0x1f;
        }
        if (iVar18 < local_48 + -1) {
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfbff;
        }
        iVar15 = iVar15 + 8;
        *puVar21 = *(undefined4 *)(iVar7 + 8);
        iVar18 = iVar18 + 1;
        puVar22 = puVar21 + 8;
        puVar21[1] = *(undefined4 *)(param_2[1] + 0xc);
        puVar21[2] = *(undefined4 *)(param_2[1] + 0x10);
        if (DAT_5223c7e0 == 0) {
          fVar23 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
        }
        else {
          iVar15 = __adj_fdivr_m32(0x3f800000);
          iVar18 = extraout_EDX_01;
          fVar23 = extraout_ST0_05;
        }
        puVar21[3] = (float)fVar23;
        puVar21[4] = *(undefined4 *)param_2[1];
        puVar21[5] = *(undefined4 *)(param_2[1] + 4);
        puVar21[6] = *(undefined4 *)(param_2[1] + 0x24);
        local_14 = (undefined2)iVar14;
        puVar21[7] = *(undefined4 *)(param_2[1] + 0x28);
        *(undefined2 *)(iVar15 + -8) = local_14;
        *(undefined2 *)(iVar15 + -6) = (undefined2)local_3c;
        local_3c = local_3c + 1;
        *(short *)(iVar15 + -4) = (short)local_3c;
        *(short *)(iVar15 + -2) = (short)param_2[3];
        puVar21 = puVar22;
        local_44 = piVar19;
      } while (iVar18 < local_48);
    }
    *puVar22 = *(undefined4 *)(param_2[2] + 8);
    puVar22[1] = *(undefined4 *)(param_2[2] + 0xc);
    puVar22[2] = *(undefined4 *)(param_2[2] + 0x10);
    if (DAT_5223c7e0 == 0) {
      fVar23 = (float10)1.0 / (float10)*(float *)(param_2[2] + 0x20);
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar23 = extraout_ST0_06;
    }
    puVar22[3] = (float)fVar23;
    puVar22[4] = *(undefined4 *)param_2[2];
    puVar22[5] = *(undefined4 *)(param_2[2] + 4);
    puVar22[6] = *(undefined4 *)(param_2[2] + 0x24);
    puVar22[7] = *(undefined4 *)(param_2[2] + 0x28);
    FUN_52226e40();
    FUN_52226e10();
    FUN_52226e70(param_1,param_4,param_5,iVar10,uVar3,(short)local_48 + -2,iVar10);
    iVar10 = FUN_52226df0(param_5);
    if (iVar10 == 0) {
      return;
    }
    *param_2 = iVar12;
    param_2[1] = iVar13;
    param_2[2] = iVar6;
    *(uint *)(iVar12 + 0x2c) = *(uint *)(iVar12 + 0x2c) & 0xfffbffff;
    *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) & 0xfffbffff;
    *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) & 0xfffbffff;
    *(ushort *)(param_2 + 3) = uVar1;
  }
LAB_52224eba:
  FUN_52226e10();
  return;
}


