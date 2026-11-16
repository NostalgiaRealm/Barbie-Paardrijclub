
/* ==== FUN_52226af0 @ 52226af0 ==== 
 * signature: undefined __cdecl FUN_52226af0(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52226af0-52227457
 */

void __cdecl
FUN_52226af0(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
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
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar22;
  float local_60;
  int local_50;
  float local_44;
  uint local_38 [12];
  float local_8;
  float local_4;
  
  iVar8 = param_1 + 0xec;
  fVar5 = *(float *)(param_1 + 0x108) * 0.5;
  uVar2 = *(uint *)(param_1 + 0xf8);
  fVar6 = *(float *)(param_1 + 0x10c) * 0.5;
  uVar3 = *(uint *)(param_1 + 0xf0);
  iVar12 = 0;
  uVar13 = *(undefined4 *)(param_1 + 0xf4);
  fVar18 = (float10)*(uint *)(param_1 + 0xfc);
  fVar19 = (float10)0.5 * fVar18;
  if (DAT_5223799c == 0) {
    fVar20 = (float10)uVar2 / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    iVar8 = __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar12 = extraout_ECX;
    uVar13 = extraout_EDX;
    fVar20 = extraout_ST0;
    fVar19 = extraout_ST1;
  }
  fVar21 = (float10)CONCAT44(iVar12,uVar13);
  if (DAT_5223799c == 0) {
    fVar18 = fVar18 / (float10)*(float *)(iVar8 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar8 + 0x20));
    iVar12 = extraout_ECX_00;
    fVar18 = extraout_ST0_00;
    fVar20 = extraout_ST1_00;
  }
  local_8 = (float)fVar20;
  local_4 = (float)fVar18;
  if (param_5 == iVar12) {
    return;
  }
  uVar9 = *(uint *)(param_2[1] + 0x2c) | ((undefined4 *)*param_2)[0xb];
  DAT_52248b7c = *(undefined4 *)*param_2;
  DAT_52248b78 = *(undefined4 *)(*param_2 + 4);
  if ((uVar9 & 0x10) != 0) {
    puVar15 = (uint *)*param_2;
    pfVar1 = (float *)(puVar15 + 7);
    puVar16 = (uint *)param_2[1];
    fVar4 = (float)puVar16[7];
    if (puVar15[7] < 0x80000001) {
      if (0x80000000 < (uint)fVar4) {
        if (0x80000000 < (uint)*pfVar1) {
          return;
        }
        FUN_52227460(puVar15,puVar16,param_1,local_38,0x10000,param_6,*pfVar1,
                     *pfVar1 - (float)puVar16[7]);
        puVar15 = local_38;
        puVar16 = (uint *)param_2[1];
        for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x10000,param_6,fVar4,
                   (float)puVar16[7] - *pfVar1);
      puVar15 = local_38;
      puVar16 = (uint *)*param_2;
      for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
    }
  }
  if ((uVar9 & 0x20) != 0) {
    puVar15 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    fVar4 = (float)puVar15[8] * -0.99993896 + (float)puVar15[7];
    fVar7 = (float)puVar16[8] * -0.99993896 + (float)puVar16[7];
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar7 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x20000,param_6,-fVar7,fVar4 - fVar7);
      puVar15 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar7) goto LAB_52226dbe;
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar15,puVar16,param_1,local_38,0x20000,param_6,-fVar4,fVar7 - fVar4);
      puVar15 = (uint *)param_2[1];
    }
    puVar16 = local_38;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar15 = puVar15 + 1;
    }
  }
LAB_52226dbe:
  if ((uVar9 & 1) != 0) {
    puVar15 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    fVar4 = (float)puVar15[8] * fVar5 + (float)puVar15[5];
    fVar7 = (float)puVar16[8] * fVar5 + (float)puVar16[5];
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar7 < 0x80000001) goto LAB_52226e91;
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_52227460(puVar15,puVar16,param_1,local_38,0x1000,param_6,fVar4,fVar4 - fVar7);
      puVar15 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar7) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x1000,param_6,fVar7,fVar7 - fVar4);
      puVar15 = (uint *)*param_2;
    }
    puVar16 = local_38;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar15 = puVar15 + 1;
    }
  }
LAB_52226e91:
  if ((uVar9 & 2) != 0) {
    puVar15 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    fVar4 = (float)puVar15[5] - (float)puVar15[8] * fVar5;
    fVar5 = (float)puVar16[5] - (float)puVar16[8] * fVar5;
    if ((uint)fVar4 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x2000,param_6,-fVar5,fVar4 - fVar5);
      puVar15 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_52226f76;
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar15,puVar16,param_1,local_38,0x2000,param_6,-fVar4,fVar5 - fVar4);
      puVar15 = (uint *)param_2[1];
    }
    puVar16 = local_38;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar15 = puVar15 + 1;
    }
  }
LAB_52226f76:
  if ((uVar9 & 4) != 0) {
    puVar15 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    fVar5 = (float)puVar15[6] - (float)puVar15[8] * fVar6;
    fVar4 = (float)puVar16[6] - (float)puVar16[8] * fVar6;
    if ((uint)fVar5 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x4000,param_6,-fVar4,fVar5 - fVar4);
      puVar15 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar4) goto LAB_5222705b;
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_52227460(puVar15,puVar16,param_1,local_38,0x4000,param_6,-fVar5,fVar4 - fVar5);
      puVar15 = (uint *)param_2[1];
    }
    puVar16 = local_38;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar15 = puVar15 + 1;
    }
  }
