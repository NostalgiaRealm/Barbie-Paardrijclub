
/* ==== FUN_52226300 @ 52226300 ==== 
 * signature: undefined __cdecl FUN_52226300(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52226300-52226cb8
 */

void __cdecl
FUN_52226300(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  int extraout_ECX;
  int iVar10;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint extraout_EDX;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float10 fVar18;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar19;
  float local_6c;
  int local_5c;
  float local_50;
  uint local_48 [12];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x6c);
  iVar8 = *(int *)(param_1 + 0x5c);
  fVar3 = *(float *)(iVar8 + 0x1b4) * 0.5;
  fVar4 = *(float *)(iVar8 + 0x1b8) * 0.5;
  iVar6 = iVar8 + 0x198;
  uVar7 = *(uint *)(iVar8 + 0x1a0);
  fVar15 = (float10)*(uint *)(iVar8 + 0x1a8);
  local_10 = (float)((float10)*(uint *)(iVar8 + 0x19c) +
                    (float10)0.5 * (float10)*(uint *)(iVar8 + 0x1a4));
  fVar16 = (float10)0.5 * fVar15;
  if (DAT_5223c7e0 == 0) {
    fVar17 = (float10)*(uint *)(iVar8 + 0x1a4) / (float10)*(float *)(iVar8 + 0x1b4);
  }
  else {
    uVar7 = __adj_fdiv_m32(*(uint *)(iVar8 + 0x1b4));
    iVar6 = extraout_ECX;
    fVar17 = extraout_ST0;
    fVar16 = extraout_ST1;
  }
  fVar18 = (float10)uVar7;
  if (DAT_5223c7e0 == 0) {
    fVar15 = fVar15 / (float10)*(float *)(iVar6 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar6 + 0x20));
    fVar15 = extraout_ST0_00;
    fVar17 = extraout_ST1_00;
  }
  local_18 = (float)fVar17;
  local_c = (float)(fVar18 + fVar16);
  local_14 = (float)fVar15;
  iVar6 = FUN_52226df0(param_5);
  if (iVar6 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_2[1] + 0x2c) | ((undefined4 *)*param_2)[0xb];
  DAT_5223de34 = *(undefined4 *)*param_2;
  DAT_5223de30 = *(undefined4 *)(*param_2 + 4);
  if ((uVar7 & 0x10) != 0) {
    puVar13 = (uint *)*param_2;
    pfVar1 = (float *)(puVar13 + 7);
    puVar12 = (uint *)param_2[1];
    fVar2 = (float)puVar12[7];
    if (puVar13[7] < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) goto LAB_522264da;
      if (0x80000000 < (uint)*pfVar1) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x10000,param_6,*pfVar1,
                   *pfVar1 - (float)puVar12[7]);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x10000,param_6,fVar2,(float)puVar12[7] - *pfVar1)
      ;
      puVar13 = (uint *)*param_2;
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_522264da:
  if ((uVar7 & 0x20) != 0) {
    puVar13 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * -0.99993896 + (float)puVar13[7];
    fVar5 = (float)puVar12[8] * -0.99993896 + (float)puVar12[7];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x20000,param_6,-fVar5,fVar2 - fVar5);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_522265c9;
      if ((uint)fVar2 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x20000,param_6,-fVar2,fVar5 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_522265c9:
  if ((uVar7 & 1) != 0) {
    puVar13 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * fVar3 + (float)puVar13[5];
    fVar5 = (float)puVar12[8] * fVar3 + (float)puVar12[5];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_522266a2;
      if (0x80000000 < (uint)fVar2) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x1000,param_6,fVar2,fVar2 - fVar5);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x1000,param_6,fVar5,fVar5 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_522266a2:
  if ((uVar7 & 2) != 0) {
    puVar13 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    fVar2 = (float)puVar13[5] - (float)puVar13[8] * fVar3;
    fVar3 = (float)puVar12[5] - (float)puVar12[8] * fVar3;
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar3 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x2000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar3) goto LAB_5222678d;
      if ((uint)fVar2 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x2000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_5222678d:
  if ((uVar7 & 4) != 0) {
    puVar13 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    fVar3 = (float)puVar13[6] - (float)puVar13[8] * fVar4;
    fVar2 = (float)puVar12[6] - (float)puVar12[8] * fVar4;
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x4000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_52226878;
      if ((uint)fVar3 < 0x80000001) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x4000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)param_2[1];
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226878:
  if ((uVar7 & 8) != 0) {
    puVar13 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    fVar3 = (float)puVar13[8] * fVar4 + (float)puVar13[6];
    fVar4 = (float)puVar12[8] * fVar4 + (float)puVar12[6];
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) goto LAB_52226951;
      if (0x80000000 < (uint)fVar3) goto LAB_52226ca1;
      FUN_52226cc0(puVar13,puVar12,iVar8,local_48,0x8000,param_6,fVar3,fVar3 - fVar4);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar4) goto LAB_52226ca1;
      FUN_52226cc0(puVar12,puVar13,iVar8,local_48,0x8000,param_6,fVar4,fVar4 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    puVar12 = local_48;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226951:
  local_5c = 2;
  fVar3 = (float)*(uint *)(iVar8 + 0x1a4) * 0.5;
  fVar4 = (float)*(uint *)(iVar8 + 0x1a8) * 0.5;
  piVar14 = param_2;
  do {
    iVar8 = *piVar14;
    uVar7 = *(uint *)(iVar8 + 0x2c);
    if ((uVar7 & 0xfffbffff) != 0) {
      fVar2 = *(float *)(iVar8 + 0x20);
      if ((uVar7 & 0x3000) == 0x1000) {
        local_6c = -fVar3;
      }
      else {
        local_6c = fVar3;
        if ((uVar7 & 0x3000) != 0x2000) {
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)*(float *)(iVar8 + 0x14) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar8 = extraout_ECX_00;
            uVar7 = extraout_EDX;
            fVar15 = extraout_ST0_01;
          }
          local_6c = (float)(fVar15 * (float10)local_18);
        }
      }
      local_50 = fVar4;
      if ((uVar7 & 0xc000) != 0x4000) {
        if ((uVar7 & 0xc000) == 0x8000) {
          fVar15 = -(float10)fVar4;
        }
        else {
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)*(float *)(iVar8 + 0x18) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar8 = extraout_ECX_01;
            fVar15 = extraout_ST0_02;
          }
          fVar15 = fVar15 * (float10)local_14;
        }
        local_50 = (float)fVar15;
      }
      if (local_6c < -fVar3) {
        local_6c = -fVar3;
      }
      if (fVar3 <= local_6c) {
        local_6c = fVar3;
      }
      if (local_50 < -fVar4) {
        local_50 = -fVar4;
      }
      if (fVar4 <= local_50) {
        local_50 = fVar4;
      }
      *(float *)(iVar8 + 8) = local_6c + local_10;
      *(float *)(iVar8 + 0xc) = local_c - local_50;
      if (DAT_5223c7e0 == 0) {
        fVar15 = (float10)*(float *)(iVar8 + 0x1c) / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        iVar8 = extraout_ECX_02;
        fVar15 = extraout_ST0_03;
      }
      *(float *)(iVar8 + 0x10) = (float)fVar15;
      lVar19 = __ftol();
      iVar8 = (int)lVar19;
      if (iVar8 < *param_3) {
        *param_3 = iVar8;
      }
      lVar19 = __ftol();
      iVar10 = (int)lVar19;
      if (iVar10 < param_3[1]) {
        param_3[1] = iVar10;
      }
      if (param_3[2] < iVar8) {
        param_3[2] = iVar8;
      }
      if (param_3[3] < iVar10) {
        param_3[3] = iVar10;
      }
    }
    piVar14 = piVar14 + 1;
    local_5c = local_5c + -1;
  } while (local_5c != 0);
  iVar8 = FUN_52226e50(param_1);
  puVar11 = (undefined4 *)(iVar6 + iVar8 * 0x20);
  psVar9 = (short *)FUN_52226e20(param_1);
  *puVar11 = *(undefined4 *)(*param_2 + 8);
  puVar11[1] = *(undefined4 *)(*param_2 + 0xc);
  puVar11[2] = *(undefined4 *)(*param_2 + 0x10);
  if (DAT_5223c7e0 == 0) {
    fVar15 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar15 = extraout_ST0_04;
  }
  puVar11[3] = (float)fVar15;
  puVar11[4] = *(undefined4 *)*param_2;
  puVar11[5] = *(undefined4 *)(*param_2 + 4);
  puVar11[6] = *(undefined4 *)(*param_2 + 0x24);
  puVar11[7] = *(undefined4 *)(*param_2 + 0x28);
  puVar11[8] = *(undefined4 *)(param_2[1] + 8);
  puVar11[9] = *(undefined4 *)(param_2[1] + 0xc);
  puVar11[10] = *(undefined4 *)(param_2[1] + 0x10);
  if (DAT_5223c7e0 == 0) {
    fVar15 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar15 = extraout_ST0_05;
  }
  puVar11[0xb] = (float)fVar15;
  puVar11[0xc] = *(undefined4 *)param_2[1];
  puVar11[0xd] = *(undefined4 *)(param_2[1] + 4);
  puVar11[0xe] = *(undefined4 *)(param_2[1] + 0x24);
  puVar11[0xf] = *(undefined4 *)(param_2[1] + 0x28);
  *psVar9 = (short)iVar8;
  psVar9[1] = (short)iVar8 + 1;
  FUN_52226e40();
  FUN_52226e10();
  FUN_52226f00(param_1,param_4,param_5,(int)psVar9,local_8,1,(int)psVar9);
  iVar6 = FUN_52226df0(param_5);
  if (iVar6 == 0) {
    return;
  }
LAB_52226ca1:
  FUN_52226e10();
  return;
}


