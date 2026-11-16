
/* ==== FUN_56678510 @ 56678510 ==== 
 * signature: int __stdcall FUN_56678510(int param_1, int param_2, int param_3, int * param_4, int * param_5, undefined4 param_6, uint param_7)
 * body: 56678510-56678ed4
 */

int FUN_56678510(int param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 param_6,
                uint param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int iVar9;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar17;
  int local_68;
  float local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  uint local_38 [12];
  float local_8;
  float local_4;
  
  fVar3 = *(float *)(param_3 + 0x1c) * 0.5;
  fVar4 = *(float *)(param_3 + 0x20) * 0.5;
  uVar8 = 0;
  local_38[0] = *(uint *)(param_3 + 0x10);
  uVar6 = *(uint *)(param_3 + 8);
  local_38[1] = 0;
  fVar13 = (float10)local_38[0];
  local_48 = (float)((float10)*(uint *)(param_3 + 4) +
                    (float10)0.5 * (float10)*(uint *)(param_3 + 0xc));
  fVar14 = (float10)0.5 * fVar13;
  if (DAT_5668519c == 0) {
    fVar15 = (float10)*(uint *)(param_3 + 0xc) / (float10)*(float *)(param_3 + 0x1c);
    iVar9 = param_3;
  }
  else {
    iVar9 = __adj_fdiv_m32(*(uint *)(param_3 + 0x1c));
    uVar8 = extraout_ECX;
    uVar6 = extraout_EDX;
    fVar15 = extraout_ST0;
    fVar14 = extraout_ST1;
  }
  fVar16 = (float10)CONCAT44(uVar8,uVar6);
  local_38[0] = uVar6;
  local_38[1] = uVar8;
  if (DAT_5668519c == 0) {
    fVar13 = fVar13 / (float10)*(float *)(iVar9 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar9 + 0x20));
    fVar13 = extraout_ST0_00;
    fVar15 = extraout_ST1_00;
  }
  local_3c = 2;
  local_3b = 4;
  local_3a = 1;
  local_8 = (float)fVar15;
  local_4 = (float)fVar13;
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_40 = 2.0;
    local_4c = 2048.0;
  }
  else {
    local_4c = 0.0;
    local_40 = 0.0;
  }
  local_48 = local_48 + local_4c;
  local_44 = (float)(fVar16 + fVar14) + local_4c;
  uVar6 = *(uint *)(param_4[1] + 0x2c) | ((undefined4 *)*param_4)[0xb];
  DAT_56686ce4 = *(undefined4 *)*param_4;
  local_58._0_2_ = (ushort)uVar6;
  local_58._2_2_ = (undefined2)(uVar6 >> 0x10);
  DAT_56686ce0 = *(undefined4 *)(*param_4 + 4);
  if ((uVar6 & 0x10) != 0) {
    iVar9 = *param_4;
    pfVar1 = (float *)(iVar9 + 0x1c);
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar7 + 0x1c);
    if (*(uint *)(iVar9 + 0x1c) < 0x80000001) {
      if (0x80000000 < (uint)fVar2) {
        if (0x80000000 < (uint)*pfVar1) {
          return 0;
        }
        FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x10000,param_7,*pfVar1,
                     *pfVar1 - *(float *)(iVar7 + 0x1c));
        puVar10 = local_38;
        puVar11 = (uint *)param_4[1];
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar2) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x10000,param_7,fVar2,
                   *(float *)(iVar7 + 0x1c) - *pfVar1);
      puVar10 = local_38;
      puVar11 = (uint *)*param_4;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
    }
  }
  if (((ushort)local_58 & 0x20) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x20) * -0.99993896 + *(float *)(iVar9 + 0x1c);
    fVar5 = *(float *)(iVar7 + 0x20) * -0.99993896 + *(float *)(iVar7 + 0x1c);
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x20000,param_7,-fVar5,fVar2 - fVar5);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_56678810;
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x20000,param_7,-fVar2,fVar5 - fVar2);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678810:
  if (((ushort)local_58 & 1) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x20) * fVar3 + *(float *)(iVar9 + 0x14);
    fVar5 = *(float *)(iVar7 + 0x20) * fVar3 + *(float *)(iVar7 + 0x14);
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_566788e9;
      if (0x80000000 < (uint)fVar2) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x1000,param_7,fVar2,fVar2 - fVar5);
      puVar10 = (uint *)param_4[1];
    }
    else {
      if (0x80000000 < (uint)fVar5) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x1000,param_7,fVar5,fVar5 - fVar2);
      puVar10 = (uint *)*param_4;
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_566788e9:
  if (((ushort)local_58 & 2) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0x20) * fVar3;
    fVar3 = *(float *)(iVar7 + 0x14) - *(float *)(iVar7 + 0x20) * fVar3;
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar3 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x2000,param_7,-fVar3,fVar2 - fVar3);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar3) goto LAB_566789d4;
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x2000,param_7,-fVar2,fVar3 - fVar2);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_566789d4:
  if (((ushort)local_58 & 4) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar3 = *(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x20) * fVar4;
    fVar2 = *(float *)(iVar7 + 0x18) - *(float *)(iVar7 + 0x20) * fVar4;
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x4000,param_7,-fVar2,fVar3 - fVar2);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_56678abf;
      if ((uint)fVar3 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x4000,param_7,-fVar3,fVar2 - fVar3);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678abf:
  if (((ushort)local_58 & 8) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar3 = *(float *)(iVar9 + 0x20) * fVar4 + *(float *)(iVar9 + 0x18);
    fVar4 = *(float *)(iVar7 + 0x20) * fVar4 + *(float *)(iVar7 + 0x18);
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) goto LAB_56678b9a;
      if (0x80000000 < (uint)fVar3) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x8000,param_7,fVar3,fVar3 - fVar4);
      puVar10 = (uint *)param_4[1];
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x8000,param_7,fVar4,fVar4 - fVar3);
      puVar10 = (uint *)*param_4;
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678b9a:
  local_58 = *(float *)(param_3 + 0x10);
  local_68 = 2;
  fVar3 = (float)*(uint *)(param_3 + 0xc) * 0.5;
  uStack_54 = 0;
  fVar4 = (float)(uint)local_58 * 0.5;
  piVar12 = param_4;
  do {
    iVar9 = *piVar12;
    uVar6 = *(uint *)(iVar9 + 0x2c);
    if ((uVar6 & 0xfffbffff) != 0) {
      fVar2 = *(float *)(iVar9 + 0x20);
      if ((uVar6 & 0x3000) == 0x1000) {
        fVar5 = -fVar3;
      }
      else {
        fVar5 = fVar3;
        if ((uVar6 & 0x3000) != 0x2000) {
          if (DAT_5668519c == 0) {
            fVar13 = (float10)*(float *)(iVar9 + 0x14) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar9 = extraout_ECX_00;
            uVar6 = extraout_EDX_00;
            fVar13 = extraout_ST0_01;
          }
          fVar5 = (float)(fVar13 * (float10)local_8);
        }
      }
      local_50 = fVar5;
      local_5c = fVar4;
      if ((uVar6 & 0xc000) != 0x4000) {
        if ((uVar6 & 0xc000) == 0x8000) {
          fVar13 = -(float10)fVar4;
        }
        else {
          if (DAT_5668519c == 0) {
            fVar13 = (float10)*(float *)(iVar9 + 0x18) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar9 = extraout_ECX_01;
            fVar13 = extraout_ST0_02;
          }
          fVar13 = fVar13 * (float10)local_4;
        }
        local_5c = (float)fVar13;
      }
      if (local_50 < -fVar3) {
        local_50 = -fVar3;
      }
      if (fVar3 <= local_50) {
        local_50 = fVar3;
      }
      local_58 = -fVar4;
      if (local_5c < local_58) {
        local_5c = local_58;
      }
      if (fVar4 <= local_5c) {
        local_5c = fVar4;
      }
      *(float *)(iVar9 + 8) = local_48 + local_50;
      *(float *)(iVar9 + 0xc) = local_44 - local_5c;
      if (DAT_5668519c == 0) {
        fVar13 = (float10)*(float *)(iVar9 + 0x1c) / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        iVar9 = extraout_ECX_02;
        fVar13 = extraout_ST0_03;
      }
      *(float *)(iVar9 + 0x10) = (float)fVar13;
      lVar17 = __ftol();
      iVar9 = (int)lVar17;
      if (iVar9 < *param_5) {
        *param_5 = iVar9;
      }
      lVar17 = __ftol();
      iVar7 = (int)lVar17;
      if (iVar7 < param_5[1]) {
        param_5[1] = iVar7;
      }
      if (param_5[2] < iVar9) {
        param_5[2] = iVar9;
      }
      if (param_5[3] < iVar7) {
        param_5[3] = iVar7;
      }
    }
    piVar12 = piVar12 + 1;
    local_68 = local_68 + -1;
  } while (local_68 != 0);
  DAT_56686980 = *(undefined4 *)(*param_4 + 8);
  DAT_56686984 = *(undefined4 *)(*param_4 + 0xc);
  DAT_56686988 = *(float *)(*param_4 + 0x10) + local_40;
  if (DAT_5668519c == 0) {
    fVar13 = (float10)1.0 / (float10)*(float *)(*param_4 + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar13 = extraout_ST0_04;
  }
  DAT_5668698c = (float)fVar13;
  DAT_56686990 = *(undefined4 *)*param_4;
  DAT_56686994 = *(undefined4 *)(*param_4 + 4);
  DAT_56686998 = *(undefined4 *)(*param_4 + 0x24);
  DAT_5668699c = *(undefined4 *)(*param_4 + 0x28);
  DAT_566869a0 = *(undefined4 *)(param_4[1] + 8);
  DAT_566869a4 = *(undefined4 *)(param_4[1] + 0xc);
  DAT_566869a8 = *(float *)(param_4[1] + 0x10) + local_40;
  if (DAT_5668519c == 0) {
    fVar13 = (float10)1.0 / (float10)*(float *)(param_4[1] + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar13 = extraout_ST0_05;
  }
  DAT_566869ac = (float)fVar13;
  DAT_566869b0 = *(undefined4 *)param_4[1];
  DAT_566869b4 = *(undefined4 *)(param_4[1] + 4);
  DAT_566869b8 = *(undefined4 *)(param_4[1] + 0x24);
  DAT_566869bc = *(undefined4 *)(param_4[1] + 0x28);
  local_58._0_2_ = 0;
  local_58._2_2_ = 1;
  iVar9 = (**(code **)(param_1 + 0x992))(param_1,&DAT_56686980,&local_58,&local_3c,2);
  if (iVar9 == 0) {
    return 0;
  }
  return iVar9;
}