LAB_5222705b:
  if ((uVar9 & 8) != 0) {
    puVar15 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    fVar5 = (float)puVar15[8] * fVar6 + (float)puVar15[6];
    fVar6 = (float)puVar16[8] * fVar6 + (float)puVar16[6];
    if ((uint)fVar5 < 0x80000001) {
      if ((uint)fVar6 < 0x80000001) goto LAB_52227130;
      if (0x80000000 < (uint)fVar5) {
        return;
      }
      FUN_52227460(puVar15,puVar16,param_1,local_38,0x8000,param_6,fVar5,fVar5 - fVar6);
      puVar15 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar6) {
        return;
      }
      FUN_52227460(puVar16,puVar15,param_1,local_38,0x8000,param_6,fVar6,fVar6 - fVar5);
      puVar15 = (uint *)*param_2;
    }
    puVar16 = local_38;
    for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar15 = puVar15 + 1;
    }
  }
LAB_52227130:
  local_50 = 2;
  fVar5 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
  fVar6 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
  piVar17 = param_2;
  do {
    iVar12 = *piVar17;
    uVar9 = *(uint *)(iVar12 + 0x2c);
    if ((uVar9 & 0xfffbffff) != 0) {
      fVar4 = *(float *)(iVar12 + 0x20);
      if ((uVar9 & 0x3000) == 0x1000) {
        local_60 = -fVar5;
      }
      else {
        local_60 = fVar5;
        if ((uVar9 & 0x3000) != 0x2000) {
          if (DAT_5223799c == 0) {
            fVar18 = (float10)*(float *)(iVar12 + 0x14) / (float10)fVar4;
          }
          else {
            __adj_fdiv_m32((uint)fVar4);
            iVar12 = extraout_ECX_01;
            uVar9 = extraout_EDX_00;
            fVar18 = extraout_ST0_01;
          }
          local_60 = (float)(fVar18 * (float10)local_8);
        }
      }
      local_44 = fVar6;
      if ((uVar9 & 0xc000) != 0x4000) {
        if ((uVar9 & 0xc000) == 0x8000) {
          fVar18 = -(float10)fVar6;
        }
        else {
          if (DAT_5223799c == 0) {
            fVar18 = (float10)*(float *)(iVar12 + 0x18) / (float10)fVar4;
          }
          else {
            __adj_fdiv_m32((uint)fVar4);
            iVar12 = extraout_ECX_02;
            fVar18 = extraout_ST0_02;
          }
          fVar18 = fVar18 * (float10)local_4;
        }
        local_44 = (float)fVar18;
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
      *(float *)(iVar12 + 8) =
           local_60 + (float)((float10)uVar3 + (float10)0.5 * (float10)uVar2) + 2048.0;
      *(float *)(iVar12 + 0xc) = ((float)(fVar21 + fVar19) + 2048.0) - local_44;
      if (DAT_5223799c == 0) {
        fVar18 = (float10)*(float *)(iVar12 + 0x1c) / (float10)fVar4;
      }
      else {
        __adj_fdiv_m32((uint)fVar4);
        iVar12 = extraout_ECX_03;
        fVar18 = extraout_ST0_03;
      }
      *(float *)(iVar12 + 0x10) = (float)fVar18;
      lVar22 = __ftol();
      iVar12 = (int)lVar22;
      if (iVar12 < *param_3) {
        *param_3 = iVar12;
      }
      lVar22 = __ftol();
      iVar8 = (int)lVar22;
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
    piVar17 = piVar17 + 1;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  puVar10 = (undefined4 *)FUN_522275a0(param_1);
  psVar11 = (short *)FUN_52227590();
  *puVar10 = *(undefined4 *)(*param_2 + 8);
  puVar10[1] = *(undefined4 *)(*param_2 + 0xc);
  puVar10[2] = *(float *)(*param_2 + 0x10) + 2.0;
  if (DAT_5223799c == 0) {
    fVar18 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
  }
  else {
    psVar11 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar18 = extraout_ST0_04;
  }
  puVar10[3] = (float)fVar18;
  puVar10[4] = *(undefined4 *)*param_2;
  puVar10[5] = *(undefined4 *)(*param_2 + 4);
  puVar10[6] = *(undefined4 *)(*param_2 + 0x24);
  puVar10[7] = *(undefined4 *)(*param_2 + 0x28);
  puVar10[8] = *(undefined4 *)(param_2[1] + 8);
  puVar10[9] = *(undefined4 *)(param_2[1] + 0xc);
  puVar10[10] = *(float *)(param_2[1] + 0x10) + 2.0;
  if (DAT_5223799c == 0) {
    fVar18 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
  }
  else {
    psVar11 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar18 = extraout_ST0_05;
  }
  puVar10[0xb] = (float)fVar18;
  puVar10[0xc] = *(undefined4 *)param_2[1];
  puVar10[0xd] = *(undefined4 *)(param_2[1] + 4);
  puVar10[0xe] = *(undefined4 *)(param_2[1] + 0x24);
  puVar10[0xf] = *(undefined4 *)(param_2[1] + 0x28);
  sVar14 = (short)((int)puVar10 - param_5 >> 5);
  *psVar11 = sVar14;
  psVar11[1] = sVar14 + 1;
  FUN_52227600(param_1,param_4,param_5,psVar11,0,1,psVar11);
  return;
}


