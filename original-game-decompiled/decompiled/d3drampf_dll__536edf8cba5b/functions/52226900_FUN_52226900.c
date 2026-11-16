
/* ==== FUN_52226900 @ 52226900 ==== 
 * signature: undefined __cdecl FUN_52226900(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52226900-52227231
 */

void __cdecl
FUN_52226900(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  uint *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  short *psVar11;
  int iVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 uVar13;
  uint extraout_EDX_00;
  short sVar14;
  undefined4 *puVar15;
  int *piVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 fVar20;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar21;
  float local_60;
  int local_50;
  float local_44;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar8 = param_1 + 0xec;
  fVar5 = *(float *)(param_1 + 0x108) * 0.5;
  fVar6 = *(float *)(param_1 + 0x10c) * 0.5;
  iVar12 = 0;
  uVar13 = *(undefined4 *)(param_1 + 0xf4);
  fVar17 = (float10)*(uint *)(param_1 + 0xfc);
  local_8 = (float)((float10)*(uint *)(param_1 + 0xf0) +
                   (float10)0.5 * (float10)*(uint *)(param_1 + 0xf8));
  fVar18 = (float10)0.5 * fVar17;
  if (DAT_5223697c == 0) {
    fVar19 = (float10)*(uint *)(param_1 + 0xf8) / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    iVar8 = __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar12 = extraout_ECX;
    uVar13 = extraout_EDX;
    fVar19 = extraout_ST0;
    fVar18 = extraout_ST1;
  }
  fVar20 = (float10)CONCAT44(iVar12,uVar13);
  if (DAT_5223697c == 0) {
    fVar17 = fVar17 / (float10)*(float *)(iVar8 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar8 + 0x20));
    iVar12 = extraout_ECX_00;
    fVar17 = extraout_ST0_00;
    fVar19 = extraout_ST1_00;
  }
  local_10 = (float)fVar19;
  local_4 = (float)(fVar20 + fVar18);
  local_c = (float)fVar17;
  if (param_5 == iVar12) {
    return;
  }
  uVar9 = *(uint *)(param_2[1] + 0x2c) | ((undefined4 *)*param_2)[0xb];
  DAT_52247b5c = *(undefined4 *)*param_2;
  DAT_52247b58 = *(undefined4 *)(*param_2 + 4);
  if ((uVar9 & 0x10) != 0) {
    puVar2 = (uint *)*param_2;
    pfVar1 = (float *)(puVar2 + 7);
    puVar3 = (uint *)param_2[1];
    fVar4 = (float)puVar3[7];
    if (puVar2[7] < 0x80000001) {
      if (0x80000000 < (uint)fVar4) {
        if (0x80000000 < (uint)*pfVar1) {
          return;
        }
        FUN_52227240(puVar2,puVar3,param_1,local_40,0x10000,param_6,*pfVar1,
                     *pfVar1 - (float)puVar3[7]);
        puVar10 = local_40;
        puVar15 = (undefined4 *)param_2[1];
        for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar15 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x10000,param_6,fVar4,(float)puVar3[7] - *pfVar1);
      puVar10 = local_40;
      puVar15 = (undefined4 *)*param_2;
      for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar15 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar15 = puVar15 + 1;
      }
    }
  }
  if ((uVar9 & 0x20) != 0) {
    puVar2 = (uint *)*param_2;
    puVar3 = (uint *)param_2[1];
    fVar4 = (float)puVar2[8] * -0.99993896 + (float)puVar2[7];
    fVar7 = (float)puVar3[8] * -0.99993896 + (float)puVar3[7];
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar7 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x20000,param_6,-fVar7,fVar4 - fVar7);
      puVar10 = (undefined4 *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar7) goto LAB_52226bb0;
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar2,puVar3,param_1,local_40,0x20000,param_6,-fVar4,fVar7 - fVar4);
      puVar10 = (undefined4 *)param_2[1];
    }
    puVar15 = local_40;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar10 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_52226bb0:
  if ((uVar9 & 1) != 0) {
    puVar2 = (uint *)*param_2;
    puVar3 = (uint *)param_2[1];
    fVar4 = (float)puVar2[8] * fVar5 + (float)puVar2[5];
    fVar7 = (float)puVar3[8] * fVar5 + (float)puVar3[5];
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar7 < 0x80000001) goto LAB_52226c83;
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_52227240(puVar2,puVar3,param_1,local_40,0x1000,param_6,fVar4,fVar4 - fVar7);
      puVar10 = (undefined4 *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar7) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x1000,param_6,fVar7,fVar7 - fVar4);
      puVar10 = (undefined4 *)*param_2;
    }
    puVar15 = local_40;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar10 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_52226c83:
  if ((uVar9 & 2) != 0) {
    puVar2 = (uint *)*param_2;
    puVar3 = (uint *)param_2[1];
    fVar4 = (float)puVar2[5] - (float)puVar2[8] * fVar5;
    fVar5 = (float)puVar3[5] - (float)puVar3[8] * fVar5;
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x2000,param_6,-fVar5,fVar4 - fVar5);
      puVar10 = (undefined4 *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_52226d68;
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar2,puVar3,param_1,local_40,0x2000,param_6,-fVar4,fVar5 - fVar4);
      puVar10 = (undefined4 *)param_2[1];
    }
    puVar15 = local_40;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar10 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_52226d68:
  if ((uVar9 & 4) != 0) {
    puVar2 = (uint *)*param_2;
    puVar3 = (uint *)param_2[1];
    fVar5 = (float)puVar2[6] - (float)puVar2[8] * fVar6;
    fVar4 = (float)puVar3[6] - (float)puVar3[8] * fVar6;
    if ((uint)fVar5 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x4000,param_6,-fVar4,fVar5 - fVar4);
      puVar10 = (undefined4 *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar4) goto LAB_52226e4d;
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_52227240(puVar2,puVar3,param_1,local_40,0x4000,param_6,-fVar5,fVar4 - fVar5);
      puVar10 = (undefined4 *)param_2[1];
    }
    puVar15 = local_40;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar10 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_52226e4d:
  if ((uVar9 & 8) != 0) {
    puVar2 = (uint *)*param_2;
    puVar3 = (uint *)param_2[1];
    fVar5 = (float)puVar2[8] * fVar6 + (float)puVar2[6];
    fVar6 = (float)puVar3[8] * fVar6 + (float)puVar3[6];
    if ((uint)fVar5 < 0x80000001) {
      if ((uint)fVar6 < 0x80000001) goto LAB_52226f22;
      if (0x80000000 < (uint)fVar5) {
        return;
      }
      FUN_52227240(puVar2,puVar3,param_1,local_40,0x8000,param_6,fVar5,fVar5 - fVar6);
      puVar10 = (undefined4 *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar6) {
        return;
      }
      FUN_52227240(puVar3,puVar2,param_1,local_40,0x8000,param_6,fVar6,fVar6 - fVar5);
      puVar10 = (undefined4 *)*param_2;
    }
    puVar15 = local_40;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar10 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_52226f22:
  local_50 = 2;
  fVar5 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
  fVar6 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
  piVar16 = param_2;
  do {
    iVar12 = *piVar16;
    uVar9 = *(uint *)(iVar12 + 0x2c);
    if ((uVar9 & 0xfffbffff) != 0) {
      fVar4 = *(float *)(iVar12 + 0x20);
      if ((uVar9 & 0x3000) == 0x1000) {
        local_60 = -fVar5;
      }
      else {
        local_60 = fVar5;
        if ((uVar9 & 0x3000) != 0x2000) {
          if (DAT_5223697c == 0) {
            fVar17 = (float10)*(float *)(iVar12 + 0x14) / (float10)fVar4;
          }
          else {
            __adj_fdiv_m32((uint)fVar4);
            iVar12 = extraout_ECX_01;
            uVar9 = extraout_EDX_00;
            fVar17 = extraout_ST0_01;
          }
          local_60 = (float)(fVar17 * (float10)local_10);
        }
      }
      local_44 = fVar6;
      if ((uVar9 & 0xc000) != 0x4000) {
        if ((uVar9 & 0xc000) == 0x8000) {
          fVar17 = -(float10)fVar6;
        }
        else {
          if (DAT_5223697c == 0) {
            fVar17 = (float10)*(float *)(iVar12 + 0x18) / (float10)fVar4;
          }
          else {
            __adj_fdiv_m32((uint)fVar4);
            iVar12 = extraout_ECX_02;
            fVar17 = extraout_ST0_02;
          }
          fVar17 = fVar17 * (float10)local_c;
        }
        local_44 = (float)fVar17;
      }
      if (local_60 < -fVar5) {
        local_60 = -fVar5;
      }
      if (fVar5 <= local_60) {
        local_60 = fVar5;
      }
      if (local_44 < -fVar6) {
        local_44 = -fVar6;
      }
      if (fVar6 <= local_44) {
        local_44 = fVar6;
      }
      *(float *)(iVar12 + 8) = local_8 + local_60;
      *(float *)(iVar12 + 0xc) = local_4 - local_44;
      if (DAT_5223697c == 0) {
        fVar17 = (float10)*(float *)(iVar12 + 0x1c) / (float10)fVar4;
      }
      else {
        __adj_fdiv_m32((uint)fVar4);
        iVar12 = extraout_ECX_03;
        fVar17 = extraout_ST0_03;
      }
      *(float *)(iVar12 + 0x10) = (float)fVar17;
      lVar21 = __ftol();
      iVar12 = (int)lVar21;
      if (iVar12 < *param_3) {
        *param_3 = iVar12;
      }
      lVar21 = __ftol();
      iVar8 = (int)lVar21;
      if (iVar8 < param_3[1]) {
        param_3[1] = iVar8;
      }
      if (param_3[2] < iVar12) {
        param_3[2] = iVar12;
      }
      if (param_3[3] < iVar8) {
        param_3[3] = iVar8;
      }
    }
    piVar16 = piVar16 + 1;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  puVar10 = (undefined4 *)FUN_52227360(param_1);
  psVar11 = (short *)FUN_52227350();
  *puVar10 = *(undefined4 *)(*param_2 + 8);
  puVar10[1] = *(undefined4 *)(*param_2 + 0xc);
  puVar10[2] = *(undefined4 *)(*param_2 + 0x10);
  if (DAT_5223697c == 0) {
    fVar17 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
  }
  else {
    psVar11 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar17 = extraout_ST0_04;
  }
  puVar10[3] = (float)fVar17;
  puVar10[4] = *(undefined4 *)*param_2;
  puVar10[5] = *(undefined4 *)(*param_2 + 4);
  puVar10[6] = *(undefined4 *)(*param_2 + 0x24);
  puVar10[7] = *(undefined4 *)(*param_2 + 0x28);
  puVar10[8] = *(undefined4 *)(param_2[1] + 8);
  puVar10[9] = *(undefined4 *)(param_2[1] + 0xc);
  puVar10[10] = *(undefined4 *)(param_2[1] + 0x10);
  if (DAT_5223697c == 0) {
    fVar17 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
  }
  else {
    psVar11 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar17 = extraout_ST0_05;
  }
  puVar10[0xb] = (float)fVar17;
  puVar10[0xc] = *(undefined4 *)param_2[1];
  puVar10[0xd] = *(undefined4 *)(param_2[1] + 4);
  puVar10[0xe] = *(undefined4 *)(param_2[1] + 0x24);
  puVar10[0xf] = *(undefined4 *)(param_2[1] + 0x28);
  sVar14 = (short)((int)puVar10 - param_5 >> 5);
  *psVar11 = sVar14;
  psVar11[1] = sVar14 + 1;
  FUN_522273c0(param_1,param_4,param_5,psVar11,0,1,psVar11);
  return;
}


