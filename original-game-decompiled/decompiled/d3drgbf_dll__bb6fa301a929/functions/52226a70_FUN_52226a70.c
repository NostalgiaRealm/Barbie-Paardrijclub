
/* ==== FUN_52226a70 @ 52226a70 ==== 
 * signature: undefined __cdecl FUN_52226a70(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52226a70-522273a1
 */

void __cdecl
FUN_52226a70(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  short *psVar9;
  int iVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 uVar11;
  uint extraout_EDX_00;
  short sVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 fVar19;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar20;
  float local_60;
  int local_50;
  float local_44;
  uint local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = param_1 + 0xec;
  fVar3 = *(float *)(param_1 + 0x108) * 0.5;
  fVar4 = *(float *)(param_1 + 0x10c) * 0.5;
  iVar10 = 0;
  uVar11 = *(undefined4 *)(param_1 + 0xf4);
  fVar16 = (float10)*(uint *)(param_1 + 0xfc);
  local_8 = (float)((float10)*(uint *)(param_1 + 0xf0) +
                   (float10)0.5 * (float10)*(uint *)(param_1 + 0xf8));
  fVar17 = (float10)0.5 * fVar16;
  if (DAT_5223697c == 0) {
    fVar18 = (float10)*(uint *)(param_1 + 0xf8) / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    iVar6 = __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar10 = extraout_ECX;
    uVar11 = extraout_EDX;
    fVar18 = extraout_ST0;
    fVar17 = extraout_ST1;
  }
  fVar19 = (float10)CONCAT44(iVar10,uVar11);
  if (DAT_5223697c == 0) {
    fVar16 = fVar16 / (float10)*(float *)(iVar6 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar6 + 0x20));
    iVar10 = extraout_ECX_00;
    fVar16 = extraout_ST0_00;
    fVar18 = extraout_ST1_00;
  }
  local_10 = (float)fVar18;
  local_4 = (float)(fVar19 + fVar17);
  local_c = (float)fVar16;
  if (param_5 == iVar10) {
    return;
  }
  uVar7 = *(uint *)(param_2[1] + 0x2c) | ((undefined4 *)*param_2)[0xb];
  DAT_52247b5c = *(undefined4 *)*param_2;
  DAT_52247b58 = *(undefined4 *)(*param_2 + 4);
  if ((uVar7 & 0x10) != 0) {
    puVar13 = (uint *)*param_2;
    pfVar1 = (float *)(puVar13 + 7);
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar14[7];
    if (puVar13[7] < 0x80000001) {
      if (0x80000000 < (uint)fVar2) {
        if (0x80000000 < (uint)*pfVar1) {
          return;
        }
        FUN_522273b0(puVar13,puVar14,param_1,local_40,0x10000,param_6,*pfVar1,
                     *pfVar1 - (float)puVar14[7]);
        puVar13 = local_40;
        puVar14 = (uint *)param_2[1];
        for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar2) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x10000,param_6,fVar2,
                   (float)puVar14[7] - *pfVar1);
      puVar13 = local_40;
      puVar14 = (uint *)*param_2;
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
    }
  }
  if ((uVar7 & 0x20) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * -0.99993896 + (float)puVar13[7];
    fVar5 = (float)puVar14[8] * -0.99993896 + (float)puVar14[7];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x20000,param_6,-fVar5,fVar2 - fVar5);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_52226d20;
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x20000,param_6,-fVar2,fVar5 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226d20:
  if ((uVar7 & 1) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * fVar3 + (float)puVar13[5];
    fVar5 = (float)puVar14[8] * fVar3 + (float)puVar14[5];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_52226df3;
      if (0x80000000 < (uint)fVar2) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x1000,param_6,fVar2,fVar2 - fVar5);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar5) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x1000,param_6,fVar5,fVar5 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226df3:
  if ((uVar7 & 2) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[5] - (float)puVar13[8] * fVar3;
    fVar3 = (float)puVar14[5] - (float)puVar14[8] * fVar3;
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar3 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x2000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar3) goto LAB_52226ed8;
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x2000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226ed8:
  if ((uVar7 & 4) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar3 = (float)puVar13[6] - (float)puVar13[8] * fVar4;
    fVar2 = (float)puVar14[6] - (float)puVar14[8] * fVar4;
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x4000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_52226fbd;
      if ((uint)fVar3 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x4000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226fbd:
  if ((uVar7 & 8) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar3 = (float)puVar13[8] * fVar4 + (float)puVar13[6];
    fVar4 = (float)puVar14[8] * fVar4 + (float)puVar14[6];
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) goto LAB_52227092;
      if (0x80000000 < (uint)fVar3) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x8000,param_6,fVar3,fVar3 - fVar4);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x8000,param_6,fVar4,fVar4 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52227092:
  local_50 = 2;
  fVar3 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
  fVar4 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
  piVar15 = param_2;
  do {
    iVar10 = *piVar15;
    uVar7 = *(uint *)(iVar10 + 0x2c);
    if ((uVar7 & 0xfffbffff) != 0) {
      fVar2 = *(float *)(iVar10 + 0x20);
      if ((uVar7 & 0x3000) == 0x1000) {
        local_60 = -fVar3;
      }
      else {
        local_60 = fVar3;
        if ((uVar7 & 0x3000) != 0x2000) {
          if (DAT_5223697c == 0) {
            fVar16 = (float10)*(float *)(iVar10 + 0x14) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar10 = extraout_ECX_01;
            uVar7 = extraout_EDX_00;
            fVar16 = extraout_ST0_01;
          }
          local_60 = (float)(fVar16 * (float10)local_10);
        }
      }
      local_44 = fVar4;
      if ((uVar7 & 0xc000) != 0x4000) {
        if ((uVar7 & 0xc000) == 0x8000) {
          fVar16 = -(float10)fVar4;
        }
        else {
          if (DAT_5223697c == 0) {
            fVar16 = (float10)*(float *)(iVar10 + 0x18) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar10 = extraout_ECX_02;
            fVar16 = extraout_ST0_02;
          }
          fVar16 = fVar16 * (float10)local_c;
        }
        local_44 = (float)fVar16;
      }
      if (local_60 < -fVar3) {
        local_60 = -fVar3;
      }
      if (fVar3 <= local_60) {
        local_60 = fVar3;
      }
      if (local_44 < -fVar4) {
        local_44 = -fVar4;
      }
      if (fVar4 <= local_44) {
        local_44 = fVar4;
      }
      *(float *)(iVar10 + 8) = local_60 + local_8;
      *(float *)(iVar10 + 0xc) = local_4 - local_44;
      if (DAT_5223697c == 0) {
        fVar16 = (float10)*(float *)(iVar10 + 0x1c) / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        iVar10 = extraout_ECX_03;
        fVar16 = extraout_ST0_03;
      }
      *(float *)(iVar10 + 0x10) = (float)fVar16;
      lVar20 = __ftol();
      iVar10 = (int)lVar20;
      if (iVar10 < *param_3) {
        *param_3 = iVar10;
      }
      lVar20 = __ftol();
      iVar6 = (int)lVar20;
      if (iVar6 < param_3[1]) {
        param_3[1] = iVar6;
      }
      if (param_3[2] < iVar10) {
        param_3[2] = iVar10;
      }
      if (param_3[3] < iVar6) {
        param_3[3] = iVar6;
      }
    }
    piVar15 = piVar15 + 1;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  puVar8 = (undefined4 *)FUN_522274f0(param_1);
  psVar9 = (short *)FUN_522274e0();
  *puVar8 = *(undefined4 *)(*param_2 + 8);
  puVar8[1] = *(undefined4 *)(*param_2 + 0xc);
  puVar8[2] = *(undefined4 *)(*param_2 + 0x10);
  if (DAT_5223697c == 0) {
    fVar16 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
  }
  else {
    psVar9 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar16 = extraout_ST0_04;
  }
  puVar8[3] = (float)fVar16;
  puVar8[4] = *(undefined4 *)*param_2;
  puVar8[5] = *(undefined4 *)(*param_2 + 4);
  puVar8[6] = *(undefined4 *)(*param_2 + 0x24);
  puVar8[7] = *(undefined4 *)(*param_2 + 0x28);
  puVar8[8] = *(undefined4 *)(param_2[1] + 8);
  puVar8[9] = *(undefined4 *)(param_2[1] + 0xc);
  puVar8[10] = *(undefined4 *)(param_2[1] + 0x10);
  if (DAT_5223697c == 0) {
    fVar16 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
  }
  else {
    psVar9 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar16 = extraout_ST0_05;
  }
  puVar8[0xb] = (float)fVar16;
  puVar8[0xc] = *(undefined4 *)param_2[1];
  puVar8[0xd] = *(undefined4 *)(param_2[1] + 4);
  puVar8[0xe] = *(undefined4 *)(param_2[1] + 0x24);
  puVar8[0xf] = *(undefined4 *)(param_2[1] + 0x28);
  sVar12 = (short)((int)puVar8 - param_5 >> 5);
  *psVar9 = sVar12;
  psVar9[1] = sVar12 + 1;
  FUN_52227550(param_1,param_4,param_5,psVar9,0,1,psVar9);
  return;
}


