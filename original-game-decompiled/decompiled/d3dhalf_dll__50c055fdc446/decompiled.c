/* Ghidra 12.1.4 generated C-like pseudocode for d3dhalf.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_52221000 @ 52221000 ==== 
 * signature: undefined4 __stdcall FUN_52221000(void)
 * body: 52221000-52221007
 */

undefined4 FUN_52221000(void)

{
  return 1;
}



/* ==== D3DHAL_CleanUp @ 52221010 ==== 
 * signature: undefined4 __stdcall D3DHAL_CleanUp(int param_1, undefined4 param_2)
 * body: 52221010-5222104f
 */

undefined4 D3DHAL_CleanUp(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1010  3  D3DHAL_CleanUp */
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    local_4 = 0;
    local_8 = param_2;
    uVar1 = (**(code **)(param_1 + 0xc))(&local_8);
    return uVar1;
  }
  return 0x80004005;
}



/* ==== FUN_52221050 @ 52221050 ==== 
 * signature: undefined4 __cdecl FUN_52221050(int param_1)
 * body: 52221050-52221118
 */

undefined4 __cdecl FUN_52221050(int param_1)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  (*RLDDIMalloc)((int *)(param_1 + 0x5c),0x62c8);
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  iVar1 = FUN_52221230(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_52227020(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x1c) == 0) {
    iVar1 = FUN_5222d800(param_1,&stack0xffffffe0,(undefined4 *)&stack0xffffffe4);
    if (iVar1 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x68) = unaff_EDI;
  }
  *(undefined **)(param_1 + 0x4c) = &DAT_5223a030;
  *(undefined4 *)(param_1 + 0x60) = 1;
  return 1;
}



/* ==== FUN_52221120 @ 52221120 ==== 
 * signature: undefined4 __cdecl FUN_52221120(int param_1)
 * body: 52221120-5222116d
 */

undefined4 __cdecl FUN_52221120(int param_1)

{
  if (*(int *)(param_1 + 0x60) == 0) {
    return 1;
  }
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_52221310(param_1);
  FUN_52227060(param_1);
  (*RLDDIFree)(*(undefined4 *)(param_1 + 0x5c));
  return 1;
}



/* ==== FUN_52221170 @ 52221170 ==== 
 * signature: undefined4 __stdcall FUN_52221170(int param_1, int param_2)
 * body: 52221170-5222122d
 */

undefined4 FUN_52221170(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 1) {
      uVar3 = *(undefined4 *)(iVar1 + 0x13c);
    }
    else if (iVar2 == 2) {
      uVar3 = *(undefined4 *)(iVar1 + 0x138);
    }
    else {
      if (iVar2 != 3) {
        *(undefined4 *)(param_2 + 0x10) = 0x80004005;
        return 0;
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x134);
    }
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = 0;
    return 1;
  }
  if (iVar2 == 2) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 1) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x270);
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(param_2 + 0xc) = 0x10101;
    }
    else if (iVar2 != 3) {
      *(undefined4 *)(param_2 + 0x10) = 0x80004005;
      return 0;
    }
  }
  else if (iVar2 == 4) {
    *(undefined4 *)(param_2 + 0x10) = 0x80070057;
    return 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0x80004005;
  return 0;
}



/* ==== FUN_52221230 @ 52221230 ==== 
 * signature: undefined __cdecl FUN_52221230(int param_1)
 * body: 52221230-522212cb
 */

void __cdecl FUN_52221230(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  *puVar2 = 0;
  puVar2[0x55] = 0;
  puVar2[0x57] = 0;
  puVar2[0x56] = 0;
  puVar2[0x50] = 0;
  puVar2[0x53] = 0;
  puVar2[0x52] = 0;
  puVar2[0x51] = 0;
  puVar2[0x54] = 0;
  puVar2[0x7a] = 0;
  puVar2[0x7b] = 0;
  puVar2[0x7c] = 0;
  puVar2[0x7d] = 0;
  FUN_522212d0((int)(puVar2 + 0x3a));
  FUN_522212d0((int)(puVar2 + 1));
  FUN_522212d0((int)(puVar2 + 0x27));
  FUN_522212d0((int)(puVar2 + 0x14));
  puVar2 = puVar2 + 0x7e;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ==== FUN_522212d0 @ 522212d0 ==== 
 * signature: undefined __cdecl FUN_522212d0(int param_1)
 * body: 522212d0-5222130e
 */

void __cdecl FUN_522212d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  return;
}



/* ==== FUN_52221310 @ 52221310 ==== 
 * signature: undefined __cdecl FUN_52221310(int param_1)
 * body: 52221310-5222134b
 */

void __cdecl FUN_52221310(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  iVar2 = *piVar1;
  while (iVar2 != 0) {
    puVar3 = (undefined4 *)*piVar1;
    if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[1] = *puVar3;
    }
    *(undefined4 *)*puVar3 = puVar3[1];
    puVar3[1] = 0;
    *puVar3 = 0;
    (*RLDDIFree)(puVar3);
    iVar2 = *piVar1;
  }
  return;
}



/* ==== D3DHELTrans_TransformClipped @ 52221350 ==== 
 * signature: uint __cdecl D3DHELTrans_TransformClipped(int param_1, int param_2, int param_3)
 * body: 52221350-52221bbb
 */

uint __cdecl D3DHELTrans_TransformClipped(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  longlong lVar10;
  uint local_84;
  uint local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float *local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint *local_38;
  float local_34;
  uint local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
                    /* 0x1350  8  D3DHELTrans_TransformClipped */
  local_48 = *(int *)(param_1 + 0x5c);
  local_1c = *(float **)(param_3 + 4);
  local_20 = *(int *)(param_3 + 8);
  local_64 = *(float **)(param_3 + 0xc);
  local_38 = *(uint **)(param_3 + 0x14);
  local_c = *(int *)(param_3 + 0x10);
  local_30 = 0xffffffff;
  local_68 = 0;
  local_58 = local_64;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)*(float *)(local_48 + 0x1b4);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_48 + 0x1b4));
    fVar9 = extraout_ST0;
  }
  local_8 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)*(float *)(local_48 + 0x1b8);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_48 + 0x1b8));
    fVar9 = extraout_ST0_00;
  }
  local_10 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_01;
  }
  local_40 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_02;
  }
  local_3c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)1.0 / (float10)local_8;
  }
  else {
    __adj_fdiv_m32((uint)local_8);
    fVar9 = extraout_ST0_03;
  }
  local_4c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)1.0 / (float10)local_10;
  }
  else {
    __adj_fdiv_m32((uint)local_10);
    fVar9 = extraout_ST0_04;
  }
  local_5c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_05;
  }
  local_54 = (float)((float10)*(uint *)(local_48 + 0x19c) + fVar9);
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_06;
  }
  local_50 = (float)((float10)*(uint *)(local_48 + 0x1a0) + fVar9);
  local_60 = *(float *)(local_48 + 0x188);
  fVar1 = *(float *)(local_48 + 400);
  local_24 = *(float *)(local_48 + 0x18c);
  local_28 = *(float *)(local_48 + 0x194);
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_07;
  }
  local_14 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_08;
  }
  local_18 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_09;
  }
  local_34 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_10;
  }
  local_44 = (float)fVar9;
  FUN_52221bc0(local_48);
  iVar8 = local_48;
  if (*(int *)(local_48 + 0x150) == 0) {
    for (local_2c = param_2; local_2c != 0; local_2c = local_2c + -1) {
      fVar2 = *local_1c;
      fVar3 = local_1c[1];
      fVar4 = local_1c[2];
      fVar5 = *(float *)(iVar8 + 0x114) * fVar4 +
              *(float *)(iVar8 + 0xf4) * fVar2 + *(float *)(iVar8 + 0x104) * fVar3 +
              *(float *)(iVar8 + 0x124);
      fVar6 = *(float *)(iVar8 + 0xf8) * fVar2 +
              *(float *)(iVar8 + 0x108) * fVar3 + *(float *)(iVar8 + 0x118) * fVar4 +
              *(float *)(iVar8 + 0x128);
      fVar7 = *(float *)(iVar8 + 0x11c) * fVar4 +
              *(float *)(iVar8 + 0xfc) * fVar2 + *(float *)(iVar8 + 0x10c) * fVar3 +
              *(float *)(iVar8 + 300);
      fVar2 = *(float *)(iVar8 + 0x110) * fVar3 +
              *(float *)(iVar8 + 0x120) * fVar4 + *(float *)(iVar8 + 0x100) * fVar2 +
              *(float *)(iVar8 + 0x130);
      local_84 = (uint)(fVar5 < -(fVar2 * local_40));
      if (fVar2 * local_40 <= fVar5) {
        local_84 = local_84 | 2;
      }
      if (fVar6 < -(fVar2 * local_3c)) {
        local_84 = local_84 | 8;
      }
      if (fVar2 * local_3c <= fVar6) {
        local_84 = local_84 | 4;
      }
      if (fVar7 < 0.0) {
        local_84 = local_84 | 0x10;
      }
      if (fVar2 <= fVar7) {
        local_84 = local_84 | 0x20;
      }
      local_38[1] = (uint)(local_4c * fVar5);
      local_38[2] = (uint)(local_5c * fVar6);
      local_38[3] = (uint)fVar7;
      *local_38 = local_84;
      if (DAT_5223c7e0 == 0) {
        fVar9 = (float10)1.0 / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar9 = extraout_ST0_12;
      }
      local_64[3] = (float)fVar9;
      local_30 = local_30 & local_84;
      local_68 = local_68 | local_84;
      if (local_84 == 0) {
        fVar2 = local_64[3] * fVar5 + local_54;
        *local_64 = fVar2;
        if (fVar2 < local_14) {
          local_14 = fVar2;
        }
        if (local_34 < fVar2) {
          local_34 = fVar2;
        }
        fVar2 = local_50 - local_64[3] * fVar6;
        local_64[1] = fVar2;
        if (fVar2 < local_18) {
          local_18 = fVar2;
        }
        if (local_44 < fVar2) {
          local_44 = fVar2;
        }
        local_64[2] = local_64[3] * fVar7;
      }
      local_64[6] = local_1c[6];
      local_64[7] = local_1c[7];
      local_64[4] = local_1c[4];
      local_64[5] = local_1c[5];
      local_1c = (float *)((int)local_1c + local_20);
      local_64 = (float *)((int)local_64 + local_c);
      local_38 = local_38 + 4;
    }
  }
  else {
    if (DAT_5223c7e0 == 0) {
      fVar9 = (float10)1.0 /
              ((float10)*(float *)(local_48 + 0x1c0) - (float10)*(float *)(local_48 + 0x1bc));
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar9 = extraout_ST0_11;
    }
    FUN_5222377b(local_54,local_50,param_2,local_64,local_1c,local_38,(float *)(iVar8 + 0xf4),
                 local_20,local_c,(float)(fVar9 * (float10)*(float *)(local_48 + 0x38)),
                 *(float *)(local_48 + 0x48) - *(float *)(local_48 + 0x1bc) * (float)fVar9,local_40,
                 local_3c,local_4c,local_5c,&local_14,&local_34,&local_18,&local_44,&local_30,
                 &local_68);
  }
  local_34 = local_34 + 1.0;
  local_44 = local_44 + 1.0;
  if (local_14 < local_60) {
    local_14 = local_60;
  }
  if (local_18 < fVar1) {
    local_18 = fVar1;
  }
  if (local_24 < local_34) {
    local_34 = local_24;
  }
  if (local_28 < local_44) {
    local_44 = local_28;
  }
  lVar10 = __ftol();
  *(int *)(param_3 + 0x24) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x28) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x2c) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x30) = (int)lVar10;
  *(uint *)(param_3 + 0x1c) = local_30;
  *(uint *)(param_3 + 0x20) = local_68;
  return local_30;
}



/* ==== FUN_52221bc0 @ 52221bc0 ==== 
 * signature: undefined __cdecl FUN_52221bc0(int param_1)
 * body: 52221bc0-52221df2
 */

void __cdecl FUN_52221bc0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int iVar10;
  float local_4c [8];
  float local_2c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar1 = param_1 + 0xe8;
  pfVar5 = local_4c;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 1;
  }
  local_4c[2] = 4.2039e-45;
  uVar4 = *(uint *)(param_1 + 0x1a8);
  fVar6 = (float10)*(uint *)(param_1 + 0x1a4);
  fVar7 = (float10)*(float *)(param_1 + 0x1b8);
  if (DAT_5223c7e0 == 0) {
    fVar8 = fVar6 / (float10)*(float *)(param_1 + 0x1b4);
  }
  else {
    fVar8 = FUN_52232577();
    uVar4 = extraout_ECX;
    fVar6 = extraout_ST1;
  }
  local_4 = 0x3f800000;
  fVar9 = (float10)uVar4;
  local_4c[3] = (float)fVar8;
  if (DAT_5223c7e0 == 0) {
    fVar7 = fVar9 / fVar7;
  }
  else {
    fVar9 = FUN_52232577();
    fVar6 = extraout_ST1_00;
  }
  local_2c = (float)fVar7;
  local_10 = (float)-((float10)0.5 * fVar6 +
                     (float10)*(float *)(param_1 + 0x1ac) * (float10)local_4c[3]);
  local_c = (float)(fVar9 * (float10)0.5 - (float10)*(float *)(param_1 + 0x1b0) * (float10)local_2c)
  ;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
  FUN_52221e00(iVar1,param_1 + 0x9c,param_1 + 0x50);
  if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x144) == 0)) {
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14c) = 1;
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    *(undefined4 *)(param_1 + 0x154) = 0;
    if ((*(int *)(param_1 + 0x140) != 0) && (*(int *)(param_1 + 0x14c) != 0)) {
      fVar2 = *(float *)(param_1 + 0x10) * local_4c[3];
      *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) * fVar2;
      *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0x104) * fVar2;
      *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) * fVar2;
      *(float *)(param_1 + 0x124) =
           *(float *)(param_1 + 0x40) * local_4c[3] + *(float *)(param_1 + 0x124) * fVar2 + local_10
      ;
      fVar2 = *(float *)(param_1 + 0x24) * local_2c;
      *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0xf8) * fVar2;
      *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0x108) * fVar2;
      *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) * fVar2;
      *(float *)(param_1 + 0x128) =
           *(float *)(param_1 + 0x44) * local_2c + *(float *)(param_1 + 0x128) * fVar2 + local_c;
      *(undefined4 *)(param_1 + 0x150) = 1;
      return;
    }
    iVar3 = param_1 + 4;
    iVar10 = iVar1;
    if (DAT_5223c7e0 == 0) {
      fVar6 = (float10)1.0 /
              ((float10)*(float *)(param_1 + 0x1c0) - (float10)*(float *)(param_1 + 0x1bc));
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar6 = extraout_ST0;
    }
    local_18 = (float)fVar6;
    local_8 = (float)-(fVar6 * (float10)*(float *)(param_1 + 0x1bc));
    FUN_52221e00(iVar1,iVar10,iVar3);
    FUN_52221e00(iVar1,iVar1,(int)local_4c);
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  return;
}



/* ==== FUN_52221e00 @ 52221e00 ==== 
 * signature: undefined __cdecl FUN_52221e00(int param_1, int param_2, int param_3)
 * body: 52221e00-522221a0
 */

void __cdecl FUN_52221e00(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x20);
  fVar7 = *(float *)(param_2 + 0x24);
  fVar8 = *(float *)(param_2 + 0x28);
  fVar9 = *(float *)(param_2 + 0x2c);
  fVar10 = *(float *)(param_2 + 0x30);
  fVar11 = *(float *)(param_2 + 0x34);
  fVar12 = *(float *)(param_2 + 0x38);
  fVar13 = *(float *)(param_2 + 0x3c);
  fVar14 = *(float *)(param_2 + 0x40);
  fVar15 = *(float *)(param_2 + 0x44);
  fVar5 = *(float *)(param_2 + 0x1c);
  fVar16 = *(float *)(param_2 + 0x48);
  fVar17 = *(float *)(param_3 + 0xc);
  fVar18 = *(float *)(param_3 + 0x10);
  fVar19 = *(float *)(param_3 + 0x14);
  fVar20 = *(float *)(param_3 + 0x18);
  fVar21 = *(float *)(param_3 + 0x1c);
  fVar22 = *(float *)(param_3 + 0x20);
  fVar23 = *(float *)(param_3 + 0x24);
  fVar24 = *(float *)(param_3 + 0x28);
  fVar25 = *(float *)(param_3 + 0x2c);
  fVar26 = *(float *)(param_3 + 0x30);
  fVar27 = *(float *)(param_3 + 0x34);
  fVar28 = *(float *)(param_3 + 0x38);
  fVar29 = *(float *)(param_3 + 0x3c);
  fVar30 = *(float *)(param_3 + 0x40);
  fVar31 = *(float *)(param_3 + 0x44);
  fVar32 = *(float *)(param_3 + 0x48);
  *(float *)(param_1 + 0xc) = fVar21 * fVar2 + fVar29 * fVar4 + fVar17 * fVar1 + fVar25 * fVar3;
  *(float *)(param_1 + 0x10) = fVar30 * fVar4 + fVar22 * fVar2 + fVar18 * fVar1 + fVar26 * fVar3;
  *(float *)(param_1 + 0x14) = fVar31 * fVar4 + fVar23 * fVar2 + fVar19 * fVar1 + fVar27 * fVar3;
  *(float *)(param_1 + 0x18) = fVar20 * fVar1 + fVar24 * fVar2 + fVar3 * fVar28 + fVar32 * fVar4;
  *(float *)(param_1 + 0x1c) = fVar29 * fVar8 + fVar17 * fVar5 + fVar6 * fVar21 + fVar25 * fVar7;
  *(float *)(param_1 + 0x20) = fVar30 * fVar8 + fVar18 * fVar5 + fVar26 * fVar7 + fVar6 * fVar22;
  *(float *)(param_1 + 0x24) = fVar31 * fVar8 + fVar19 * fVar5 + fVar27 * fVar7 + fVar6 * fVar23;
  *(float *)(param_1 + 0x28) = fVar28 * fVar7 + fVar24 * fVar6 + fVar5 * fVar20 + fVar32 * fVar8;
  *(float *)(param_1 + 0x2c) = fVar11 * fVar25 + fVar12 * fVar29 + fVar17 * fVar9 + fVar10 * fVar21;
  *(float *)(param_1 + 0x30) = fVar11 * fVar26 + fVar30 * fVar12 + fVar18 * fVar9 + fVar10 * fVar22;
  *(float *)(param_1 + 0x34) = fVar11 * fVar27 + fVar10 * fVar23 + fVar19 * fVar9 + fVar31 * fVar12;
  *(float *)(param_1 + 0x38) = fVar11 * fVar28 + fVar10 * fVar24 + fVar20 * fVar9 + fVar32 * fVar12;
  *(float *)(param_1 + 0x3c) = fVar14 * fVar21 + fVar15 * fVar25 + fVar17 * fVar13 + fVar16 * fVar29
  ;
  *(float *)(param_1 + 0x40) = fVar14 * fVar22 + fVar15 * fVar26 + fVar18 * fVar13 + fVar16 * fVar30
  ;
  *(float *)(param_1 + 0x44) = fVar14 * fVar23 + fVar15 * fVar27 + fVar19 * fVar13 + fVar16 * fVar31
  ;
  *(float *)(param_1 + 0x48) = fVar14 * fVar24 + fVar15 * fVar28 + fVar20 * fVar13 + fVar16 * fVar32
  ;
  return;
}



/* ==== FUN_522221b0 @ 522221b0 ==== 
 * signature: ulonglong __cdecl FUN_522221b0(int param_1, int param_2, int param_3)
 * body: 522221b0-5222283d
 */

ulonglong __cdecl FUN_522221b0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  longlong lVar19;
  ulonglong uVar20;
  int local_80;
  float local_7c;
  float *local_48;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  int local_18;
  float *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_18 = *(int *)(param_1 + 0x5c);
  local_14 = *(float **)(param_3 + 4);
  local_20 = *(int *)(param_3 + 8);
  pfVar11 = *(float **)(param_3 + 0xc);
  local_8 = *(int *)(param_3 + 0x10);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(uint *)(local_18 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar18 = extraout_ST0;
  }
  fVar1 = (float)((float10)*(uint *)(local_18 + 0x19c) + fVar18);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(uint *)(local_18 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar18 = extraout_ST0_00;
  }
  fVar2 = (float)((float10)*(uint *)(local_18 + 0x1a0) + fVar18);
  fVar12 = *(float *)(local_18 + 0x188);
  fVar13 = *(float *)(local_18 + 400);
  local_24 = *(float *)(local_18 + 0x18c);
  local_28 = *(float *)(local_18 + 0x194);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_01;
  }
  local_c = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_02;
  }
  local_10 = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_03;
  }
  local_30 = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_04;
  }
  local_34 = (float)fVar18;
  local_1c = *(float *)(local_18 + 0x1bc);
  FUN_52221bc0(local_18);
  iVar17 = local_18;
  if (*(int *)(local_18 + 0x150) == 0) {
    local_48 = pfVar11;
    for (local_2c = param_2; local_2c != 0; local_2c = local_2c + -1) {
      fVar14 = *local_14;
      fVar15 = local_14[1];
      fVar16 = local_14[2];
      fVar3 = *(float *)(iVar17 + 0x114);
      fVar4 = *(float *)(iVar17 + 0x104);
      fVar5 = *(float *)(iVar17 + 0xf4);
      fVar6 = *(float *)(iVar17 + 0x124);
      fVar7 = *(float *)(iVar17 + 0x118);
      fVar8 = *(float *)(iVar17 + 0x108);
      fVar9 = *(float *)(iVar17 + 0xf8);
      fVar10 = *(float *)(iVar17 + 0x128);
      local_7c = *(float *)(iVar17 + 0x11c) * fVar16 +
                 *(float *)(iVar17 + 0xfc) * fVar14 + *(float *)(iVar17 + 0x10c) * fVar15 +
                 *(float *)(iVar17 + 300);
      if (DAT_5223c7e0 == 0) {
        fVar18 = (float10)1.0 /
                 ((float10)*(float *)(iVar17 + 0x100) * (float10)fVar14 +
                  (float10)*(float *)(iVar17 + 0x110) * (float10)fVar15 +
                  (float10)*(float *)(iVar17 + 0x120) * (float10)fVar16 +
                 (float10)*(float *)(iVar17 + 0x130));
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        fVar18 = extraout_ST0_06;
      }
      local_48[3] = (float)fVar18;
      fVar3 = local_48[3] * (fVar5 * fVar14 + fVar4 * fVar15 + fVar3 * fVar16 + fVar6) + fVar1;
      *local_48 = fVar3;
      if (fVar3 < local_c) {
        local_c = fVar3;
      }
      if (local_30 < fVar3) {
        local_30 = fVar3;
      }
      fVar3 = fVar2 - local_48[3] * (fVar9 * fVar14 + fVar8 * fVar15 + fVar7 * fVar16 + fVar10);
      local_48[1] = fVar3;
      if (fVar3 < local_10) {
        local_10 = fVar3;
      }
      if (local_34 < fVar3) {
        local_34 = fVar3;
      }
      if (local_7c < local_1c) {
        local_7c = local_1c;
      }
      local_48[2] = local_48[3] * local_7c;
      local_48[6] = local_14[6];
      local_48[7] = local_14[7];
      local_48[4] = local_14[4];
      local_48[5] = local_14[5];
      local_14 = (float *)((int)local_14 + local_20);
      local_48 = (float *)((int)local_48 + local_8);
    }
  }
  else {
    if (DAT_5223c7e0 == 0) {
      fVar18 = (float10)1.0 /
               ((float10)*(float *)(local_18 + 0x1c0) - (float10)*(float *)(local_18 + 0x1bc));
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar18 = extraout_ST0_05;
    }
    FUN_522234e8(fVar1,fVar2,param_2,pfVar11,local_14,(float *)(iVar17 + 0xf4),local_20,local_8,
                 (float)(fVar18 * (float10)*(float *)(local_18 + 0x38)),
                 *(float *)(local_18 + 0x48) - *(float *)(local_18 + 0x1bc) * (float)fVar18,&local_c
                 ,&local_30,&local_10,&local_34);
  }
  local_30 = local_30 + 1.0;
  local_34 = local_34 + 1.0;
  if ((((local_c < fVar12) || (local_10 < fVar13)) || (local_24 < local_30)) ||
     (local_28 < local_34)) {
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x550) != *(int *)(param_1 + 0x54) + 0x554) {
      local_48 = pfVar11;
      for (local_80 = param_2; local_80 != 0; local_80 = local_80 + -1) {
        if (*local_48 < fVar12) {
          *local_48 = fVar12;
        }
        if (local_24 < *local_48) {
          *local_48 = local_24;
        }
        if (local_48[1] < fVar13) {
          local_48[1] = fVar13;
        }
        if (local_28 < local_48[1]) {
          local_48[1] = local_28;
        }
        local_48 = (float *)((int)local_48 + local_8);
      }
    }
    if (local_c < fVar12) {
      local_c = fVar12;
    }
    if (local_10 < fVar13) {
      local_10 = fVar13;
    }
    if (local_24 < local_30) {
      local_30 = local_24;
    }
    if (local_28 < local_34) {
      local_34 = local_28;
    }
  }
  lVar19 = __ftol();
  *(int *)(param_3 + 0x24) = (int)lVar19;
  lVar19 = __ftol();
  *(int *)(param_3 + 0x28) = (int)lVar19;
  lVar19 = __ftol();
  *(int *)(param_3 + 0x2c) = (int)lVar19;
  uVar20 = __ftol();
  *(int *)(param_3 + 0x30) = (int)uVar20;
  return uVar20 & 0xffffffff00000000;
}



/* ==== FUN_52222840 @ 52222840 ==== 
 * signature: undefined4 __stdcall FUN_52222840(int param_1)
 * body: 52222840-522228c0
 */

undefined4 FUN_52222840(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 0x5c);
  iVar2 = (*RLDDIMalloc)(local_4);
  if (iVar2 != 0) {
    *(int *)(unaff_retaddr + 8) = iVar2;
    return 1;
  }
  FUN_522212d0(0x4c);
  iRam00000050 = *piVar1;
  if (iRam00000050 != 0) {
    *(undefined4 *)*piVar1 = 0x50;
  }
  *piVar1 = 0x4c;
  piRam0000004c = piVar1;
  *(undefined4 *)(unaff_retaddr + 4) = 0x4c;
  *(undefined4 *)(unaff_retaddr + 8) = 0;
  return 1;
}



/* ==== FUN_522228d0 @ 522228d0 ==== 
 * signature: undefined4 __stdcall FUN_522228d0(undefined4 param_1, int param_2)
 * body: 522228d0-5222290d
 */

undefined4 FUN_522228d0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar1[1] = *puVar1;
  }
  *(undefined4 *)*puVar1 = puVar1[1];
  puVar1[1] = 0;
  *puVar1 = 0;
  (*RLDDIFree)(puVar1);
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}



/* ==== FUN_52222910 @ 52222910 ==== 
 * signature: undefined4 __stdcall FUN_52222910(int param_1, int param_2)
 * body: 52222910-522229f9
 */

undefined4 FUN_52222910(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0x887602dc;
    return 1;
  }
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x48) = 0;
  if ((undefined4 *)puVar1[0x4e] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222aa0((int)puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  if ((undefined4 *)puVar1[0x4f] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222b20((int)puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  if ((undefined4 *)puVar1[0x4d] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222a00(puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  return 1;
}



/* ==== FUN_52222a00 @ 52222a00 ==== 
 * signature: undefined4 __cdecl FUN_52222a00(undefined4 * param_1, undefined4 * param_2)
 * body: 52222a00-52222a9f
 */

undefined4 __cdecl FUN_52222a00(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x13; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  param_1[0x4d] = param_2;
  if (((((((param_1[5] & 0x7fffffff) == 0) && ((param_1[6] & 0x7fffffff) == 0)) &&
        ((param_1[7] & 0x7fffffff) == 0)) &&
       (((param_1[8] & 0x7fffffff) == 0 && ((param_1[10] & 0x7fffffff) == 0)))) &&
      (((param_1[0xb] & 0x7fffffff) == 0 &&
       (((param_1[0xc] & 0x7fffffff) == 0 && ((param_1[0xd] & 0x7fffffff) == 0)))))) &&
     ((param_1[0xf] == 0x3f800000 && ((param_1[0x13] & 0x7fffffff) == 0)))) {
    param_1[0x50] = 1;
  }
  else {
    param_1[0x50] = 0;
  }
  param_1[0x55] = param_1[0x55] + 1;
  return 0;
}



/* ==== FUN_52222aa0 @ 52222aa0 ==== 
 * signature: undefined4 __cdecl FUN_52222aa0(int param_1, undefined4 * param_2)
 * body: 52222aa0-52222b15
 */

undefined4 __cdecl FUN_52222aa0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  puVar2 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0x50);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)(param_1 + 0x138) = param_2;
  if (((((param_2[6] & 0x7fffffff) == 0) && ((param_2[10] & 0x7fffffff) == 0)) &&
      ((param_2[0xe] & 0x7fffffff) == 0)) && (param_2[0x12] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x144) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
  return 0;
}



/* ==== FUN_52222b20 @ 52222b20 ==== 
 * signature: undefined4 __cdecl FUN_52222b20(int param_1, undefined4 * param_2)
 * body: 52222b20-52222ba2
 */

undefined4 __cdecl FUN_52222b20(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  puVar2 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)(param_1 + 0x13c) = param_2;
  if (((((param_2[6] & 0x7fffffff) == 0) && ((param_2[10] & 0x7fffffff) == 0)) &&
      ((param_2[0xe] & 0x7fffffff) == 0)) && (param_2[0x12] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x148) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
  *(undefined4 *)(param_1 + 0x158) = 1;
  return 0;
}



/* ==== FUN_52222bb0 @ 52222bb0 ==== 
 * signature: undefined4 __stdcall FUN_52222bb0(undefined4 param_1, int param_2)
 * body: 52222bb0-52222c43
 */

undefined4 FUN_52222bb0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0x887602dd;
    return 1;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(param_2 + 0x48) = 0;
  return 1;
}



/* ==== FUN_52222c50 @ 52222c50 ==== 
 * signature: undefined4 __stdcall FUN_52222c50(int param_1, int param_2)
 * body: 52222c50-52222ce0
 */

undefined4 FUN_52222c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  *(float *)(iVar1 + 0x188) = (float)*(uint *)(param_2 + 0xc);
  *(float *)(iVar1 + 400) = (float)*(uint *)(param_2 + 0x10);
  *(float *)(iVar1 + 0x18c) = (float)(uint)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc));
  *(float *)(iVar1 + 0x194) = (float)(uint)(*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x10));
  puVar3 = (undefined4 *)(param_2 + 8);
  puVar4 = (undefined4 *)(iVar1 + 0x198);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  return 1;
}



/* ==== FUN_52222cf0 @ 52222cf0 ==== 
 * signature: undefined4 __cdecl FUN_52222cf0(int param_1, uint param_2, int * param_3)
 * body: 52222cf0-52222dca
 */

undefined4 __cdecl FUN_52222cf0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = param_3[1];
      *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(iVar1 + 8);
      local_44 = *(undefined4 *)(iVar1 + 0xc);
      local_40 = *(undefined4 *)(iVar1 + 0x10);
      local_3c = *(undefined4 *)(iVar1 + 0x14);
      local_38 = *(undefined4 *)(iVar1 + 0x18);
      local_34 = *(undefined4 *)(iVar1 + 0x1c);
      local_30 = *(undefined4 *)(iVar1 + 0x20);
      local_2c = *(undefined4 *)(iVar1 + 0x24);
      local_28 = *(undefined4 *)(iVar1 + 0x28);
      local_24 = *(undefined4 *)(iVar1 + 0x2c);
      local_20 = *(undefined4 *)(iVar1 + 0x30);
      local_1c = *(undefined4 *)(iVar1 + 0x34);
      local_18 = *(undefined4 *)(iVar1 + 0x38);
      local_14 = *(undefined4 *)(iVar1 + 0x3c);
      local_10 = *(undefined4 *)(iVar1 + 0x40);
      local_48 = *param_3;
      local_c = *(undefined4 *)(iVar1 + 0x44);
      local_8 = *(undefined4 *)(iVar1 + 0x48);
      iVar1 = FUN_52222910(param_1,(int)local_4c);
      if ((iVar1 != 1) || (local_4 != 0)) {
        return 0x80004005;
      }
      param_3 = param_3 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}



/* ==== FUN_52222dd0 @ 52222dd0 ==== 
 * signature: undefined4 __cdecl FUN_52222dd0(int param_1, uint param_2, int param_3)
 * body: 52222dd0-52222f1e
 */

undefined4 __cdecl FUN_52222dd0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if (param_2 != 0) {
    piVar3 = (int *)(param_3 + 4);
    do {
      if ((*piVar3 == 0) || (piVar3[1] == 0)) {
        return 0x80004005;
      }
      FUN_52221e00((int)local_4c,*piVar3,piVar3[1]);
      local_90 = local_40;
      local_8c = local_3c;
      local_88 = local_38;
      local_84 = local_34;
      local_80 = local_30;
      local_7c = local_2c;
      local_78 = local_28;
      local_74 = local_24;
      local_70 = local_20;
      local_6c = local_1c;
      local_68 = local_18;
      local_64 = local_14;
      local_60 = local_10;
      local_5c = local_c;
      local_58 = local_8;
      local_54 = local_4;
      local_94 = piVar3[-1];
      iVar1 = FUN_52222910(param_1,(int)local_98);
      if ((iVar1 != 1) || (local_50 != 0)) {
        return 0x80004005;
      }
      piVar3 = piVar3 + 3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}



/* ==== FUN_52222f20 @ 52222f20 ==== 
 * signature: undefined4 __cdecl FUN_52222f20(int param_1, uint param_2, int param_3)
 * body: 52222f20-52223027
 */

undefined4 __cdecl FUN_52222f20(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  uint local_4;
  
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 0x5c);
  if (param_2 != 0) {
    piVar5 = (int *)(param_3 + 4);
    do {
      uVar3 = piVar5[-1];
      cVar4 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x1f8 + iVar2) & 1 << (cVar4 - 1U & 0x1f))
            == 0) {
          if (uVar3 == 1) {
            FUN_52222b20(*(int *)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
          else if (uVar3 == 2) {
            FUN_52222aa0(*(int *)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
          else {
            if (uVar3 != 3) {
              return 0x80004005;
            }
            FUN_52222a00(*(undefined4 **)(param_1 + 0x5c),(undefined4 *)*piVar5);
          }
        }
      }
      else if (*piVar5 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x1f8 + iVar2);
        *puVar1 = *puVar1 & ~(1 << (cVar4 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x1f8 + iVar2);
        *puVar1 = *puVar1 | 1 << (cVar4 - 1U & 0x1f);
      }
      piVar5 = piVar5 + 2;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return 0;
}



/* ==== FUN_52223030 @ 52223030 ==== 
 * signature: int __cdecl FUN_52223030(int param_1, uint param_2, uint * param_3, int param_4, int param_5)
 * body: 52223030-522231bd
 */

int __cdecl FUN_52223030(int param_1,uint param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_24;
  uint local_20;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  local_20 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_5 + 8) + 4) + 4) + 0x14);
  if (param_2 != 0) {
    do {
      *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
      *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
      *(uint *)(iVar1 + 0x1c8) = (uint)(ushort)param_3[1] * 0x20 + *(int *)(param_4 + 0x10);
      puVar6 = (undefined4 *)(iVar2 + (uint)*(ushort *)((int)param_3 + 6) * 0x20);
      *(undefined4 **)(iVar1 + 0x1d0) = puVar6;
      uVar3 = *param_3;
      if ((uVar3 & 7) == 2) {
        puVar5 = *(undefined4 **)(iVar1 + 0x1c8);
        for (iVar4 = (param_3[2] & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        if ((*param_3 & 8) != 0) {
          FUN_522231c0(param_1,*(float **)(iVar1 + 0x1d0),param_3[2]);
        }
      }
      else {
        FUN_522221b0(param_1,param_3[2],iVar1 + 0x1c4);
        local_10 = 0x20;
        local_8 = 0x20;
        local_14 = *(undefined4 *)(iVar1 + 0x1c8);
        local_c = *(undefined4 *)(iVar1 + 0x1d0);
        if ((uVar3 & 7) == 0) {
          local_24 = D3DHEL_ApplyLight(*(int *)(param_1 + 0x5c),param_3[2],(int)local_18);
        }
        else {
          if (*(int *)(*(int *)(param_1 + 0x5c) + 0x284) == 0) goto LAB_52223173;
          local_24 = D3DHEL_ApplyFog(*(int *)(param_1 + 0x5c) + 0x218,param_3[2],(int)local_18);
        }
        if (local_24 != 0) {
          return local_24;
        }
      }
LAB_52223173:
      local_20 = local_20 + 1;
      *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xff000fff;
      *(uint *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + param_3[2];
      param_3 = param_3 + 4;
    } while (local_20 < param_2);
  }
  return local_24;
}



/* ==== FUN_522231c0 @ 522231c0 ==== 
 * signature: undefined __cdecl FUN_522231c0(int param_1, float * param_2, int param_3)
 * body: 522231c0-522232dd
 */

void __cdecl FUN_522231c0(int param_1,float *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  local_4 = (float)*(int *)(iVar1 + 0x1f0) * 1.5258789e-05;
  local_10 = (float)*(int *)(iVar1 + 500) * 1.5258789e-05;
  local_8 = (float)*(int *)(iVar1 + 0x1ec) * 1.5258789e-05;
  local_c = (float)*(int *)(iVar1 + 0x1e8) * 1.5258789e-05;
  if (0 < param_3) {
    do {
      if (local_c <= *param_2) {
        if (local_4 < *param_2) {
          local_4 = *param_2;
        }
      }
      else {
        local_c = *param_2;
      }
      if (local_8 <= param_2[1]) {
        if (local_10 < param_2[1]) {
          local_10 = param_2[1];
        }
      }
      else {
        local_8 = param_2[1];
      }
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  lVar2 = __ftol();
  *(int *)(iVar1 + 0x1e8) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 0x1ec) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 0x1f0) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 500) = (int)lVar2;
  return;
}



/* ==== FUN_522232e0 @ 522232e0 ==== 
 * signature: int __cdecl FUN_522232e0(int param_1, uint param_2, uint * param_3, int param_4, int param_5, int param_6)
 * body: 522232e0-522234e5
 */

int __cdecl FUN_522232e0(int param_1,uint param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *local_28;
  int local_24;
  uint local_20;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  local_24 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_5 + 8) + 4) + 4) + 0x14);
  local_20 = 0;
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_6 + 8) + 4) + 4) + 0x14);
  if (param_2 == 0) {
    return 0;
  }
  do {
    *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
    *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
    *(uint *)(iVar1 + 0x1c8) = (uint)(ushort)param_3[1] * 0x20 + *(int *)(param_4 + 0x10);
    *(uint *)(iVar1 + 0x1d0) = (uint)*(ushort *)((int)param_3 + 6) * 0x20 + iVar2;
    *(uint *)(iVar1 + 0x1d8) = (uint)*(ushort *)((int)param_3 + 6) * 0x10 + iVar3;
    uVar5 = *param_3;
    if ((uVar5 & 7) == 2) {
      puVar8 = *(undefined1 **)(iVar1 + 0x1c8);
      puVar9 = *(undefined1 **)(iVar1 + 0x1d0);
      for (iVar6 = param_3[2] << 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      if ((*param_3 & 8) != 0) {
        FUN_522231c0(param_1,*(float **)(iVar1 + 0x1d0),param_3[2]);
      }
      *(undefined4 *)(param_1 + 0x28c) = 1;
LAB_522234a6:
      local_28 = param_3 + 2;
      param_3 = param_3 + 4;
      *(uint *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + *local_28;
    }
    else {
      puVar7 = param_3 + 2;
      uVar4 = D3DHELTrans_TransformClipped(param_1,*puVar7,iVar1 + 0x1c4);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(param_1 + 0xf0);
        *(uint *)(param_1 + 0xf0) = uVar4;
        local_c = 0x20;
        local_4 = 0x20;
        *(uint *)(param_1 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar4;
        local_10 = *(undefined4 *)(iVar1 + 0x1c8);
        local_8 = *(undefined4 *)(iVar1 + 0x1d0);
        if ((uVar5 & 7) == 0) {
          local_24 = D3DHEL_ApplyLight(*(int *)(param_1 + 0x5c),*puVar7,(int)local_14);
          if (local_24 != 0) {
            return local_24;
          }
        }
        else if ((*(int *)(*(int *)(param_1 + 0x5c) + 0x284) != 0) &&
                (local_24 = D3DHEL_ApplyFog(*(int *)(param_1 + 0x5c) + 0x218,*puVar7,(int)local_14),
                local_24 != 0)) {
          return local_24;
        }
        goto LAB_522234a6;
      }
      uVar5 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(param_1 + 0xf0);
      *(uint *)(param_1 + 0xf0) = uVar5;
      *(uint *)(param_1 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar5;
    }
    local_20 = local_20 + 1;
    if (param_2 <= local_20) {
      return local_24;
    }
  } while( true );
}



/* ==== FUN_522234e8 @ 522234e8 ==== 
 * signature: undefined __cdecl FUN_522234e8(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6, undefined4 param_7, undefined4 param_8, float param_9, float param_10, float * param_11, float * param_12, float * param_13, float * param_14)
 * body: 522234e8-5222377a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522234e8(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,float param_9,float param_10,float *param_11,
            float *param_12,float *param_13,float *param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  
  if (param_3 != 0) {
    _DAT_5223a060 = (double)(*param_11 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_12 + (float)_DAT_5223a168);
    iVar13 = DAT_5223a060;
    iVar16 = DAT_5223a068;
    _DAT_5223a060 = (double)(*param_13 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_14 + (float)_DAT_5223a168);
    fVar10 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar11 = param_5[2] * param_6[9];
    fVar12 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    iVar14 = DAT_5223a060;
    iVar15 = DAT_5223a068;
    while( true ) {
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[5];
      param_4[4] = param_5[4];
      param_4[5] = fVar8;
      fVar8 = param_5[7];
      fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
      param_4[6] = param_5[6];
      param_4[7] = fVar8;
      fVar1 = _DAT_5223a0dc / fVar2;
      fVar10 = fVar10 * fVar1 + param_1;
      fVar11 = param_2 - (fVar12 + fVar11) * fVar1;
      param_4[1] = fVar11;
      fVar12 = (float)_DAT_5223a168;
      *param_4 = fVar10;
      _DAT_5223a068 = (double)(fVar11 + fVar12);
      _DAT_5223a060 = (double)(fVar10 + (float)_DAT_5223a168);
      param_4[3] = fVar1;
      param_4[2] = (fVar2 * param_9 + param_10) * fVar1;
      param_4 = param_4 + 8;
      pfVar17 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a060 < iVar13) {
        iVar13 = DAT_5223a060;
      }
      if (iVar16 < DAT_5223a060) {
        iVar16 = DAT_5223a060;
      }
      fVar10 = *pfVar17 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
               param_5[10] * param_6[8];
      fVar11 = param_5[10] * param_6[9];
      if (DAT_5223a068 < iVar14) {
        iVar14 = DAT_5223a068;
      }
      fVar12 = *pfVar17 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar17;
      if (iVar15 < DAT_5223a068) {
        iVar15 = DAT_5223a068;
      }
    }
    if (DAT_5223a060 <= iVar13) {
      iVar13 = DAT_5223a060;
    }
    if (iVar16 <= DAT_5223a060) {
      iVar16 = DAT_5223a060;
    }
    if (DAT_5223a068 <= iVar14) {
      iVar14 = DAT_5223a068;
    }
    if (iVar15 <= DAT_5223a068) {
      iVar15 = DAT_5223a068;
    }
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar13);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar14);
    fVar18 = (float10)_DAT_5223a060;
    fVar9 = (float10)_DAT_5223a168;
    *param_13 = (float)((float10)_DAT_5223a068 - (float10)_DAT_5223a168);
    *param_11 = (float)(fVar18 - fVar9);
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar16);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar15);
    fVar18 = (float10)_DAT_5223a060;
    fVar9 = (float10)_DAT_5223a168;
    *param_14 = (float)((float10)_DAT_5223a068 - (float10)_DAT_5223a168);
    *param_12 = (float)(fVar18 - fVar9);
  }
  return;
}



/* ==== FUN_5222377b @ 5222377b ==== 
 * signature: undefined __cdecl FUN_5222377b(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, float param_10, float param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 5222377b-52223b1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222377b(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,float param_10,float param_11,float param_12,
            float param_13,float param_14,float param_15,float *param_16,float *param_17,
            float *param_18,float *param_19,uint *param_20,uint *param_21)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_3 != 0) {
    _DAT_5223a060 = (double)(*param_16 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_17 + (float)_DAT_5223a168);
    iVar11 = DAT_5223a060;
    iVar14 = DAT_5223a068;
    _DAT_5223a060 = (double)(*param_18 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_19 + (float)_DAT_5223a168);
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    iVar12 = DAT_5223a060;
    iVar13 = DAT_5223a068;
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar8 = param_5[7];
        fVar1 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        param_4[6] = param_5[6];
        param_4[7] = fVar8;
        uVar15 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar15 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar15 = uVar15 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar15 = uVar15 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar15 = uVar15 | 8;
        }
        _DAT_5223a068 = (double)fVar1;
        fVar2 = _DAT_5223a0dc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        fVar3 = fVar9 * fVar2 + param_1;
        fVar10 = param_2 - fVar10 * fVar2;
        fVar9 = fVar1 * param_10 + param_11;
        param_6[3] = (uint)fVar9;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar15 = uVar15 | 0x10;
        }
        if ((float)_DAT_5223a068 <= fVar9) {
          uVar15 = uVar15 | 0x20;
        }
        *param_6 = uVar15;
        *param_20 = *param_20 & uVar15;
        *param_21 = *param_21 | uVar15;
        if (uVar15 == 0) break;
        param_4[3] = fVar2;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_52223a82;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = fVar10;
      fVar1 = (float)_DAT_5223a168;
      *param_4 = fVar3;
      _DAT_5223a068 = (double)(fVar10 + fVar1);
      _DAT_5223a060 = (double)(fVar3 + (float)_DAT_5223a168);
      param_4[2] = fVar9 * fVar2;
      param_4[3] = fVar2;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a060 < iVar11) {
        iVar11 = DAT_5223a060;
      }
      if (iVar14 < DAT_5223a060) {
        iVar14 = DAT_5223a060;
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if (DAT_5223a068 < iVar12) {
        iVar12 = DAT_5223a068;
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if (iVar13 < DAT_5223a068) {
        iVar13 = DAT_5223a068;
      }
    }
    if (DAT_5223a060 <= iVar11) {
      iVar11 = DAT_5223a060;
    }
    if (iVar14 <= DAT_5223a060) {
      iVar14 = DAT_5223a060;
    }
    if (DAT_5223a068 <= iVar12) {
      iVar12 = DAT_5223a068;
    }
    if (iVar13 <= DAT_5223a068) {
      iVar13 = DAT_5223a068;
    }
LAB_52223a82:
    fVar9 = (float)iVar12 * _DAT_5223a0c0;
    *param_16 = (float)iVar11 * _DAT_5223a0c0;
    *param_18 = fVar9;
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar14);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar13);
    fVar9 = (float)iVar13 * _DAT_5223a0c0;
    *param_17 = (float)iVar14 * _DAT_5223a0c0;
    *param_19 = fVar9;
  }
  return;
}



/* ==== FUN_52223b1c @ 52223b1c ==== 
 * signature: undefined __cdecl FUN_52223b1c(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6)
 * body: 52223b1c-52223dc4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52223b1c(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float *in_stack_0000002c;
  float *in_stack_00000030;
  float *in_stack_00000034;
  float *in_stack_00000038;
  
  if (param_3 != 0) {
    _DAT_5223a070 = (double)(*in_stack_0000002c + (float)_DAT_5223a168);
    _DAT_5223a078 = (double)(*in_stack_00000030 + (float)_DAT_5223a168);
    iVar13 = DAT_5223a070;
    iVar16 = DAT_5223a078;
    _DAT_5223a070 = (double)(*in_stack_00000034 + (float)_DAT_5223a168);
    _DAT_5223a078 = (double)(*in_stack_00000038 + (float)_DAT_5223a168);
    fVar10 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar11 = param_5[2] * param_6[9];
    fVar12 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    iVar14 = DAT_5223a070;
    iVar15 = DAT_5223a078;
    while( true ) {
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[5];
      param_4[4] = param_5[4];
      param_4[5] = fVar8;
      fVar8 = param_5[7];
      param_4[6] = param_5[6];
      param_4[7] = fVar8;
      fVar8 = _DAT_5223a0dc /
              (*param_5 * param_6[3] + param_6[0xf] + param_5[1] * param_6[7] +
              param_5[2] * param_6[0xb]);
      fVar10 = fVar10 * fVar8 + param_1;
      fVar11 = param_2 - (fVar12 + fVar11) * fVar8;
      param_4[1] = fVar11;
      fVar12 = (float)_DAT_5223a168;
      *param_4 = fVar10;
      _DAT_5223a078 = (double)(fVar11 + fVar12);
      _DAT_5223a070 = (double)(fVar10 + (float)_DAT_5223a168);
      param_4[3] = fVar8;
      param_4[2] = (fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6) * fVar8;
      param_4 = param_4 + 8;
      pfVar17 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a070 < iVar13) {
        iVar13 = DAT_5223a070;
      }
      if (iVar16 < DAT_5223a070) {
        iVar16 = DAT_5223a070;
      }
      fVar10 = *pfVar17 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
               param_5[10] * param_6[8];
      fVar11 = param_5[10] * param_6[9];
      if (DAT_5223a078 < iVar14) {
        iVar14 = DAT_5223a078;
      }
      fVar12 = *pfVar17 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar17;
      if (iVar15 < DAT_5223a078) {
        iVar15 = DAT_5223a078;
      }
    }
    if (DAT_5223a070 <= iVar13) {
      iVar13 = DAT_5223a070;
    }
    if (iVar16 <= DAT_5223a070) {
      iVar16 = DAT_5223a070;
    }
    if (DAT_5223a078 <= iVar14) {
      iVar14 = DAT_5223a078;
    }
    if (iVar15 <= DAT_5223a078) {
      iVar15 = DAT_5223a078;
    }
    _DAT_5223a070 = (double)CONCAT44(DAT_5223a070_4,iVar13);
    _DAT_5223a078 = (double)CONCAT44(DAT_5223a078_4,iVar14);
    fVar18 = (float10)_DAT_5223a070;
    fVar9 = (float10)_DAT_5223a168;
    *in_stack_00000034 = (float)((float10)_DAT_5223a078 - (float10)_DAT_5223a168);
    *in_stack_0000002c = (float)(fVar18 - fVar9);
    _DAT_5223a070 = (double)CONCAT44(DAT_5223a070_4,iVar16);
    _DAT_5223a078 = (double)CONCAT44(DAT_5223a078_4,iVar15);
    fVar18 = (float10)_DAT_5223a070;
    fVar9 = (float10)_DAT_5223a168;
    *in_stack_00000038 = (float)((float10)_DAT_5223a078 - (float10)_DAT_5223a168);
    *in_stack_00000030 = (float)(fVar18 - fVar9);
  }
  return;
}



/* ==== FUN_52223dc5 @ 52223dc5 ==== 
 * signature: undefined __cdecl FUN_52223dc5(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 52223dc5-5222417c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52223dc5(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
            float param_12,float param_13,float param_14,float param_15,float *param_16,
            float *param_17,float *param_18,float *param_19,uint *param_20,uint *param_21)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_3 != 0) {
    _DAT_5223a070 = (double)(*param_16 + (float)_DAT_5223a168);
    _DAT_5223a078 = (double)(*param_17 + (float)_DAT_5223a168);
    iVar11 = DAT_5223a070;
    iVar14 = DAT_5223a078;
    _DAT_5223a070 = (double)(*param_18 + (float)_DAT_5223a168);
    _DAT_5223a078 = (double)(*param_19 + (float)_DAT_5223a168);
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    iVar12 = DAT_5223a070;
    iVar13 = DAT_5223a078;
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar8 = param_5[7];
        fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        param_4[6] = param_5[6];
        param_4[7] = fVar8;
        fVar1 = *param_5 * param_7[3] + param_7[0xf] + param_5[1] * param_7[7] +
                param_5[2] * param_7[0xb];
        uVar15 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar15 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar15 = uVar15 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar15 = uVar15 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar15 = uVar15 | 8;
        }
        _DAT_5223a078 = (double)fVar1;
        fVar1 = _DAT_5223a0dc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        fVar3 = fVar9 * fVar1 + param_1;
        fVar9 = param_2 - fVar10 * fVar1;
        param_6[3] = (uint)fVar2;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar15 = uVar15 | 0x10;
        }
        if ((float)_DAT_5223a078 <= fVar2) {
          uVar15 = uVar15 | 0x20;
        }
        *param_6 = uVar15;
        *param_20 = *param_20 & uVar15;
        *param_21 = *param_21 | uVar15;
        if (uVar15 == 0) break;
        param_4[3] = fVar1;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_522240e4;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = fVar9;
      fVar10 = (float)_DAT_5223a168;
      *param_4 = fVar3;
      _DAT_5223a078 = (double)(fVar9 + fVar10);
      _DAT_5223a070 = (double)(fVar3 + (float)_DAT_5223a168);
      param_4[2] = fVar2 * fVar1;
      param_4[3] = fVar1;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a070 < iVar11) {
        iVar11 = DAT_5223a070;
      }
      if (iVar14 < DAT_5223a070) {
        iVar14 = DAT_5223a070;
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if (DAT_5223a078 < iVar12) {
        iVar12 = DAT_5223a078;
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if (iVar13 < DAT_5223a078) {
        iVar13 = DAT_5223a078;
      }
    }
    if (DAT_5223a070 <= iVar11) {
      iVar11 = DAT_5223a070;
    }
    if (iVar14 <= DAT_5223a070) {
      iVar14 = DAT_5223a070;
    }
    if (DAT_5223a078 <= iVar12) {
      iVar12 = DAT_5223a078;
    }
    if (iVar13 <= DAT_5223a078) {
      iVar13 = DAT_5223a078;
    }
LAB_522240e4:
    fVar9 = (float)iVar12 * _DAT_5223a0c0;
    *param_16 = (float)iVar11 * _DAT_5223a0c0;
    *param_18 = fVar9;
    _DAT_5223a070 = (double)CONCAT44(DAT_5223a070_4,iVar14);
    _DAT_5223a078 = (double)CONCAT44(DAT_5223a078_4,iVar13);
    fVar9 = (float)iVar13 * _DAT_5223a0c0;
    *param_17 = (float)iVar14 * _DAT_5223a0c0;
    *param_19 = fVar9;
  }
  return;
}



/* ==== FUN_5222417d @ 5222417d ==== 
 * signature: uint __stdcall FUN_5222417d(void)
 * body: 5222417d-52224183
 */

uint FUN_5222417d(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



/* ==== RLDDIClipTrianglesHW @ 52224190 ==== 
 * signature: undefined __cdecl RLDDIClipTrianglesHW(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 52224190-52224682
 */

void __cdecl
RLDDIClipTrianglesHW
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6,
          int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar11;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int local_c8;
  uint local_bc;
  ushort *local_ac;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  ushort local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
                    /* 0x4190  13  RLDDIClipTrianglesHW */
  iVar4 = *(int *)(param_1 + 0x5c);
  uVar10 = (uint)*(ushort *)(param_5 + 2);
  iVar5 = FUN_52226df0(param_6);
  if (iVar5 != 0) {
    iVar6 = FUN_52226df0(param_7);
    if (iVar6 == 0) {
      FUN_52226e10();
      return;
    }
    *(int *)(param_1 + 0xcc) = (int)param_8 - *(int *)(param_1 + 200);
    local_c8 = 0;
    local_bc = 0;
    if ((*(int *)(iVar4 + 0x170) == 2) &&
       ((local_bc = 1, *(int *)(iVar4 + 0x178) != 0 || (*(int *)(iVar4 + 0x17c) != 0)))) {
      local_bc = 3;
    }
    local_ac = param_8;
    if (*(int *)(iVar4 + 0x174) != 0) {
      local_bc = local_bc | 4;
    }
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      uVar3 = param_8[2];
      puVar7 = (ushort *)((uint)*(byte *)(param_5 + 1) + (int)param_8);
      puVar14 = (uint *)(iVar6 + (uint)uVar1 * 0x10);
      puVar8 = (uint *)((uint)uVar2 * 0x10 + iVar6);
      puVar9 = (uint *)((uint)uVar3 * 0x10 + iVar6);
      if (((*puVar14 == 0) && (*puVar8 == 0)) && (*puVar9 == 0)) {
        local_c8 = local_c8 + 1;
      }
      else {
        if (local_c8 != 0) {
          FUN_52226e10();
          FUN_52226e70(param_1,param_10,param_6,param_3,param_2,(short)local_c8,(int)local_ac);
          iVar5 = FUN_52226df0(param_6);
          if (iVar5 == 0) {
            FUN_52226e10();
            return;
          }
        }
        local_c8 = 0;
        local_ac = puVar7;
        if ((*puVar14 & *puVar9 & *puVar8) == 0) {
          puVar13 = (undefined4 *)((uint)uVar1 * 0x20 + iVar5);
          puVar12 = (undefined4 *)((uint)uVar2 * 0x20 + iVar5);
          local_88 = *puVar13;
          puVar11 = (undefined4 *)((uint)uVar3 * 0x20 + iVar5);
          local_84 = puVar13[1];
          local_80 = puVar13[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar13[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX;
            puVar12 = extraout_EDX;
            fVar15 = extraout_ST0;
          }
          local_70 = (float)fVar15;
          local_90 = puVar13[4];
          local_8c = puVar13[5];
          local_6c = puVar13[6];
          local_68 = puVar13[7];
          local_7c = puVar14[1];
          local_78 = puVar14[2];
          local_74 = puVar14[3];
          local_64 = *puVar14;
          local_58 = *puVar12;
          local_54 = puVar12[1];
          local_50 = puVar12[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar12[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX_00;
            puVar12 = extraout_EDX_00;
            fVar15 = extraout_ST0_00;
          }
          local_40 = (float)fVar15;
          local_60 = puVar12[4];
          local_5c = puVar12[5];
          local_3c = puVar12[6];
          local_38 = puVar12[7];
          local_4c = puVar8[1];
          local_48 = puVar8[2];
          local_44 = puVar8[3];
          local_34 = *puVar8;
          local_28 = *puVar11;
          local_24 = puVar11[1];
          local_20 = puVar11[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar11[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX_01;
            fVar15 = extraout_ST0_01;
          }
          local_10 = (float)fVar15;
          local_30 = puVar11[4];
          local_2c = puVar11[5];
          local_c = puVar11[6];
          local_8 = puVar11[7];
          local_1c = puVar9[1];
          local_18 = puVar9[2];
          local_14 = puVar9[3];
          local_a0 = &local_90;
          local_4 = *puVar9;
          local_9c = &local_60;
          local_98 = &local_30;
          local_94 = param_8[3];
          FUN_52226e10();
          FUN_52224690(param_1,(int *)&local_a0,param_9,param_10,param_6,local_bc);
          iVar5 = FUN_52226df0(param_6);
          if (iVar5 == 0) {
            FUN_52226e10();
            return;
          }
        }
      }
      param_8 = puVar7;
    }
    FUN_52226e10();
    FUN_52226e10();
    if (local_c8 != 0) {
      FUN_52226e70(param_1,param_10,param_6,param_3,param_2,(short)local_c8,(int)local_ac);
    }
  }
  return;
}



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



/* ==== FUN_52224ed0 @ 52224ed0 ==== 
 * signature: int __cdecl FUN_52224ed0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52224ed0-52224fed
 */

int __cdecl
FUN_52224ed0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar3 = param_5 + -1;
  iVar7 = 0;
  iVar5 = 0;
  local_8 = *(float *)(param_3[iVar3] + 0x18) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  puVar4 = param_3;
  if (0 < param_5) {
    do {
      puVar1 = (uint *)*puVar4;
      fVar2 = (float)puVar1[6] - (float)puVar1[8] * param_7;
      if (fVar2 < 0.0) {
        if ((uint)local_8 < 0x80000001) {
          iVar7 = iVar7 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar7 * 4),
                       ((uint *)param_3[iVar3])[0xb] & 0x40000 | 0x4000,(uint *)param_3[iVar3],
                       puVar1,param_6,local_8,local_8 - fVar2);
        }
        *(undefined4 *)(param_4 + iVar7 * 4) = *puVar4;
LAB_52224fc9:
        iVar7 = iVar7 + 1;
      }
      else if (0x80000000 < (uint)local_8) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar7 * 4),0x4000,puVar1,
                     (uint *)param_3[iVar3],param_6,fVar2,fVar2 - local_8);
        goto LAB_52224fc9;
      }
      iVar6 = iVar5 + 1;
      iVar3 = iVar5;
      puVar4 = puVar4 + 1;
      iVar5 = iVar6;
      local_8 = fVar2;
    } while (iVar6 < param_5);
  }
  return iVar7;
}



/* ==== FUN_52224ff0 @ 52224ff0 ==== 
 * signature: undefined __cdecl FUN_52224ff0(undefined4 param_1, int param_2, undefined4 * param_3, uint param_4, uint * param_5, uint * param_6, uint param_7, float param_8, float param_9)
 * body: 52224ff0-52225134
 */

void __cdecl
FUN_52224ff0(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4,uint *param_5,
            uint *param_6,uint param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar6 = (float10)(float)param_5[5];
  fVar7 = (float10)(float)param_5[6];
  fVar8 = (float10)(float)param_5[7];
  fVar9 = (float10)(float)param_5[8];
  fVar3 = (float)param_6[7];
  fVar4 = (float)param_6[8];
  fVar1 = (float)param_6[5];
  fVar2 = (float)param_6[6];
  *param_3 = &DAT_5223df18 + DAT_5223a080 * 0x30;
  DAT_5223a080 = DAT_5223a080 + 1;
  puVar5 = (uint *)*param_3;
  fVar10 = (float10)fVar1 - fVar6;
  puVar5[0xb] = param_6[0xb] & param_5[0xb] & 0xfffbffff | param_4;
  fVar11 = (float10)fVar2 - fVar7;
  if (DAT_5223c7e0 == 0) {
    fVar12 = (float10)param_8 / (float10)param_9;
  }
  else {
    __adj_fdiv_m32((uint)param_9);
    fVar12 = extraout_ST0;
    fVar10 = extraout_ST1;
  }
  fVar1 = (float)fVar12;
  puVar5[5] = (uint)(float)(fVar10 * (float10)fVar1 + fVar6);
  puVar5[6] = (uint)(float)(fVar11 * (float10)fVar1 + fVar7);
  puVar5[7] = (uint)(float)(((float10)fVar3 - fVar8) * (float10)fVar1 + fVar8);
  puVar5[8] = (uint)(float)(((float10)fVar4 - fVar9) * (float10)fVar1 + fVar9);
  *puVar5 = DAT_5223de34;
  puVar5[1] = DAT_5223de30;
  if ((param_7 & 1) != 0) {
    FUN_52225140(param_2,puVar5,param_5,param_6,fVar1);
  }
  if ((param_7 & 2) != 0) {
    FUN_52225220(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  if ((param_7 & 4) != 0) {
    FUN_52225310(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  return;
}



/* ==== FUN_52225140 @ 52225140 ==== 
 * signature: undefined __cdecl FUN_52225140(undefined4 param_1, uint * param_2, uint * param_3, uint * param_4, float param_5)
 * body: 52225140-5222521e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52225140(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar1 = *param_3;
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = (uVar1 & 0xff0000) >> 0x10;
  uVar2 = *param_4;
  local_18 = SUB84((double)((float)(int)((uVar2 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_20 = SUB84((double)((float)(int)((uVar2 >> 8 & 0xff) - uVar3) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_8 = SUB84((double)((float)(int)(((uVar2 & 0xff0000) >> 0x10) - uVar4) * param_5 +
                          (float)_DAT_5223a0e8),0);
  local_10 = SUB84((double)((float)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  *param_2 = ((local_18 + (uVar1 >> 0x18)) * 0x10000 | local_20 + uVar3) << 8 |
             (uVar4 + local_8) * 0x10000 | local_10 + (uVar1 & 0xff);
  return;
}



/* ==== FUN_52225220 @ 52225220 ==== 
 * signature: undefined __cdecl FUN_52225220(undefined4 param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225220-52225301
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_52225220(undefined4 param_1,int param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_3 + 4);
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = (uVar1 & 0xff0000) >> 0x10;
  uVar2 = *(uint *)(param_4 + 4);
  local_18 = SUB84((double)((float)(int)((uVar2 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_20 = SUB84((double)((float)(int)((uVar2 >> 8 & 0xff) - uVar3) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_8 = SUB84((double)((float)(int)(((uVar2 & 0xff0000) >> 0x10) - uVar4) * param_5 +
                          (float)_DAT_5223a0e8),0);
  local_10 = SUB84((double)((float)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  *(uint *)(param_2 + 4) =
       ((local_18 + (uVar1 >> 0x18)) * 0x10000 | local_20 + uVar3) << 8 |
       (uVar4 + local_8) * 0x10000 | local_10 + (uVar1 & 0xff);
  return;
}



/* ==== FUN_52225310 @ 52225310 ==== 
 * signature: undefined __cdecl FUN_52225310(int param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225310-52225369
 */

void __cdecl FUN_52225310(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float10 fVar1;
  
  fVar1 = FUN_522320f0(*(float *)(param_3 + 0x24),*(float *)(param_4 + 0x24),
                       *(int *)(param_1 + 0x168));
  *(float *)(param_2 + 0x24) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x24));
  fVar1 = FUN_522320f0(*(float *)(param_3 + 0x28),*(float *)(param_4 + 0x28),
                       *(int *)(param_1 + 0x16c));
  *(float *)(param_2 + 0x28) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x28));
  return;
}



/* ==== FUN_52225370 @ 52225370 ==== 
 * signature: int __cdecl FUN_52225370(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225370-5222548a
 */

int __cdecl
FUN_52225370(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x18) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[6] - (float)puVar2[8] * param_7;
      if (0.0 <= fVar3) {
        if (0x80000000 < (uint)local_c) {
          iVar6 = iVar6 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x8000,puVar2,
                       (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_5222545e:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x8000,
                     (uint *)param_3[iVar4],puVar2,param_6,local_c,local_c - fVar3);
        goto LAB_5222545e;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_52225490 @ 52225490 ==== 
 * signature: int __cdecl FUN_52225490(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225490-522255ab
 */

int __cdecl
FUN_52225490(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x14) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[5] - (float)puVar2[8] * param_7;
      if (fVar3 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x2000,(uint *)param_3[iVar4],
                       puVar2,param_6,local_c,local_c - fVar3);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_5222557f:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x2000,puVar2,
                     (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        goto LAB_5222557f;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_522255b0 @ 522255b0 ==== 
 * signature: int __cdecl FUN_522255b0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522255b0-522256c9
 */

int __cdecl
FUN_522255b0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar3 = param_5 + -1;
  iVar7 = 0;
  iVar5 = 0;
  local_8 = *(float *)(param_3[iVar3] + 0x14) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  puVar4 = param_3;
  if (0 < param_5) {
    do {
      puVar1 = (uint *)*puVar4;
      fVar2 = (float)puVar1[5] - (float)puVar1[8] * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_8) {
          iVar7 = iVar7 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar7 * 4),
                       ((uint *)param_3[iVar3])[0xb] & 0x40000 | 0x1000,puVar1,
                       (uint *)param_3[iVar3],param_6,fVar2,fVar2 - local_8);
        }
        *(undefined4 *)(param_4 + iVar7 * 4) = *puVar4;
LAB_522256a5:
        iVar7 = iVar7 + 1;
      }
      else if ((uint)local_8 < 0x80000001) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar7 * 4),0x1000,
                     (uint *)param_3[iVar3],puVar1,param_6,local_8,local_8 - fVar2);
        goto LAB_522256a5;
      }
      iVar6 = iVar5 + 1;
      iVar3 = iVar5;
      puVar4 = puVar4 + 1;
      iVar5 = iVar6;
      local_8 = fVar2;
    } while (iVar6 < param_5);
  }
  return iVar7;
}



/* ==== FUN_522256d0 @ 522256d0 ==== 
 * signature: int __cdecl FUN_522256d0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522256d0-522257eb
 */

int __cdecl
FUN_522256d0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x1c) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[7] - (float)puVar2[8] * param_7;
      if (fVar3 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x20000,(uint *)param_3[iVar4],
                       puVar2,param_6,local_c,local_c - fVar3);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_522257bf:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x20000,puVar2,
                     (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        goto LAB_522257bf;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_522257f0 @ 522257f0 ==== 
 * signature: int __cdecl FUN_522257f0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522257f0-5222590a
 */

int __cdecl
FUN_522257f0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x1c) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[7] - (float)puVar2[8] * param_7;
      if (0.0 <= fVar3) {
        if (0x80000000 < (uint)local_c) {
          iVar6 = iVar6 + 1;
          FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x10000,puVar2,
                       (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_522258de:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_52224ff0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x10000,
                     (uint *)param_3[iVar4],puVar2,param_6,local_c,local_c - fVar3);
        goto LAB_522258de;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_52225910 @ 52225910 ==== 
 * signature: int __cdecl FUN_52225910(int param_1, int param_2, int param_3)
 * body: 52225910-522259d9
 */

int __cdecl FUN_52225910(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  float local_4;
  
  local_10 = 0;
  iVar1 = FUN_52226df0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = 0;
  puVar2 = (ushort *)FUN_52226e20(param_1);
  if (*(short *)(param_3 + 0x4e) != 0) {
    do {
      iVar3 = FUN_52231220(param_1,iVar1,puVar2,(int *)(param_1 + 0xb8),&local_4);
      if (iVar3 != 0) {
        local_10 = FUN_52231db0(param_1,(uint)*(byte *)(param_3 + 0x4c));
        if (local_10 != 0) break;
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar4 < *(ushort *)(param_3 + 0x4e));
  }
  FUN_52226e40();
  FUN_52226e10();
  return local_10;
}



/* ==== FUN_522259e0 @ 522259e0 ==== 
 * signature: undefined4 __cdecl FUN_522259e0(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4, int param_5, int param_6, ushort * param_7, int * param_8, int * param_9)
 * body: 522259e0-52225dce
 */

undefined4 __cdecl
FUN_522259e0(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,int param_6
            ,ushort *param_7,int *param_8,int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  undefined4 *puVar9;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  uint *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float local_a8;
  ushort *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  ushort local_94;
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  uint local_64;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  uint local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  uint local_4;
  
  uVar7 = (uint)*(ushort *)(param_4 + 2);
  iVar2 = FUN_52226df0(param_5);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_52226df0(param_6);
  if (iVar3 == 0) {
    FUN_52226e10();
    return 0;
  }
  iVar4 = (int)param_7 - *(int *)(param_1 + 200);
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    puVar10 = (uint *)((uint)param_7[1] * 0x10 + iVar3);
    local_a4 = (ushort *)((uint)param_4[1] + (int)param_7);
    puVar8 = (uint *)(iVar3 + (uint)param_7[2] * 0x10);
    puVar5 = (uint *)((uint)*param_7 * 0x10 + iVar3);
    if (((*puVar5 == 0) && (*puVar10 == 0)) && (*puVar8 == 0)) {
      iVar6 = FUN_52231220(param_1,iVar2,param_7,param_9,&local_a8);
      if ((iVar6 != 0) && (iVar6 = FUN_52231db0(param_1,(uint)*param_4), iVar6 != 0)) break;
    }
    else if ((*puVar5 & *puVar8 & *puVar10) == 0) {
      puVar11 = (undefined4 *)((uint)param_7[1] * 0x20 + iVar2);
      puVar1 = (undefined4 *)((uint)*param_7 * 0x20 + iVar2);
      puVar9 = (undefined4 *)((uint)param_7[2] * 0x20 + iVar2);
      local_88 = *puVar1;
      local_84 = puVar1[1];
      local_80 = puVar1[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar1[3];
      }
      else {
        puVar5 = (uint *)__adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX;
        puVar9 = extraout_EDX;
        fVar12 = extraout_ST0;
      }
      local_70 = (float)fVar12;
      local_7c = puVar5[1];
      local_78 = puVar5[2];
      local_74 = puVar5[3];
      local_64 = *puVar5;
      local_58 = *puVar11;
      local_54 = puVar11[1];
      local_50 = puVar11[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar11[3];
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX_00;
        puVar9 = extraout_EDX_00;
        fVar12 = extraout_ST0_00;
      }
      local_40 = (float)fVar12;
      local_4c = puVar10[1];
      local_48 = puVar10[2];
      local_44 = puVar10[3];
      local_34 = *puVar10;
      local_28 = *puVar9;
      local_24 = puVar9[1];
      local_20 = puVar9[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar9[3];
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX_01;
        fVar12 = extraout_ST0_01;
      }
      local_10 = (float)fVar12;
      local_1c = puVar8[1];
      local_18 = puVar8[2];
      local_a0 = local_90;
      local_14 = puVar8[3];
      local_4 = *puVar8;
      local_9c = local_60;
      local_98 = local_30;
      local_94 = param_7[3];
      FUN_52226e10();
      *(int *)(param_1 + 0xcc) = iVar4;
      *(int *)(param_1 + 0xb8) = *param_9;
      *(int *)(param_1 + 0xbc) = param_9[1];
      *(int *)(param_1 + 0xc0) = param_9[2];
      *(int *)(param_1 + 0xc4) = param_9[3];
      FUN_52224690(param_1,(int *)&local_a0,param_8,FUN_52225910,param_5,0);
      iVar2 = FUN_52226df0(param_5);
      if (iVar2 == 0) {
        FUN_52226e10();
        return 0;
      }
    }
    iVar4 = iVar4 + 8;
    param_7 = local_a4;
  }
  FUN_52226e10();
  FUN_52226e10();
  return 0;
}



/* ==== RLDDIClipPointsHW @ 52225dd0 ==== 
 * signature: undefined __cdecl RLDDIClipPointsHW(int param_1)
 * body: 52225dd0-52225f3f
 */

void __cdecl RLDDIClipPointsHW(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short sVar6;
  int *piVar7;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  undefined *in_stack_00000028;
  uint local_1c;
  uint local_18;
  ushort local_12;
  
                    /* 0x5dd0  12  RLDDIClipPointsHW */
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  uVar5 = (uint)*(ushort *)(in_stack_00000014 + 2);
  iVar3 = FUN_52226df0(in_stack_0000001c);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0xcc) = (int)in_stack_00000020 - *(int *)(param_1 + 200);
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      sVar6 = 0;
      local_18 = (uint)*in_stack_00000020;
      local_12 = in_stack_00000020[1];
      local_1c = (uint)local_12;
      if (local_18 != 0) {
        piVar7 = (int *)(iVar3 + local_1c * 0x10);
        do {
          iVar2 = *piVar7;
          piVar7 = piVar7 + 4;
          local_1c = local_1c + 1;
          if (iVar2 == 0) {
            sVar6 = sVar6 + 1;
          }
          else {
            if (sVar6 != 0) {
              psVar4 = (short *)FUN_52226e20(param_1);
              psVar4[1] = local_12;
              *psVar4 = sVar6;
              FUN_52226e40();
              FUN_52226f90(param_1,in_stack_00000028,in_stack_00000018,(int)psVar4,uVar1,1,
                           (int)psVar4);
            }
            sVar6 = 0;
            local_12 = (ushort)local_1c;
          }
          local_18 = local_18 - 1;
        } while (local_18 != 0);
      }
      if (sVar6 != 0) {
        psVar4 = (short *)FUN_52226e20(param_1);
        psVar4[1] = local_12;
        *psVar4 = sVar6;
        FUN_52226e40();
        FUN_52226f90(param_1,in_stack_00000028,in_stack_00000018,(int)psVar4,uVar1,1,(int)psVar4);
      }
      in_stack_00000020 = in_stack_00000020 + 2;
    }
    FUN_52226e10();
  }
  return;
}



/* ==== RLDDIClipLinesHW @ 52225f40 ==== 
 * signature: undefined __cdecl RLDDIClipLinesHW(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 52225f40-522262f9
 */

void __cdecl
RLDDIClipLinesHW(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar7;
  undefined4 *extraout_EDX;
  uint *puVar8;
  uint *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_94;
  int local_90;
  uint local_8c;
  ushort *local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
                    /* 0x5f40  11  RLDDIClipLinesHW */
  iVar3 = *(int *)(param_1 + 0x5c);
  uVar5 = (uint)*(ushort *)(param_5 + 2);
  local_94 = FUN_52226df0(param_6);
  if (local_94 != 0) {
    iVar4 = FUN_52226df0(param_7);
    if (iVar4 == 0) {
      FUN_52226e10();
      return;
    }
    *(int *)(param_1 + 0xcc) = (int)param_8 - *(int *)(param_1 + 200);
    local_90 = 0;
    local_8c = 0;
    if ((*(int *)(iVar3 + 0x170) == 2) &&
       ((local_8c = 1, *(int *)(iVar3 + 0x178) != 0 || (*(int *)(iVar3 + 0x17c) != 0)))) {
      local_8c = 3;
    }
    local_7c = param_8;
    if (*(int *)(iVar3 + 0x174) != 0) {
      local_8c = local_8c | 4;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      puVar9 = (uint *)(iVar4 + (uint)uVar1 * 0x10);
      puVar8 = (uint *)(iVar4 + (uint)uVar2 * 0x10);
      param_8 = (ushort *)((int)param_8 + (uint)*(byte *)(param_5 + 1));
      if ((*puVar9 == 0) && (*puVar8 == 0)) {
        local_90 = local_90 + 1;
      }
      else {
        if (local_90 != 0) {
          FUN_52226e10();
          FUN_52226f00(param_1,param_10,param_6,param_3,param_2,(short)local_90,(int)local_7c);
          local_94 = FUN_52226df0(param_6);
          if (local_94 == 0) {
            FUN_52226e10();
            return;
          }
        }
        local_90 = 0;
        local_7c = param_8;
        if ((*puVar9 & *puVar8) == 0) {
          puVar7 = (undefined4 *)(local_94 + (uint)uVar1 * 0x20);
          puVar6 = (undefined4 *)((uint)uVar2 * 0x20 + local_94);
          local_68 = *puVar7;
          local_64 = puVar7[1];
          local_60 = puVar7[2];
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)1.0 / (float10)(float)puVar7[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar6 = extraout_ECX;
            puVar7 = extraout_EDX;
            fVar10 = extraout_ST0;
          }
          local_50 = (float)fVar10;
          local_70 = puVar7[4];
          local_6c = puVar7[5];
          local_4c = puVar7[6];
          local_48 = puVar7[7];
          local_5c = puVar9[1];
          local_58 = puVar9[2];
          local_54 = puVar9[3];
          local_44 = *puVar9;
          local_38 = *puVar6;
          local_34 = puVar6[1];
          local_30 = puVar6[2];
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)1.0 / (float10)(float)puVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar6 = extraout_ECX_00;
            fVar10 = extraout_ST0_00;
          }
          local_20 = (float)fVar10;
          local_40 = puVar6[4];
          local_3c = puVar6[5];
          local_1c = puVar6[6];
          local_18 = puVar6[7];
          local_2c = puVar8[1];
          local_28 = puVar8[2];
          local_10 = &local_70;
          local_24 = puVar8[3];
          local_c = &local_40;
          local_14 = *puVar8;
          FUN_52226e10();
          FUN_52226300(param_1,(int *)&local_10,param_9,param_10,param_6,local_8c);
          local_94 = FUN_52226df0(param_6);
          if (local_94 == 0) {
            FUN_52226e10();
            return;
          }
        }
      }
    }
    FUN_52226e10();
    FUN_52226e10();
    if (local_90 != 0) {
      FUN_52226f00(param_1,param_10,param_6,param_3,param_2,(short)local_90,(int)local_7c);
    }
  }
  return;
}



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



/* ==== FUN_52226cc0 @ 52226cc0 ==== 
 * signature: undefined __cdecl FUN_52226cc0(uint * param_1, uint * param_2, int param_3, uint * param_4, uint param_5, uint param_6, float param_7, float param_8)
 * body: 52226cc0-52226de3
 */

void __cdecl
FUN_52226cc0(uint *param_1,uint *param_2,int param_3,uint *param_4,uint param_5,uint param_6,
            float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  
  if (DAT_5223c7e0 == 0) {
    fVar10 = (float10)param_7 / (float10)param_8;
  }
  else {
    __adj_fdiv_m32((uint)param_8);
    fVar10 = extraout_ST0;
  }
  fVar1 = (float)fVar10;
  fVar2 = (float)param_1[5];
  fVar3 = (float)param_1[6];
  fVar4 = (float)param_1[7];
  fVar5 = (float)param_1[8];
  fVar8 = (float)param_2[7];
  fVar9 = (float)param_2[8];
  fVar6 = (float)param_2[5];
  fVar7 = (float)param_2[6];
  param_4[0xb] = param_2[0xb] & 0xfffc0fff | param_5;
  param_4[5] = (uint)((fVar6 - fVar2) * fVar1 + fVar2);
  param_4[6] = (uint)((fVar7 - fVar3) * fVar1 + fVar3);
  param_4[7] = (uint)((fVar8 - fVar4) * fVar1 + fVar4);
  param_4[8] = (uint)((fVar9 - fVar5) * fVar1 + fVar5);
  *param_4 = DAT_5223de34;
  param_4[1] = DAT_5223de30;
  if ((param_6 & 1) != 0) {
    FUN_52225140(param_3,param_4,param_1,param_2,fVar1);
  }
  if ((param_6 & 2) != 0) {
    FUN_52225220(param_3,(int)param_4,(int)param_1,(int)param_2,fVar1);
  }
  if ((param_6 & 4) != 0) {
    FUN_52225310(param_3,(int)param_4,(int)param_1,(int)param_2,fVar1);
  }
  return;
}



/* ==== FUN_52226df0 @ 52226df0 ==== 
 * signature: undefined4 __cdecl FUN_52226df0(int param_1)
 * body: 52226df0-52226e00
 */

undefined4 __cdecl FUN_52226df0(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 4) + 0x14);
}



/* ==== FUN_52226e10 @ 52226e10 ==== 
 * signature: undefined __stdcall FUN_52226e10(void)
 * body: 52226e10-52226e10
 */

void FUN_52226e10(void)

{
  return;
}



/* ==== FUN_52226e20 @ 52226e20 ==== 
 * signature: undefined4 __cdecl FUN_52226e20(int param_1)
 * body: 52226e20-52226e33
 */

undefined4 __cdecl FUN_52226e20(int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x68) + 0x1c) + 4) + 4) + 0x14);
}



/* ==== FUN_52226e40 @ 52226e40 ==== 
 * signature: undefined __stdcall FUN_52226e40(void)
 * body: 52226e40-52226e40
 */

void FUN_52226e40(void)

{
  return;
}



/* ==== FUN_52226e50 @ 52226e50 ==== 
 * signature: int __cdecl FUN_52226e50(int param_1)
 * body: 52226e50-52226e66
 */

int __cdecl FUN_52226e50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0xb0);
  if (iVar1 == 0) {
    iVar1 = 0x400;
  }
  return iVar1;
}



/* ==== FUN_52226e70 @ 52226e70 ==== 
 * signature: undefined __cdecl FUN_52226e70(int param_1, undefined * param_2, int param_3, int param_4, undefined4 param_5, undefined2 param_6, int param_7)
 * body: 52226e70-52226ef7
 */

void __cdecl
FUN_52226e70(int param_1,undefined *param_2,int param_3,int param_4,undefined4 param_5,
            undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_54 [4];
  undefined4 local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
  piVar3 = local_54;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_54[0] = *(int *)(param_1 + 100);
  local_54[1] = param_7 - param_4;
  local_54[2] = 1;
  puVar2 = &DAT_5223a088;
  puVar4 = local_44;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 3;
  local_c = *(undefined4 *)(param_3 + 8);
  local_10 = param_5;
  local_6 = param_6;
  local_7 = 8;
  (*(code *)param_2)(param_1,param_3,local_54);
  return;
}



/* ==== FUN_52226f00 @ 52226f00 ==== 
 * signature: undefined __cdecl FUN_52226f00(int param_1, undefined * param_2, int param_3, int param_4, undefined4 param_5, undefined2 param_6, int param_7)
 * body: 52226f00-52226f87
 */

void __cdecl
FUN_52226f00(int param_1,undefined *param_2,int param_3,int param_4,undefined4 param_5,
            undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_54 [4];
  undefined4 local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
  piVar3 = local_54;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_54[0] = *(int *)(param_1 + 100);
  local_54[1] = param_7 - param_4;
  local_54[2] = 1;
  puVar2 = &DAT_5223a088;
  puVar4 = local_44;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 2;
  local_c = *(undefined4 *)(param_3 + 8);
  local_10 = param_5;
  local_6 = param_6;
  local_7 = 4;
  (*(code *)param_2)(param_1,param_3,local_54);
  return;
}



/* ==== FUN_52226f90 @ 52226f90 ==== 
 * signature: undefined __cdecl FUN_52226f90(int param_1, undefined * param_2, int param_3, int param_4, undefined4 param_5, undefined2 param_6, int param_7)
 * body: 52226f90-52227017
 */

void __cdecl
FUN_52226f90(int param_1,undefined *param_2,int param_3,int param_4,undefined4 param_5,
            undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_54 [4];
  undefined4 local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
  piVar3 = local_54;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_54[0] = *(int *)(param_1 + 100);
  local_54[1] = param_7 - param_4;
  local_54[2] = 1;
  puVar2 = &DAT_5223a088;
  puVar4 = local_44;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 1;
  local_c = *(undefined4 *)(param_3 + 8);
  local_10 = param_5;
  local_6 = param_6;
  local_7 = 4;
  (*(code *)param_2)(param_1,param_3,local_54);
  return;
}



/* ==== FUN_52227020 @ 52227020 ==== 
 * signature: undefined __cdecl FUN_52227020(int param_1)
 * body: 52227020-52227055
 */

void __cdecl FUN_52227020(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0x218) = 0;
  *(undefined4 *)(iVar1 + 0x21c) = 0;
  *(undefined4 *)(iVar1 + 0x6294) = 0;
  *(undefined4 *)(iVar1 + 0x6298) = 0;
  *(undefined4 *)(iVar1 + 0x629c) = 0;
  puVar3 = (undefined4 *)(iVar1 + 0x62a0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ==== FUN_52227060 @ 52227060 ==== 
 * signature: undefined __cdecl FUN_52227060(int param_1)
 * body: 52227060-522270dc
 */

void __cdecl FUN_52227060(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(int *)(iVar1 + 0x21c) != 0) {
    (*RLDDIFree)(*(int *)(iVar1 + 0x21c));
  }
  iVar3 = *(int *)(iVar1 + 0x6294);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    (*RLDDIFree)(iVar3);
    iVar3 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x629c);
  while (iVar3 != 0) {
    puVar4 = *(undefined4 **)(iVar1 + 0x629c);
    if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar4[1] = *puVar4;
    }
    *(undefined4 *)*puVar4 = puVar4[1];
    puVar4[1] = 0;
    *puVar4 = 0;
    (*RLDDIFree)(puVar4);
    iVar3 = *(int *)(iVar1 + 0x629c);
  }
  return;
}



/* ==== D3DHEL_ApplyFog @ 522270e0 ==== 
 * signature: undefined4 __cdecl D3DHEL_ApplyFog(int param_1, int param_2, int param_3)
 * body: 522270e0-522271ca
 */

undefined4 __cdecl D3DHEL_ApplyFog(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  longlong lVar7;
  
                    /* 0x70e0  9  D3DHEL_ApplyFog */
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x78);
  iVar5 = *(int *)(param_3 + 0xc);
  iVar3 = *(int *)(param_3 + 0x10);
  if (DAT_5223c7e0 != 0) {
    __adj_fdivr_m32(0x3f800000);
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (DAT_5223c7e0 == 0) {
      fVar6 = (float10)1.0 / (float10)*(float *)(iVar5 + 0xc);
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar6 = extraout_ST0;
    }
    if ((float10)fVar1 <= fVar6) {
      iVar4 = 0;
      if (fVar6 < (float10)fVar2) {
        lVar7 = __ftol();
        iVar4 = (int)lVar7;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xffffff | iVar4 << 0x18;
    iVar5 = iVar5 + iVar3;
  }
  return 0;
}



/* ==== FUN_522271d0 @ 522271d0 ==== 
 * signature: undefined __cdecl FUN_522271d0(int param_1)
 * body: 522271d0-5222756e
 */

void __cdecl FUN_522271d0(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int *local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar4 = *(int **)(param_1 + 0x21c);
  if (piVar4 != (int *)0x0) {
    local_10 = (int *)(param_1 + 0x218);
    iVar2 = param_1 + 0x9c;
    *(undefined4 *)(param_1 + 0x158) = 0;
    local_14 = 0;
    if (0 < *local_10) {
      do {
        if ((piVar4[2] != 0) && ((piVar4[0x24] & 1U) != 0)) {
          if (piVar4[1] == 1) {
            local_18 = FUN_522276c0(iVar2,&local_c);
          }
          else {
            local_18 = FUN_522277d0(iVar2,&local_c);
          }
          local_30 = (float)piVar4[7] - *(float *)(param_1 + 0xd8);
          local_2c = (float)piVar4[8] - *(float *)(param_1 + 0xdc);
          local_28 = (float)piVar4[9] - *(float *)(param_1 + 0xe0);
          FUN_52227570((float *)(piVar4 + 10),&local_30,iVar2);
          if (local_18 == 0) {
            piVar4[0x24] = piVar4[0x24] | 0x100000;
          }
          else if (piVar4[1] == 1) {
            piVar4[10] = (int)((float)piVar4[10] * local_c);
            piVar4[0xb] = (int)((float)piVar4[0xb] * local_8);
            piVar4[0xc] = (int)((float)piVar4[0xc] * local_4);
          }
          else {
            piVar4[0x19] = (int)local_c;
            piVar4[0x1a] = (int)local_8;
            piVar4[0x1b] = (int)local_4;
            piVar4[0x24] = piVar4[0x24] & 0xffefffff;
          }
          if (*piVar4 != 1) {
            pfVar1 = (float *)(piVar4 + 0x10);
            FUN_52227570(pfVar1,(float *)(piVar4 + 0xd),iVar2);
            FUN_52227640(pfVar1);
            *pfVar1 = -*pfVar1;
            piVar4[0x11] = (int)-(float)piVar4[0x11];
            piVar4[0x12] = (int)-(float)piVar4[0x12];
            if (*piVar4 == 4) {
              *pfVar1 = (float)piVar4[10];
              piVar4[0x11] = piVar4[0xb];
              piVar4[0x12] = piVar4[0xc];
            }
            if ((piVar4[1] != 1) && (local_18 != 0)) {
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)*pfVar1 / (float10)(float)piVar4[0x19];
              }
              else {
                __adj_fdiv_m32(piVar4[0x19]);
                fVar5 = extraout_ST0;
              }
              *pfVar1 = (float)fVar5;
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)(float)piVar4[0x11] / (float10)(float)piVar4[0x1a];
              }
              else {
                __adj_fdiv_m32(piVar4[0x1a]);
                fVar5 = extraout_ST0_00;
              }
              piVar4[0x11] = (int)(float)fVar5;
              if (DAT_5223c7e0 == 0) {
                fVar5 = (float10)(float)piVar4[0x12] / (float10)(float)piVar4[0x1b];
              }
              else {
                __adj_fdiv_m32(piVar4[0x1b]);
                fVar5 = extraout_ST0_01;
              }
              piVar4[0x12] = (int)(float)fVar5;
            }
            FUN_52227640(pfVar1);
          }
          local_30 = -*(float *)(param_1 + 0x8c);
          local_2c = -*(float *)(param_1 + 0x90);
          local_28 = -*(float *)(param_1 + 0x94);
          FUN_52227570(&local_24,&local_30,param_1 + 0x50);
          if (piVar4[1] != 1) {
            if (((0.0001 <= ABS((float)piVar4[7] - local_24)) ||
                (0.0001 <= ABS((float)piVar4[8] - local_20))) ||
               (0.0001 <= ABS((float)piVar4[9] - local_1c))) {
              uVar3 = piVar4[0x24] & 0xffdfffff;
            }
            else {
              uVar3 = piVar4[0x24] | 0x200000;
            }
            piVar4[0x24] = uVar3;
          }
          FUN_522275d0(&local_24,&local_24,iVar2);
          if (piVar4[1] == 1) {
            FUN_52227640(&local_24);
            if (*piVar4 == 3) {
              local_30 = (float)piVar4[0x10];
              local_2c = (float)piVar4[0x11];
              local_28 = (float)piVar4[0x12];
            }
            else {
              local_30 = (float)piVar4[10];
              local_2c = (float)piVar4[0xb];
              local_28 = (float)piVar4[0xc];
            }
            FUN_52227640(&local_30);
            piVar4[0x13] = (int)(local_24 + local_30);
            piVar4[0x14] = (int)(local_20 + local_2c);
            piVar4[0x15] = (int)(local_1c + local_28);
            FUN_52227640((float *)(piVar4 + 0x13));
          }
          else if ((piVar4[0x24] & 0x100000U) == 0) {
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_24 / (float10)(float)piVar4[0x19];
            }
            else {
              __adj_fdiv_m32(piVar4[0x19]);
              fVar5 = extraout_ST0_02;
            }
            piVar4[0x16] = (int)(float)fVar5;
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_20 / (float10)(float)piVar4[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar4[0x1a]);
              fVar5 = extraout_ST0_03;
            }
            piVar4[0x17] = (int)(float)fVar5;
            if (DAT_5223c7e0 == 0) {
              fVar5 = (float10)local_1c / (float10)(float)piVar4[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar4[0x1b]);
              fVar5 = extraout_ST0_04;
            }
            piVar4[0x18] = (int)(float)fVar5;
          }
          else {
            piVar4[0x16] = (int)local_24;
            piVar4[0x17] = (int)local_20;
            piVar4[0x18] = (int)local_1c;
          }
        }
        piVar4 = piVar4 + 0x25;
        local_14 = local_14 + 1;
      } while (local_14 < *local_10);
    }
  }
  return;
}



/* ==== FUN_52227570 @ 52227570 ==== 
 * signature: undefined __cdecl FUN_52227570(float * param_1, float * param_2, int param_3)
 * body: 52227570-522275cd
 */

void __cdecl FUN_52227570(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = *(float *)(param_3 + 0x10) * fVar2 +
             *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x14) * fVar3;
  param_1[1] = *(float *)(param_3 + 0x20) * fVar2 +
               *(float *)(param_3 + 0x1c) * fVar1 + *(float *)(param_3 + 0x24) * fVar3;
  param_1[2] = *(float *)(param_3 + 0x34) * fVar3 +
               fVar2 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x2c) * fVar1;
  return;
}



/* ==== FUN_522275d0 @ 522275d0 ==== 
 * signature: undefined __cdecl FUN_522275d0(float * param_1, float * param_2, int param_3)
 * body: 522275d0-52227632
 */

void __cdecl FUN_522275d0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_3 + 0x3c);
  fVar3 = param_2[1] - *(float *)(param_3 + 0x40);
  fVar2 = param_2[2] - *(float *)(param_3 + 0x44);
  *param_1 = *(float *)(param_3 + 0x10) * fVar3 +
             *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x14) * fVar2;
  param_1[1] = *(float *)(param_3 + 0x20) * fVar3 +
               *(float *)(param_3 + 0x1c) * fVar1 + *(float *)(param_3 + 0x24) * fVar2;
  param_1[2] = fVar1 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x30) * fVar3 +
               *(float *)(param_3 + 0x34) * fVar2;
  return;
}



/* ==== FUN_52227640 @ 52227640 ==== 
 * signature: undefined __cdecl FUN_52227640(float * param_1)
 * body: 52227640-522276bd
 */

void __cdecl FUN_52227640(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  if (((ABS(fVar1) != 0.0) || (ABS(fVar2) != 0.0)) || (ABS(fVar3) != 0.0)) {
    fVar4 = (float10)FUN_522320a0();
    *param_1 = (float)((float10)fVar1 * fVar4);
    param_1[1] = (float)((float10)fVar2 * fVar4);
    param_1[2] = (float)(fVar4 * (float10)fVar3);
  }
  return;
}



/* ==== FUN_522276c0 @ 522276c0 ==== 
 * signature: undefined4 __cdecl FUN_522276c0(int param_1, float * param_2)
 * body: 522276c0-522277cf
 */

undefined4 __cdecl FUN_522276c0(int param_1,float *param_2)

{
  undefined4 uVar1;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *param_2 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
             *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
             *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  param_2[1] = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
               *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  param_2[2] = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
               *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if (DAT_5223c7e0 == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_5223c7e0 == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_5223c7e0 == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[2];
  }
  else {
    uVar1 = __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_01;
    fVar2 = extraout_ST0_01;
  }
  param_2[2] = (float)fVar2;
  return uVar1;
}



/* ==== FUN_522277d0 @ 522277d0 ==== 
 * signature: undefined4 __cdecl FUN_522277d0(int param_1, float * param_2)
 * body: 522277d0-52227932
 */

undefined4 __cdecl FUN_522277d0(int param_1,float *param_2)

{
  *param_2 = SQRT(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                  *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                  *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
  param_2[1] = SQRT(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                    *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
                    *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24));
  param_2[2] = SQRT(*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
                    *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
                    *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c));
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if ((*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x1c) -
      *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x14) +
      ((*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x34) -
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0xc) -
      (*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x1c) -
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x10)) < 0.0)
  {
    *param_2 = -*param_2;
    param_2[1] = -param_2[1];
    param_2[2] = -param_2[2];
  }
  if (ABS(*param_2) < 0.0001) {
    *param_2 = 0.0001;
  }
  if (ABS(param_2[1]) < 0.0001) {
    param_2[1] = 0.0001;
  }
  if (ABS(param_2[2]) < 0.0001) {
    param_2[2] = 0.0001;
  }
  return 1;
}



/* ==== D3DHEL_ApplyLight @ 52227940 ==== 
 * signature: undefined4 __cdecl D3DHEL_ApplyLight(int param_1, int param_2, int param_3)
 * body: 52227940-522279e0
 */

undefined4 __cdecl D3DHEL_ApplyLight(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
                    /* 0x7940  10  D3DHEL_ApplyLight */
  pfVar1 = *(float **)(param_3 + 4);
  iVar2 = *(int *)(param_3 + 8);
  iVar3 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_1 + 0x218);
  FUN_522271d0(param_1);
  FUN_5222a600(*(float *)(param_1 + 0x278),*(float *)(param_1 + 0x27c),*(float *)(param_1 + 0x280),
               param_2,pfVar1,iVar2,(uint *)(iVar3 + 0x10),iVar4,iVar5,
               *(undefined4 **)(param_1 + 0x21c),param_1 + 0x220,1.0,*(int *)(param_1 + 0x6298));
  if (*(int *)(param_1 + 0x284) != 0) {
    D3DHEL_ApplyFog(param_1 + 0x218,param_2,param_3);
  }
  return 0;
}



/* ==== FUN_522279f0 @ 522279f0 ==== 
 * signature: int __stdcall FUN_522279f0(void)
 * body: 522279f0-52227a8f
 */

int FUN_522279f0(void)

{
  float fVar1;
  int unaff_EDI;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  (*RLDDIMalloc)(local_8,0x110);
  if (unaff_EDI != 0) {
    iVar2 = 0;
    *(undefined4 *)(unaff_EDI + 8) = uStack_4;
    lVar3 = __ftol();
    do {
      fVar1 = (float)iVar2;
      iVar2 = iVar2 + 1;
      FUN_52227a90(fVar1 * 0.003921569,(uint)lVar3);
      lVar4 = __ftol();
      *(char *)(unaff_EDI + 0xb + iVar2) = (char)lVar4;
    } while (iVar2 < 0x100);
    while (iVar2 < 0x104) {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(unaff_EDI + 0xb + iVar2) = 0xff;
    }
    return unaff_EDI;
  }
  return 0;
}



/* ==== FUN_52227a90 @ 52227a90 ==== 
 * signature: float10 __cdecl FUN_52227a90(float param_1, uint param_2)
 * body: 52227a90-52227ace
 */

float10 __cdecl FUN_52227a90(float param_1,uint param_2)

{
  undefined4 local_4;
  
  local_4 = 1.0;
  if (param_2 != 0) {
    local_4 = 1.0;
    do {
      if ((param_2 & 1) != 0) {
        local_4 = local_4 * param_1;
      }
      param_1 = param_1 * param_1;
      param_2 = (int)param_2 >> 1;
    } while (param_2 != 0);
  }
  return (float10)local_4;
}



/* ==== D3DHELInst_D3DOP_STATELIGHT @ 52227ad0 ==== 
 * signature: undefined4 __cdecl D3DHELInst_D3DOP_STATELIGHT(int param_1, uint param_2, int param_3)
 * body: 52227ad0-52227c6e
 */

undefined4 __cdecl D3DHELInst_D3DOP_STATELIGHT(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  
                    /* 0x7ad0  7  D3DHELInst_D3DOP_STATELIGHT */
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar9 = iVar2 + 0x218;
  uVar8 = 0;
  if (param_2 != 0) {
    puVar10 = (uint *)(param_3 + 4);
    do {
      uVar3 = puVar10[-1];
      cVar7 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x6088 + iVar9) & 1 << (cVar7 - 1U & 0x1f))
            == 0) {
          switch(uVar3) {
          case 1:
            FUN_52227c90(iVar9,*puVar10);
            break;
          case 2:
            fVar6 = (float)((*puVar10 & 0xff0000) >> 0x10) * 0.003921569;
            *(float *)(iVar2 + 0x278) = fVar6;
            fVar4 = (float)*(byte *)((int)puVar10 + 1) * 0.003921569;
            *(float *)(iVar2 + 0x27c) = fVar4;
            fVar5 = (float)(*puVar10 & 0xff) * 0.003921569;
            *(float *)(iVar2 + 0x280) = fVar5;
            *(float *)(iVar2 + 0x274) = (fVar4 * 150.0 + fVar5 * 29.0 + fVar6 * 77.0) * 0.00390625;
            *(uint *)(iVar2 + 0x62c4) = *puVar10;
            break;
          case 3:
            *(uint *)(iVar2 + 0x62c0) = *puVar10;
            break;
          case 4:
            *(uint *)(iVar2 + 0x284) = *puVar10;
            break;
          case 5:
            *(uint *)(iVar2 + 0x28c) = *puVar10;
            break;
          case 6:
            *(uint *)(iVar2 + 0x290) = *puVar10;
            break;
          case 7:
            *(uint *)(iVar2 + 0x288) = *puVar10;
            break;
          default:
            return 0x80070057;
          }
        }
      }
      else if (*puVar10 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x6088 + iVar9);
        *puVar1 = *puVar1 & ~(1 << (cVar7 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x6088 + iVar9);
        *puVar1 = *puVar1 | 1 << (cVar7 - 1U & 0x1f);
      }
      puVar10 = puVar10 + 2;
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
  }
  return 0;
}



/* ==== FUN_52227c90 @ 52227c90 ==== 
 * signature: undefined4 __cdecl FUN_52227c90(int param_1, int param_2)
 * body: 52227c90-52227d32
 */

undefined4 __cdecl FUN_52227c90(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  puVar2 = (undefined4 *)(param_2 + 8);
  puVar4 = (undefined4 *)(param_1 + 8);
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(param_1 + 0x58) = param_2;
  if (*(int *)(param_2 + 0x4c) < 1) {
    *(undefined4 *)(param_1 + 0x6080) = 0;
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x607c);
  piVar1 = (int *)(param_1 + 0x607c);
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((float)puVar2[2] == *(float *)(param_2 + 0x4c)) break;
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    if (puVar2 != (undefined4 *)0x0) goto LAB_52227d17;
  }
  puVar2 = (undefined4 *)FUN_522279f0();
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
  iVar3 = *piVar1;
  puVar2[1] = iVar3;
  if (iVar3 != 0) {
    *(undefined4 **)*piVar1 = puVar2 + 1;
  }
  *piVar1 = (int)puVar2;
  *puVar2 = piVar1;
LAB_52227d17:
  *(undefined4 **)(param_1 + 0x6080) = puVar2;
  return 0;
}



/* ==== FUN_52227d40 @ 52227d40 ==== 
 * signature: undefined4 __stdcall FUN_52227d40(int param_1)
 * body: 52227d40-52227de1
 */

undefined4 FUN_52227d40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 0x5c);
  (*RLDDIMalloc)(local_4,0x58);
  if (unaff_ESI == (undefined4 *)0x0) {
    *(undefined4 *)(unaff_retaddr + 0x58) = 0x887602e4;
    return 1;
  }
  puVar3 = (undefined4 *)(unaff_retaddr + 8);
  puVar4 = unaff_ESI + 2;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(iVar1 + 0x629c);
  unaff_ESI[1] = *(undefined4 *)(iVar1 + 0x629c);
  if (unaff_ESI[1] != 0) {
    *(undefined4 **)*puVar3 = unaff_ESI + 1;
  }
  *puVar3 = unaff_ESI;
  *unaff_ESI = puVar3;
  *(undefined4 **)(unaff_retaddr + 4) = unaff_ESI;
  *(undefined4 *)(unaff_retaddr + 0x58) = 0;
  return 1;
}



/* ==== FUN_52227df0 @ 52227df0 ==== 
 * signature: undefined4 __stdcall FUN_52227df0(undefined4 param_1, int param_2)
 * body: 52227df0-52227e2d
 */

undefined4 FUN_52227df0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar1[1] = *puVar1;
  }
  *(undefined4 *)*puVar1 = puVar1[1];
  puVar1[1] = 0;
  *puVar1 = 0;
  (*RLDDIFree)(puVar1);
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}



/* ==== FUN_52227e30 @ 52227e30 ==== 
 * signature: undefined4 __stdcall FUN_52227e30(undefined4 param_1, int param_2)
 * body: 52227e30-52227e56
 */

undefined4 FUN_52227e30(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_2 + 8);
  puVar3 = (undefined4 *)(*(int *)(param_2 + 4) + 8);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  return 1;
}



/* ==== FUN_52227e60 @ 52227e60 ==== 
 * signature: undefined4 __stdcall FUN_52227e60(undefined4 param_1, int param_2)
 * body: 52227e60-52227e86
 */

undefined4 FUN_52227e60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_2 + 4) + 8);
  puVar3 = (undefined4 *)(param_2 + 8);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  return 1;
}



/* ==== FUN_52227e90 @ 52227e90 ==== 
 * signature: undefined4 __stdcall FUN_52227e90(int param_1, int param_2)
 * body: 52227e90-52227f94
 */

undefined4 FUN_52227e90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  piVar5 = (int *)(iVar1 + 0x218);
  iVar4 = *piVar5;
  if (iVar4 + -1 < *(int *)(param_2 + 4)) {
    uVar2 = iVar4 + 0x10 + (iVar4 * 9 + 0x90) * 4;
    (*RLDDIMalloc)(&local_4,uVar2 * 4);
    if (local_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x9c) = 0x887602ee;
      return 1;
    }
    puVar6 = local_4;
    for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    if (*(undefined4 **)(iVar1 + 0x21c) != (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)(iVar1 + 0x21c);
      puVar7 = local_4;
      for (uVar2 = (uint)(*piVar5 * 0x94) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      (*RLDDIFree)(*(undefined4 *)(iVar1 + 0x21c));
    }
    *(undefined4 **)(iVar1 + 0x21c) = local_4;
    *piVar5 = iVar4 + 0x10;
  }
  puVar6 = (undefined4 *)(param_2 + 8);
  puVar7 = (undefined4 *)(*(int *)(iVar1 + 0x21c) + *(int *)(param_2 + 4) * 0x94);
  for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x158) = 1;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  return 1;
}



/* ==== FUN_52227fa0 @ 52227fa0 ==== 
 * signature: undefined4 __cdecl FUN_52227fa0(float * param_1)
 * body: 52227fa0-52227fd5
 */

undefined4 __cdecl FUN_52227fa0(float *param_1)

{
  if ((ABS(*param_1 - param_1[1]) < 0.001) && (ABS(param_1[1] - param_1[2]) < 0.001)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_52227fe0 @ 52227fe0 ==== 
 * signature: undefined __cdecl FUN_52227fe0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 52227fe0-522280eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52227fe0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_14;
  
  fVar4 = *(float *)(param_6 + 0x14) * *(float *)(param_7 + 0xc) * param_9;
  if (fVar4 <= 0.004) {
    fVar4 = 0.004;
  }
  fVar1 = *(float *)(param_6 + 0x40);
  fVar2 = *(float *)(param_6 + 0x44);
  fVar3 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar5 = *(float *)(param_2 + 0x10) * fVar2 * fVar4 +
            *(float *)(param_2 + 0xc) * fVar4 * fVar1 + *(float *)(param_2 + 0x14) * fVar3 * fVar4;
    if (fVar5 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_14 = SUB84((double)(fVar5 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar6 = (param_8 & 0xfefefefe) + ((local_14 << 0x10 | local_14 << 8 | local_14) & 0xfefefefe);
      *param_4 = uVar6;
      *param_4 = 0x10100 - ((uVar6 & 0x1010100) >> 7) & 0xfefefe | uVar6;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_522280f0 @ 522280f0 ==== 
 * signature: undefined __cdecl FUN_522280f0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 522280f0-522282d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522280f0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint local_3c;
  int local_10;
  uint local_8;
  
  fVar6 = *(float *)(param_6 + 0x4c);
  fVar7 = *(float *)(param_6 + 0x50);
  fVar8 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0x2c);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar9 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14) * param_9;
  if (fVar9 <= 0.004) {
    fVar9 = 0.004;
  }
  fVar3 = *(float *)(param_6 + 0x40);
  fVar4 = *(float *)(param_6 + 0x44);
  fVar5 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0xc) * fVar9 * fVar3 +
             *(float *)(param_2 + 0x10) * fVar4 * fVar9 + *(float *)(param_2 + 0x14) * fVar5 * fVar9
    ;
    if (fVar10 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_3c = SUB84((double)(fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar11 = (param_8 & 0xfefefefe) + ((local_3c << 0x10 | local_3c << 8 | local_3c) & 0xfefefefe)
      ;
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_4[1] = 0;
    if ((0.0 < fVar10) &&
       (fVar10 = *(float *)(param_2 + 0xc) * fVar6 +
                 *(float *)(param_2 + 0x10) * fVar7 + *(float *)(param_2 + 0x14) * fVar8,
       0.0 < fVar10)) {
      local_10 = SUB84((double)((float)_DAT_5223a128 + fVar10),0);
      local_8 = SUB84((double)*(byte *)(local_10 + 0xc + param_10) * 0.00390625 *
                      (double)(fVar1 * fVar2 * param_9) * 255.0 + _DAT_5223a0e8,0);
      uVar11 = (local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar11;
      param_4[1] = uVar11;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_522282e0 @ 522282e0 ==== 
 * signature: undefined __cdecl FUN_522282e0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 522282e0-5222843a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522282e0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x40);
  fVar8 = *(float *)(param_6 + 0x44);
  fVar9 = *(float *)(param_6 + 0x48);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0x10) * fVar8 +
             *(float *)(param_2 + 0x14) * fVar9 + *(float *)(param_2 + 0xc) * fVar7;
    if (fVar10 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_18 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      local_10 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      local_8 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar11 = (param_8 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228440 @ 52228440 ==== 
 * signature: undefined __cdecl FUN_52228440(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 52228440-52228700
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228440(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  uint uVar21;
  int local_40;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x40);
  fVar14 = *(float *)(param_6 + 0x44);
  fVar15 = *(float *)(param_6 + 0x48);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = *(float *)(param_2 + 0x14) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar13 + *(float *)(param_2 + 0x10) * fVar14;
    if (fVar19 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_40 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar21 = (param_8 & 0xfefefefe) + ((local_40 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe)
      ;
      *param_4 = uVar21;
      *param_4 = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
    }
    param_4[1] = 0;
    if ((0.0 < fVar19) &&
       (fVar19 = *(float *)(param_2 + 0x10) * fVar17 +
                 *(float *)(param_2 + 0x14) * fVar18 + *(float *)(param_2 + 0xc) * fVar16,
       0.0 < fVar19)) {
      local_20 = SUB84((double)((float)_DAT_5223a128 + fVar19),0);
      dVar20 = (double)*(byte *)(local_20 + 0xc + param_10) * 0.00390625;
      local_18 = SUB84((double)(fVar9 * fVar10 * param_9) * dVar20 * 255.0 + _DAT_5223a0e8,0);
      local_10 = SUB84((double)(fVar7 * fVar8 * param_9) * dVar20 * 255.0 + _DAT_5223a0e8,0);
      local_8 = SUB84(dVar20 * (double)(fVar11 * fVar12 * param_9) * 255.0 + _DAT_5223a0e8,0);
      uVar21 = (local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe;
      param_4[1] = uVar21;
      param_4[1] = uVar21;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228710 @ 52228710 ==== 
 * signature: undefined __cdecl FUN_52228710(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 52228710-5222880c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228710(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_14;
  
  fVar4 = *(float *)(param_6 + 0x14) * *(float *)(param_7 + 0xc) * param_9;
  if (fVar4 <= 0.004) {
    fVar4 = 0.004;
  }
  fVar1 = *(float *)(param_6 + 0x40);
  fVar2 = *(float *)(param_6 + 0x44);
  fVar3 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar5 = *(float *)(param_2 + 0x10) * fVar2 * fVar4 +
            *(float *)(param_2 + 0xc) * fVar4 * fVar1 + *(float *)(param_2 + 0x14) * fVar3 * fVar4;
    if (0.0 < fVar5) {
      local_14 = SUB84((double)(fVar5 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar6 = (*param_4 & 0xfefefefe) + ((local_14 << 0x10 | local_14 << 8 | local_14) & 0xfefefefe)
      ;
      *param_4 = uVar6;
      *param_4 = 0x10100 - ((uVar6 & 0x1010100) >> 7) & 0xfefefe | uVar6;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228810 @ 52228810 ==== 
 * signature: undefined __cdecl FUN_52228810(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 52228810-522289f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228810(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint local_3c;
  int local_10;
  uint local_8;
  
  fVar6 = *(float *)(param_6 + 0x4c);
  fVar7 = *(float *)(param_6 + 0x50);
  fVar8 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0x2c);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar9 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14) * param_9;
  if (fVar9 <= 0.004) {
    fVar9 = 0.004;
  }
  fVar3 = *(float *)(param_6 + 0x40);
  fVar4 = *(float *)(param_6 + 0x44);
  fVar5 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0xc) * fVar9 * fVar3 +
             *(float *)(param_2 + 0x10) * fVar4 * fVar9 + *(float *)(param_2 + 0x14) * fVar5 * fVar9
    ;
    if (0.0 < fVar10) {
      local_3c = SUB84((double)(fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar11 = (*param_4 & 0xfefefefe) +
               ((local_3c << 0x10 | local_3c << 8 | local_3c) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      fVar10 = *(float *)(param_2 + 0xc) * fVar6 +
               *(float *)(param_2 + 0x10) * fVar7 + *(float *)(param_2 + 0x14) * fVar8;
      if (0.0 < fVar10) {
        local_10 = SUB84((double)((float)_DAT_5223a128 + fVar10),0);
        local_8 = SUB84((double)*(byte *)(local_10 + 0xc + param_10) * 0.00390625 *
                        (double)(fVar1 * fVar2 * param_9) * 255.0 + _DAT_5223a0e8,0);
        uVar11 = (param_4[1] & 0xfefefefe) +
                 ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
        param_4[1] = uVar11;
        param_4[1] = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228a00 @ 52228a00 ==== 
 * signature: undefined __cdecl FUN_52228a00(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 52228a00-52228b4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228a00(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x40);
  fVar8 = *(float *)(param_6 + 0x44);
  fVar1 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_6 + 0x48);
  fVar2 = *(float *)(param_6 + 0x10);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_7 + 4);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0x10) * fVar8 +
             *(float *)(param_2 + 0xc) * fVar7 + *(float *)(param_2 + 0x14) * fVar9;
    if (0.0 < fVar10) {
      local_18 = SUB84((double)(fVar2 * fVar3 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      local_10 = SUB84((double)(fVar1 * fVar4 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      local_8 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar10 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar11 = (*param_4 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe)
      ;
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228b50 @ 52228b50 ==== 
 * signature: undefined __cdecl FUN_52228b50(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 52228b50-52228e09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228b50(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  uint uVar21;
  int local_40;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x40);
  fVar14 = *(float *)(param_6 + 0x44);
  fVar15 = *(float *)(param_6 + 0x48);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = *(float *)(param_2 + 0xc) * fVar13 +
             *(float *)(param_2 + 0x10) * fVar14 + *(float *)(param_2 + 0x14) * fVar15;
    if (0.0 < fVar19) {
      local_40 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar19 * 255.0 + (float)_DAT_5223a0e8),0);
      uVar21 = (*param_4 & 0xfefefefe) +
               ((local_40 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
      *param_4 = uVar21;
      *param_4 = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      fVar19 = *(float *)(param_2 + 0xc) * fVar16 +
               *(float *)(param_2 + 0x10) * fVar17 + *(float *)(param_2 + 0x14) * fVar18;
      if (0.0 < fVar19) {
        local_20 = SUB84((double)((float)_DAT_5223a128 + fVar19),0);
        dVar20 = (double)*(byte *)(local_20 + 0xc + param_10) * 0.00390625;
        local_18 = SUB84((double)(fVar9 * fVar10 * param_9) * dVar20 * 255.0 + _DAT_5223a0e8,0);
        local_8 = SUB84(dVar20 * (double)(fVar11 * fVar12 * param_9) * 255.0 + _DAT_5223a0e8,0);
        local_10 = SUB84((double)(fVar7 * fVar8 * param_9) * dVar20 * 255.0 + _DAT_5223a0e8,0);
        uVar21 = (param_4[1] & 0xfefefefe) +
                 ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
        param_4[1] = uVar21;
        param_4[1] = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228e10 @ 52228e10 ==== 
 * signature: undefined __cdecl FUN_52228e10(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 52228e10-52228f94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228e10(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_8;
  
  fVar3 = *(float *)(param_6 + 0x28);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar5 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar6 = fVar3 - *param_2;
    fVar7 = fVar4 - param_2[1];
    fVar8 = fVar5 - param_2[2];
    fVar9 = param_2[4] * fVar7 + param_2[5] * fVar8 + param_2[3] * fVar6;
    if (fVar9 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar11 = FUN_52228fa0(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar11) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_52232577();
      }
      local_8 = SUB84((double)(fVar12 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar10 = (param_8 & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar10;
      *param_4 = 0x10100 - ((uVar10 & 0x1010100) >> 7) & 0xfefefe | uVar10;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52228fa0 @ 52228fa0 ==== 
 * signature: float10 __cdecl FUN_52228fa0(float param_1, float param_2, float param_3)
 * body: 52228fa0-52228fbe
 */

float10 __cdecl FUN_52228fa0(float param_1,float param_2,float param_3)

{
  return (float10)param_1 * (float10)param_1 +
         (float10)param_2 * (float10)param_2 + (float10)param_3 * (float10)param_3;
}



/* ==== FUN_52228fc0 @ 52228fc0 ==== 
 * signature: undefined __cdecl FUN_52228fc0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 52228fc0-5222919a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228fc0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x28);
  fVar8 = *(float *)(param_6 + 0x2c);
  fVar9 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = fVar7 - *param_2;
    fVar11 = fVar8 - param_2[1];
    fVar12 = fVar9 - param_2[2];
    fVar13 = param_2[3] * fVar10 + param_2[5] * fVar12 + param_2[4] * fVar11;
    if (fVar13 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar15 = FUN_52228fa0(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar16 = (float10)fVar13 / (fVar16 * (float10)(float)SQRT(fVar15));
      }
      else {
        __adj_fdivr_m32((uint)fVar13);
        fVar16 = extraout_ST0;
      }
      local_18 = SUB84((double)(fVar16 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_5223a0e8),0);
      local_10 = SUB84((double)((float)fVar16 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      local_8 = SUB84((double)((float)fVar16 * fVar5 * fVar6 * param_9 * 255.0 +
                              (float)_DAT_5223a0e8),0);
      uVar14 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_10 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar14;
      *param_4 = 0x10100 - ((uVar14 & 0x1010100) >> 7) & 0xfefefe | uVar14;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_522291a0 @ 522291a0 ==== 
 * signature: undefined __cdecl FUN_522291a0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 522291a0-5222942e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522291a0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float local_3c;
  uint local_18;
  int local_10;
  uint local_8;
  
  fVar5 = *(float *)(param_6 + 0x28);
  fVar6 = *(float *)(param_6 + 0x2c);
  fVar7 = *(float *)(param_6 + 0x30);
  fVar8 = *(float *)(param_6 + 0x4c);
  fVar9 = *(float *)(param_6 + 0x50);
  fVar10 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_7 + 0x2c);
  fVar4 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar11 = fVar5 - *param_2;
    fVar12 = fVar6 - param_2[1];
    fVar13 = fVar7 - param_2[2];
    fVar14 = param_2[5] * fVar13 + param_2[3] * fVar11 + param_2[4] * fVar12;
    if (fVar14 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar16 = FUN_52228fa0(fVar11,fVar12,fVar13);
      fVar17 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar16 +
               SQRT(fVar16) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar17 <= (float10)1.0) {
        fVar17 = (float10)1.0;
      }
      local_3c = (float)fVar17;
      if (DAT_5223c7e0 == 0) {
        fVar17 = ((float10)fVar14 * (float10)(fVar1 * fVar2 * param_9)) /
                 ((float10)(float)SQRT(fVar16) * (float10)local_3c);
      }
      else {
        fVar17 = FUN_52232577();
      }
      local_18 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar15 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_18 << 8 | local_18) & 0xfefefefe)
      ;
      *param_4 = uVar15;
      *param_4 = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    param_4[1] = 0;
    if ((0 < (int)fVar14) &&
       (fVar11 = param_2[3] * fVar8 + param_2[4] * fVar9 + param_2[5] * fVar10, 0.0 < fVar11)) {
      local_10 = SUB84((double)(fVar11 + (float)_DAT_5223a128),0);
      if (DAT_5223c7e0 == 0) {
        fVar17 = ((float10)*(byte *)(local_10 + 0xc + param_10) * (float10)0.00390625 *
                 (float10)(fVar3 * fVar4 * param_9)) / (float10)local_3c;
      }
      else {
        __adj_fdiv_m32((uint)local_3c);
        fVar17 = extraout_ST0;
      }
      local_8 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar15 = (local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar15;
      param_4[1] = uVar15;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52229430 @ 52229430 ==== 
 * signature: undefined __cdecl FUN_52229430(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 52229430-522297a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52229430(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_48;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x28);
  fVar14 = *(float *)(param_6 + 0x2c);
  fVar15 = *(float *)(param_6 + 0x30);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = fVar13 - *param_2;
    fVar20 = fVar14 - param_2[1];
    fVar21 = fVar15 - param_2[2];
    fVar22 = param_2[4] * fVar20 + param_2[3] * fVar19 + fVar21 * param_2[5];
    if (fVar22 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar24 = FUN_52228fa0(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar24) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_5223c7e0 == 0) {
        fVar25 = (float10)fVar22 / (fVar25 * (float10)(float)SQRT(fVar24));
      }
      else {
        __adj_fdivr_m32((uint)fVar22);
        fVar25 = extraout_ST0;
      }
      local_38 = SUB84((double)((float)fVar25 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      local_30 = SUB84((double)(fVar25 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_5223a0e8),0);
      local_28 = SUB84((double)((float)fVar25 * fVar5 * fVar6 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      uVar23 = (param_8 & 0xfefefefe) + ((local_38 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe)
      ;
      *param_4 = uVar23;
      *param_4 = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    param_4[1] = 0;
    if ((0 < (int)fVar22) &&
       (fVar19 = param_2[4] * fVar17 + param_2[5] * fVar18 + param_2[3] * fVar16, 0.0 < fVar19)) {
      fVar25 = (float10)(fVar7 * fVar8 * param_9);
      fVar24 = (float10)(fVar9 * fVar10 * param_9);
      local_20 = SUB84(_DAT_5223a128 + (double)fVar19,0);
      if (DAT_5223c7e0 == 0) {
        fVar26 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                 (float10)local_48;
      }
      else {
        __adj_fdiv_m32((uint)local_48);
        fVar26 = extraout_ST0_00;
        fVar25 = extraout_ST1;
      }
      local_10 = SUB84((double)(fVar24 * fVar26 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      local_18 = SUB84((double)(fVar25 * fVar26 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      local_8 = SUB84((double)(fVar26 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                              (float10)_DAT_5223a0e8),0);
      uVar23 = (local_18 << 0x10 | local_10 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar23;
      param_4[1] = uVar23;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_522297b0 @ 522297b0 ==== 
 * signature: undefined __cdecl FUN_522297b0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 522297b0-5222991b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522297b0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_8;
  
  fVar1 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0x28);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar5 = *(float *)(param_6 + 0x30);
  fVar2 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar6 = fVar3 - *param_2;
    fVar7 = fVar4 - param_2[1];
    fVar8 = fVar5 - param_2[2];
    fVar9 = param_2[4] * fVar7 + param_2[3] * fVar6 + fVar8 * param_2[5];
    if (0.0 < fVar9) {
      fVar11 = FUN_52228fa0(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               SQRT(fVar11) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_52232577();
      }
      local_8 = SUB84((double)(fVar12 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar10 = (*param_4 & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar10;
      *param_4 = 0x10100 - ((uVar10 & 0x1010100) >> 7) & 0xfefefe | uVar10;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52229920 @ 52229920 ==== 
 * signature: undefined __cdecl FUN_52229920(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 52229920-52229ae2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52229920(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x28);
  fVar8 = *(float *)(param_6 + 0x2c);
  fVar9 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = fVar7 - *param_2;
    fVar11 = fVar8 - param_2[1];
    fVar12 = fVar9 - param_2[2];
    fVar13 = param_2[4] * fVar11 + param_2[3] * fVar10 + fVar12 * param_2[5];
    if (0.0 < fVar13) {
      fVar15 = FUN_52228fa0(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar16 = (float10)fVar13 / (fVar16 * (float10)(float)SQRT(fVar15));
      }
      else {
        __adj_fdivr_m32((uint)fVar13);
        fVar16 = extraout_ST0;
      }
      local_18 = SUB84((double)((float)fVar16 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      local_10 = SUB84((double)(fVar16 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_5223a0e8),0);
      local_8 = SUB84((double)((float)fVar16 * fVar5 * fVar6 * param_9 * 255.0 +
                              (float)_DAT_5223a0e8),0);
      uVar14 = (*param_4 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe)
      ;
      *param_4 = uVar14;
      *param_4 = 0x10100 - ((uVar14 & 0x1010100) >> 7) & 0xfefefe | uVar14;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52229af0 @ 52229af0 ==== 
 * signature: undefined __cdecl FUN_52229af0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 52229af0-52229d72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52229af0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float local_3c;
  uint local_18;
  int local_10;
  uint local_8;
  
  fVar5 = *(float *)(param_6 + 0x28);
  fVar6 = *(float *)(param_6 + 0x2c);
  fVar7 = *(float *)(param_6 + 0x30);
  fVar8 = *(float *)(param_6 + 0x4c);
  fVar9 = *(float *)(param_6 + 0x50);
  fVar10 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_7 + 0x2c);
  fVar4 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar11 = fVar5 - *param_2;
    fVar12 = fVar6 - param_2[1];
    fVar13 = fVar7 - param_2[2];
    fVar14 = param_2[3] * fVar11 + param_2[4] * fVar12 + fVar13 * param_2[5];
    if (0.0 < fVar14) {
      fVar16 = FUN_52228fa0(fVar11,fVar12,fVar13);
      local_3c = *(float *)(param_6 + 0x80) * (float)SQRT(fVar16) +
                 *(float *)(param_6 + 0x84) * (float)fVar16 + *(float *)(param_6 + 0x7c);
      if (local_3c <= 1.0) {
        local_3c = 1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar16 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar14) /
                 ((float10)local_3c * (float10)(float)SQRT(fVar16));
      }
      else {
        fVar16 = FUN_52232577();
      }
      local_18 = SUB84((double)(fVar16 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar15 = (*param_4 & 0xfefefefe) +
               ((local_18 << 0x10 | local_18 << 8 | local_18) & 0xfefefefe);
      *param_4 = uVar15;
      *param_4 = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    if ((0 < (int)fVar14) &&
       (fVar11 = param_2[3] * fVar8 + param_2[4] * fVar9 + param_2[5] * fVar10, 0.0 < fVar11)) {
      local_10 = SUB84((double)(fVar11 + (float)_DAT_5223a128),0);
      if (DAT_5223c7e0 == 0) {
        fVar16 = ((float10)*(byte *)(local_10 + 0xc + param_10) * (float10)0.00390625 *
                 (float10)(fVar3 * fVar4 * param_9)) / (float10)local_3c;
      }
      else {
        __adj_fdiv_m32((uint)local_3c);
        fVar16 = extraout_ST0;
      }
      local_8 = SUB84((double)(fVar16 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      uVar15 = (param_4[1] & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe)
      ;
      param_4[1] = uVar15;
      param_4[1] = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_52229d80 @ 52229d80 ==== 
 * signature: undefined __cdecl FUN_52229d80(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 52229d80-5222a0e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52229d80(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_48;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x28);
  fVar14 = *(float *)(param_6 + 0x2c);
  fVar15 = *(float *)(param_6 + 0x30);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = fVar13 - *param_2;
    fVar20 = fVar14 - param_2[1];
    fVar21 = fVar15 - param_2[2];
    fVar22 = param_2[4] * fVar20 + param_2[5] * fVar21 + param_2[3] * fVar19;
    if (0.0 < fVar22) {
      fVar24 = FUN_52228fa0(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               SQRT(fVar24) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_5223c7e0 == 0) {
        fVar25 = (float10)fVar22 / (fVar25 * (float10)(float)SQRT(fVar24));
      }
      else {
        __adj_fdivr_m32((uint)fVar22);
        fVar25 = extraout_ST0;
      }
      local_38 = SUB84((double)(fVar25 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_5223a0e8),0);
      local_30 = SUB84((double)((float)fVar25 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      local_28 = SUB84((double)((float)fVar25 * fVar5 * fVar6 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      uVar23 = (*param_4 & 0xfefefefe) +
               ((local_38 << 0x10 | local_30 << 8 | local_28) & 0xfefefefe);
      *param_4 = uVar23;
      *param_4 = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    if ((0 < (int)fVar22) &&
       (fVar19 = param_2[3] * fVar16 + param_2[4] * fVar17 + param_2[5] * fVar18, 0.0 < fVar19)) {
      fVar25 = (float10)(fVar7 * fVar8 * param_9);
      fVar24 = (float10)(fVar9 * fVar10 * param_9);
      local_20 = SUB84(_DAT_5223a128 + (double)fVar19,0);
      if (DAT_5223c7e0 == 0) {
        fVar26 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                 (float10)local_48;
      }
      else {
        __adj_fdiv_m32((uint)local_48);
        fVar26 = extraout_ST0_00;
        fVar25 = extraout_ST1;
      }
      local_18 = SUB84((double)(fVar24 * fVar26 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      local_10 = SUB84((double)(fVar25 * fVar26 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
      local_8 = SUB84((double)(fVar26 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                              (float10)_DAT_5223a0e8),0);
      uVar23 = (param_4[1] & 0xfefefefe) +
               ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      param_4[1] = uVar23;
      param_4[1] = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_5222a0f0 @ 5222a0f0 ==== 
 * signature: undefined __cdecl FUN_5222a0f0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 5222a0f0-5222a580
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222a0f0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float10 fVar33;
  float10 extraout_ST0;
  float10 fVar34;
  float10 fVar35;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_a0;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar14 = *(float *)(param_6 + 0x28);
  fVar15 = *(float *)(param_6 + 0x2c);
  fVar16 = *(float *)(param_6 + 0x30);
  fVar17 = *(float *)(param_6 + 0x4c);
  fVar18 = *(float *)(param_6 + 0x50);
  fVar19 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  fVar20 = *(float *)(param_6 + 0x40);
  fVar21 = *(float *)(param_6 + 0x44);
  fVar22 = *(float *)(param_6 + 0x48);
  fVar23 = *(float *)(param_6 + 0x74);
  fVar24 = *(float *)(param_6 + 0x88);
  fVar25 = *(float *)(param_6 + 0x8c);
  fVar26 = *(float *)(param_6 + 0x78);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar27 = fVar14 - *param_2;
    fVar28 = fVar15 - param_2[1];
    fVar29 = fVar16 - param_2[2];
    fVar33 = FUN_52228fa0(fVar27,fVar28,fVar29);
    fVar13 = (float)fVar33;
    if ((((float10)0.0 < fVar33) && (fVar13 <= fVar23)) &&
       (fVar30 = param_2[4] * fVar15 + param_2[5] * fVar16 + param_2[3] * fVar14, 0.0 < fVar30)) {
      fVar31 = SQRT(fVar13);
      if (DAT_5223c7e0 == 0) {
        fVar33 = ((float10)fVar27 * (float10)fVar20 +
                 (float10)fVar28 * (float10)fVar21 + (float10)fVar29 * (float10)fVar22) /
                 (float10)fVar31;
      }
      else {
        __adj_fdiv_m32((uint)fVar31);
        fVar33 = extraout_ST0;
      }
      if ((float10)fVar25 < fVar33) {
        if ((float)fVar33 <= fVar24) {
          local_a0 = 1.0 - (fVar24 - (float)fVar33) * fVar26;
        }
        else {
          local_a0 = 1.0;
        }
        fVar13 = *(float *)(param_6 + 0x84) * fVar13 + *(float *)(param_6 + 0x80) * fVar31 +
                 *(float *)(param_6 + 0x7c);
        if (fVar13 <= 1.0) {
          fVar13 = 1.0;
        }
        if (DAT_5223c7e0 == 0) {
          fVar33 = ((float10)local_a0 * (float10)fVar30) / ((float10)fVar13 * (float10)fVar31);
        }
        else {
          fVar33 = FUN_52232577();
        }
        local_a0 = (float)fVar33;
        if ((float10)1.0 < fVar33) {
          local_a0 = 1.0;
        }
        local_38 = SUB84((double)(fVar3 * fVar4 * param_9 * local_a0 * 255.0 + (float)_DAT_5223a0e8)
                         ,0);
        local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * local_a0 * 255.0 + (float)_DAT_5223a0e8)
                         ,0);
        local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * local_a0 * 255.0 + (float)_DAT_5223a0e8)
                         ,0);
        uVar32 = (*param_4 & 0xfefefefe) +
                 ((local_38 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
        *param_4 = uVar32;
        *param_4 = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        if ((param_10 != 0) &&
           (fVar27 = param_2[3] * fVar17 + param_2[4] * fVar18 + param_2[5] * fVar19, 0.0 < fVar27))
        {
          fVar33 = (float10)(fVar7 * fVar8 * param_9);
          fVar34 = (float10)(fVar9 * fVar10 * param_9);
          local_20 = SUB84(_DAT_5223a128 + (double)fVar27,0);
          if (DAT_5223c7e0 == 0) {
            fVar35 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                     (float10)fVar13;
          }
          else {
            __adj_fdiv_m32((uint)fVar13);
            fVar35 = extraout_ST0_00;
            fVar33 = extraout_ST1;
          }
          fVar35 = fVar35 * (float10)local_a0;
          local_18 = SUB84((double)(fVar34 * fVar35 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
          local_10 = SUB84((double)(fVar33 * fVar35 * (float10)255.0 + (float10)_DAT_5223a0e8),0);
          local_8 = SUB84((double)(fVar35 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                                  (float10)_DAT_5223a0e8),0);
          uVar32 = (param_4[1] & 0xfefefefe) +
                   ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
          param_4[1] = uVar32;
          param_4[1] = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        }
      }
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_5222a590 @ 5222a590 ==== 
 * signature: undefined __cdecl FUN_5222a590(float * param_1)
 * body: 5222a590-5222a5ff
 */

void __cdecl FUN_5222a590(float *param_1)

{
  float fVar1;
  float *extraout_ECX;
  float10 fVar2;
  float10 extraout_ST0;
  
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1];
  if (0.0001 <= fVar1) {
    if (DAT_5223c7e0 == 0) {
      fVar2 = (float10)1.0 / SQRT((float10)fVar1);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      param_1 = extraout_ECX;
      fVar2 = extraout_ST0;
    }
    *param_1 = (float)((float10)*param_1 * fVar2);
    param_1[1] = (float)((float10)param_1[1] * fVar2);
    param_1[2] = (float)(fVar2 * (float10)param_1[2]);
  }
  return;
}



/* ==== FUN_5222a600 @ 5222a600 ==== 
 * signature: undefined __cdecl FUN_5222a600(float param_1, float param_2, float param_3, int param_4, float * param_5, int param_6, uint * param_7, int param_8, int param_9, undefined4 * param_10, int param_11, float param_12, int param_13)
 * body: 5222a600-5222afd6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222a600(float param_1,float param_2,float param_3,int param_4,float *param_5,int param_6,
            uint *param_7,int param_8,int param_9,undefined4 *param_10,int param_11,float param_12,
            int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  uint *puVar15;
  int iVar16;
  float10 fVar17;
  float10 extraout_ST0;
  longlong lVar18;
  int local_8c;
  int local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_70;
  int local_6c;
  float local_68;
  int iStack_60;
  int iStack_58;
  uint uStack_50;
  int iStack_48;
  int iStack_40;
  uint uStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_8;
  
  uVar7 = (uint)(param_13 != 0);
  iVar9 = FUN_52227fa0((float *)(param_11 + 4));
  if ((iVar9 == 0) ||
     ((uVar7 != 0 && (iVar9 = FUN_52227fa0((float *)(param_11 + 0x24)), iVar9 == 0)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  lVar18 = __ftol();
  local_88 = (int)lVar18;
  if (local_88 < 0) {
    local_88 = 0;
  }
  else if (0xff < local_88) {
    local_88 = 0xff;
  }
  fVar1 = *(float *)(param_11 + 0x14);
  fVar2 = *(float *)(param_11 + 0x18);
  fVar3 = *(float *)(param_11 + 0x34);
  fVar4 = *(float *)(param_11 + 0x1c);
  fVar5 = *(float *)(param_11 + 0x38);
  fVar6 = *(float *)(param_11 + 0x3c);
  uVar10 = local_88 << 0x18;
  lVar18 = __ftol();
  iVar9 = (int)lVar18;
  lVar18 = __ftol();
  iVar16 = (int)lVar18;
  lVar18 = __ftol();
  uVar11 = (uint)lVar18;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (0xff < iVar9) {
    iVar9 = 0xff;
  }
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  else if (0xff < iVar16) {
    iVar16 = 0xff;
  }
  if ((int)uVar11 < 0) {
    uVar11 = 0;
  }
  else if (0xff < (int)uVar11) {
    uVar11 = 0xff;
  }
  local_7c = 0;
  local_6c = 0;
  uVar11 = iVar16 << 8 | iVar9 << 0x10 | uVar11 | uVar10;
  puVar12 = param_10;
  iVar9 = param_9;
  if (0 < param_9) {
    do {
      if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
        if (puVar12[1] == 1) {
          local_6c = local_6c + 1;
        }
        else {
          local_7c = local_7c + 1;
        }
      }
      iVar9 = iVar9 + -1;
      puVar12 = puVar12 + 0x25;
    } while (iVar9 != 0);
  }
  do {
    if (param_4 < 1) {
      return;
    }
    local_8c = param_4;
    if (local_7c != 0) {
      if (0x100 < param_4) {
        local_8c = 0x100;
      }
      if (local_7c != 0) {
        if (local_6c == 0) {
          if (0 < local_8c) {
            iVar9 = local_8c;
            pfVar14 = (float *)&DAT_5223e428;
            do {
              *pfVar14 = (fVar1 * param_1 + fVar3) * param_12;
              pfVar14[1] = (fVar2 * param_2 + fVar5) * param_12;
              iVar9 = iVar9 + -1;
              pfVar14[2] = (fVar4 * param_3 + fVar6) * param_12;
              pfVar14 = pfVar14 + 3;
            } while (iVar9 != 0);
          }
        }
        else if (0 < local_8c) {
          iVar9 = local_8c;
          puVar12 = &DAT_5223e428;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
        if ((param_13 != 0) && (0 < local_8c)) {
          iVar9 = local_8c;
          puVar12 = &DAT_5223f028;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
      }
    }
    iVar9 = 0;
    local_70 = 0;
    if (0 < param_9) {
      local_84 = param_9;
      puVar12 = param_10;
      do {
        local_68 = param_12;
        if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
          if (puVar12[1] == 1) {
            if (((!bVar8) || (0.001 <= ABS((float)puVar12[3] - (float)puVar12[4]))) ||
               (0.001 <= ABS((float)puVar12[3] - (float)puVar12[5]))) {
              local_78 = 0;
            }
            else {
              local_78 = 1;
            }
            switch(*puVar12) {
            case 1:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5223c218)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 2:
              if (iVar9 == 0) {
                FUN_5222b000(param_4,param_7,param_8,uVar11);
              }
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5223c238)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 4:
              fVar17 = FUN_52228fa0((float)puVar12[10],(float)puVar12[0xb],(float)puVar12[0xc]);
              if (DAT_5223c7e0 == 0) {
                fVar17 = (float10)1.0 /
                         (SQRT(fVar17) * (float10)(float)puVar12[0x20] +
                          (float10)(float)puVar12[0x21] * fVar17 + (float10)(float)puVar12[0x1f]);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                fVar17 = extraout_ST0;
              }
              local_68 = (float)fVar17;
              if ((float10)1.0 < fVar17) {
                local_68 = 1.0;
              }
            case 3:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5223c1f8)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,local_68,
                         param_13);
            }
          }
          else {
            switch(*puVar12) {
            case 1:
              FUN_5222b2a0(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 2:
              FUN_5222b710(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 3:
            case 4:
              FUN_5222b030(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            default:
              goto switchD_5222a93b_default;
            }
            local_70 = 2;
          }
        }
switchD_5222a93b_default:
        puVar12 = puVar12 + 0x25;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    iVar9 = iVar9 + local_70;
    if (iVar9 == 0) {
      FUN_5222b000(param_4,param_7,param_8,uVar11);
    }
    else if (iVar9 == 2) {
      if (0 < local_8c) {
        iVar9 = 0;
        local_84 = local_8c;
        puVar15 = param_7;
        do {
          iStack_60 = SUB84((double)(*(float *)((int)&DAT_5223e428 + iVar9) * 255.0 +
                                    (float)_DAT_5223a0e8),0);
          iStack_58 = SUB84((double)(*(float *)((int)&DAT_5223e42c + iVar9) * 255.0 +
                                    (float)_DAT_5223a0e8),0);
          uStack_50 = SUB84((double)(*(float *)((int)&DAT_5223e430 + iVar9) * 255.0 +
                                    (float)_DAT_5223a0e8),0);
          if (iStack_60 < 0) {
            iStack_60 = 0;
          }
          else if (0xff < iStack_60) {
            iStack_60 = 0xff;
          }
          if (iStack_58 < 0) {
            iStack_58 = 0;
          }
          else if (0xff < iStack_58) {
            iStack_58 = 0xff;
          }
          if ((int)uStack_50 < 0) {
            uStack_50 = 0;
          }
          else if (0xff < (int)uStack_50) {
            uStack_50 = 0xff;
          }
          *puVar15 = iStack_58 << 8 | iStack_60 << 0x10 | uStack_50 | uVar10;
          if (param_13 == 0) {
            puVar15[1] = uVar10;
          }
          else {
            iStack_48 = SUB84((double)(*(float *)((int)&DAT_5223f028 + iVar9) *
                                       *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_5223a0e8),0
                             );
            iStack_40 = SUB84((double)(*(float *)((int)&DAT_5223f02c + iVar9) *
                                       *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_5223a0e8),0
                             );
            uStack_38 = SUB84((double)(*(float *)((int)&DAT_5223f030 + iVar9) *
                                       *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_5223a0e8),0
                             );
            if (iStack_48 < 0) {
              iStack_48 = 0;
            }
            else if (0xff < iStack_48) {
              iStack_48 = 0xff;
            }
            if (iStack_40 < 0) {
              iStack_40 = 0;
            }
            else if (0xff < iStack_40) {
              iStack_40 = 0xff;
            }
            if ((int)uStack_38 < 0) {
              uStack_38 = 0;
            }
            else if (0xff < (int)uStack_38) {
              uStack_38 = 0xff;
            }
            puVar15[1] = iStack_40 << 8 | iStack_48 << 0x10 | uStack_38 | uVar10;
          }
          puVar15 = (uint *)((int)puVar15 + param_8);
          iVar9 = iVar9 + 0xc;
          local_84 = local_84 + -1;
        } while (local_84 != 0);
      }
    }
    else if ((iVar9 == 3) && (0 < local_8c)) {
      iVar9 = 0;
      local_84 = local_8c;
      puVar15 = param_7;
      do {
        uVar13 = *puVar15;
        iStack_30 = SUB84((double)(*(float *)((int)&DAT_5223e428 + iVar9) * 255.0 +
                                  (float)_DAT_5223a0e8),0);
        iStack_30 = ((uVar13 & 0xff0000) >> 0x10) + iStack_30;
        iStack_28 = SUB84((double)(*(float *)((int)&DAT_5223e42c + iVar9) * 255.0 +
                                  (float)_DAT_5223a0e8),0);
        iStack_28 = (uVar13 >> 8 & 0xff) + iStack_28;
        iStack_20 = SUB84((double)(*(float *)((int)&DAT_5223e430 + iVar9) * 255.0 +
                                  (float)_DAT_5223a0e8),0);
        uVar13 = (uVar13 & 0xff) + iStack_20;
        if (iStack_30 < 0) {
          iStack_30 = 0;
        }
        else if (0xff < iStack_30) {
          iStack_30 = 0xff;
        }
        if (iStack_28 < 0) {
          iStack_28 = 0;
        }
        else if (0xff < iStack_28) {
          iStack_28 = 0xff;
        }
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0xff < (int)uVar13) {
          uVar13 = 0xff;
        }
        uVar13 = iStack_28 << 8 | iStack_30 << 0x10 | uVar13 | uVar10;
        *puVar15 = uVar13;
        if (param_13 == 0) {
          puVar15[1] = uVar10;
        }
        else {
          uVar13 = uVar13 + 1;
          iStack_18 = SUB84((double)(*(float *)((int)&DAT_5223f028 + iVar9) *
                                     *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_5223a0e8),0);
          iStack_18 = ((uVar13 & 0xff0000) >> 0x10) + iStack_18;
          iStack_10 = SUB84((double)(*(float *)((int)&DAT_5223f02c + iVar9) *
                                     *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_5223a0e8),0);
          iStack_10 = (uVar13 >> 8 & 0xff) + iStack_10;
          iStack_8 = SUB84((double)(*(float *)((int)&DAT_5223f030 + iVar9) *
                                    *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_5223a0e8),0);
          uVar13 = (uVar13 & 0xff) + iStack_8;
          if (iStack_18 < 0) {
            iStack_18 = 0;
          }
          else if (0xff < iStack_18) {
            iStack_18 = 0xff;
          }
          if (iStack_10 < 0) {
            iStack_10 = 0;
          }
          else if (0xff < iStack_10) {
            iStack_10 = 0xff;
          }
          if ((int)uVar13 < 0) {
            uVar13 = 0;
          }
          else if (0xff < (int)uVar13) {
            uVar13 = 0xff;
          }
          puVar15[1] = iStack_10 << 8 | iStack_18 << 0x10 | uVar13 | uVar10;
        }
        puVar15 = (uint *)((int)puVar15 + param_8);
        iVar9 = iVar9 + 0xc;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    param_5 = (float *)((int)param_5 + param_6 * local_8c);
    param_4 = param_4 - local_8c;
    param_7 = (uint *)((int)param_7 + param_8 * local_8c);
  } while( true );
}



/* ==== FUN_5222b000 @ 5222b000 ==== 
 * signature: undefined __cdecl FUN_5222b000(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 5222b000-5222b024
 */

void __cdecl FUN_5222b000(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *param_2 = param_4;
    param_2[1] = 0;
    param_2 = (undefined4 *)((int)param_2 + param_3);
  }
  return;
}



/* ==== FUN_5222b030 @ 5222b030 ==== 
 * signature: undefined __cdecl FUN_5222b030(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 5222b030-5222b298
 */

void __cdecl
FUN_5222b030(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  longlong lVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    local_2c = *(float *)(param_6 + 0x40);
    local_28 = *(float *)(param_6 + 0x44);
    local_24 = *(float *)(param_6 + 0x48);
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar3 = 0;
      local_20 = param_1;
      do {
        fVar1 = param_2[4] * local_28 + param_2[3] * local_2c + param_2[5] * local_24;
        if (0.0 < fVar1) {
          *(float *)((int)&DAT_5223e428 + iVar3) =
               fVar1 * local_10 + *(float *)((int)&DAT_5223e428 + iVar3);
          *(float *)((int)&DAT_5223e42c + iVar3) =
               fVar1 * local_c + *(float *)((int)&DAT_5223e42c + iVar3);
          *(float *)((int)&DAT_5223e430 + iVar3) =
               fVar1 * local_8 + *(float *)((int)&DAT_5223e430 + iVar3);
          if ((param_10 != 0) && ((*(uint *)(param_6 + 0x90) & 2) == 0)) {
            if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
              local_38 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_34 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_38 = *param_2 - *(float *)(param_6 + 0x58);
              local_34 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = param_2[2];
            }
            local_30 = local_30 - *(float *)(param_6 + 0x60);
            FUN_5222a590(&local_38);
            local_1c = local_2c - local_38;
            local_18 = local_28 - local_34;
            local_14 = local_24 - local_30;
            FUN_5222a590(&local_1c);
            if (0.0 < param_2[4] * local_18 + param_2[3] * local_1c + param_2[5] * local_14) {
              lVar5 = __ftol();
              iVar2 = (int)lVar5;
              fVar4 = (((float10)1.0 - (extraout_ST0 - (float10)iVar2)) *
                       (float10)*(byte *)(iVar2 + 0xc + param_10) +
                      (float10)*(byte *)(iVar2 + 0xd + param_10) * (extraout_ST0 - (float10)iVar2))
                      * (float10)0.003921569;
              fVar1 = (float)fVar4;
              if ((float10)0.001 < fVar4) {
                *(float *)((int)&DAT_5223f028 + iVar3) =
                     *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_5223f028 + iVar3);
                *(float *)((int)&DAT_5223f02c + iVar3) =
                     *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_5223f02c + iVar3);
                *(float *)((int)&DAT_5223f030 + iVar3) =
                     *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_5223f030 + iVar3);
              }
            }
          }
        }
        iVar3 = iVar3 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  return;
}



/* ==== FUN_5222b2a0 @ 5222b2a0 ==== 
 * signature: undefined __cdecl FUN_5222b2a0(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 5222b2a0-5222b70a
 */

void __cdecl
FUN_5222b2a0(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar11;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  longlong lVar12;
  float local_50;
  float local_4c;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  local_38 = *(float *)(param_6 + 0x2c);
  local_3c = *(float *)(param_6 + 0x28);
  local_34 = *(float *)(param_6 + 0x30);
  if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
    if (DAT_5223c7e0 == 0) {
      fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 100);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 100));
      fVar10 = extraout_ST0;
    }
    local_3c = (float)fVar10;
    if (DAT_5223c7e0 == 0) {
      fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x68);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
      fVar10 = extraout_ST0_00;
    }
    local_38 = (float)fVar10;
    if (DAT_5223c7e0 == 0) {
      fVar10 = (float10)local_34 / (float10)*(float *)(param_6 + 0x6c);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
      fVar10 = extraout_ST0_01;
    }
    local_34 = (float)fVar10;
  }
  local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
  local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
  local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
  if (0 < param_1) {
    iVar7 = 0;
    local_14 = param_1;
    do {
      uVar5 = *(uint *)(param_6 + 0x90);
      if ((uVar5 & 0x100000) == 0) {
        local_50 = *(float *)(param_6 + 100) * *param_2;
        local_4c = *(float *)(param_6 + 0x68) * param_2[1];
        fVar1 = *(float *)(param_6 + 0x6c) * param_2[2];
      }
      else {
        local_50 = *param_2;
        local_4c = param_2[1];
        fVar1 = param_2[2];
      }
      local_4c = local_38 - local_4c;
      local_50 = local_3c - local_50;
      fVar1 = local_34 - fVar1;
      fVar3 = local_50 * local_50 + fVar1 * fVar1 + local_4c * local_4c;
      if (((fVar3 < *(float *)(param_6 + 0x74)) && (ABS(fVar3) != 0.0)) &&
         (fVar4 = param_2[3] * local_50 + param_2[4] * local_4c + param_2[5] * fVar1, 0.0 < fVar4))
      {
        local_44 = 0.0;
        fVar2 = (float)SQRT((float10)fVar3);
        uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x10000) == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_AC & 1) * 0x40000;
        if (DAT_5223c7e0 == 0) {
          fVar10 = (float10)fVar4 / SQRT((float10)fVar3);
        }
        else {
          __adj_fdivr_m32((uint)fVar4);
          uVar5 = extraout_ECX;
          fVar10 = extraout_ST0_02;
        }
        in_NT = (uVar9 & 0x4000) != 0;
        bVar8 = (uVar9 & 0x400) != 0;
        in_IF = (uVar9 & 0x200) != 0;
        in_TF = (uVar9 & 0x100) != 0;
        in_AF = (uVar9 & 0x10) != 0;
        in_ID = (uVar9 & 0x200000) != 0;
        in_AC = (uVar9 & 0x40000) != 0;
        if ((uVar9 & 0x40) == 0) {
          local_44 = *(float *)(param_6 + 0x7c);
        }
        if ((uVar5 & 0x60000) != 0) {
          uVar9 = (uint)in_NT * 0x4000 | (uint)bVar8 * 0x400 | (uint)in_IF * 0x200 |
                  (uint)in_TF * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 | (uint)in_AF * 0x10 |
                  (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
          if (DAT_5223c7e0 == 0) {
            fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                     (float10)*(float *)(param_6 + 0x70);
          }
          else {
            __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
            uVar5 = extraout_ECX_00;
            fVar11 = extraout_ST0_03;
          }
          in_NT = (uVar9 & 0x4000) != 0;
          bVar8 = (uVar9 & 0x400) != 0;
          in_IF = (uVar9 & 0x200) != 0;
          in_TF = (uVar9 & 0x100) != 0;
          in_AF = (uVar9 & 0x10) != 0;
          in_ID = (uVar9 & 0x200000) != 0;
          in_AC = (uVar9 & 0x40000) != 0;
          fVar3 = (float)fVar11;
          if ((uVar9 & 0x40) == 0) {
            local_44 = *(float *)(param_6 + 0x80) * fVar3 + local_44;
          }
          if ((uVar5 & 0x40000) != 0) {
            local_44 = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_44;
          }
        }
        fVar3 = (float)fVar10 * local_44;
        *(float *)((int)&DAT_5223e428 + iVar7) =
             local_10 * fVar3 + *(float *)((int)&DAT_5223e428 + iVar7);
        *(float *)((int)&DAT_5223e42c + iVar7) =
             local_c * fVar3 + *(float *)((int)&DAT_5223e42c + iVar7);
        *(float *)((int)&DAT_5223e430 + iVar7) =
             fVar3 * local_8 + *(float *)((int)&DAT_5223e430 + iVar7);
        if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)1.0 / (float10)fVar2;
          }
          else {
            uVar5 = __adj_fdivr_m32(0x3f800000);
            fVar10 = extraout_ST0_04;
          }
          if ((uVar5 & 0x200000) == 0) {
            if ((uVar5 & 0x100000) == 0) {
              local_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_28 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_2c = *param_2 - *(float *)(param_6 + 0x58);
              local_28 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = param_2[2];
            }
            local_24 = local_24 - *(float *)(param_6 + 0x60);
            FUN_5222a590(&local_2c);
            local_20 = (float)((float10)local_50 * fVar10) - local_2c;
            local_1c = (float)((float10)local_4c * fVar10) - local_28;
            local_18 = (float)(fVar10 * (float10)fVar1) - local_24;
            FUN_5222a590(&local_20);
          }
          else {
            local_18 = (float)(fVar10 * (float10)fVar1);
            local_20 = (float)((float10)local_50 * fVar10);
            local_1c = (float)((float10)local_4c * fVar10);
          }
          if (0.0 < param_2[4] * local_1c + param_2[3] * local_20 + param_2[5] * local_18) {
            lVar12 = __ftol();
            iVar6 = (int)lVar12;
            fVar10 = (((float10)1.0 - (extraout_ST0_05 - (float10)iVar6)) *
                      (float10)*(byte *)(param_10 + 0xc + iVar6) +
                     (float10)*(byte *)(param_10 + 0xd + iVar6) * (extraout_ST0_05 - (float10)iVar6)
                     ) * (float10)local_44 * (float10)0.003921569;
            fVar1 = (float)fVar10;
            if ((float10)0.001 < fVar10) {
              *(float *)((int)&DAT_5223f028 + iVar7) =
                   *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_5223f028 + iVar7);
              *(float *)((int)&DAT_5223f02c + iVar7) =
                   *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_5223f02c + iVar7);
              *(float *)((int)&DAT_5223f030 + iVar7) =
                   *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_5223f030 + iVar7);
            }
          }
        }
      }
      iVar7 = iVar7 + 0xc;
      param_2 = (float *)((int)param_2 + param_3);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}



/* ==== FUN_5222b710 @ 5222b710 ==== 
 * signature: undefined __cdecl FUN_5222b710(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 5222b710-5222bc72
 */

void __cdecl
FUN_5222b710(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar11;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  longlong lVar12;
  float local_58;
  float local_54;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  if ((*(int *)(param_6 + 8) != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 1) != 0)) {
    fVar1 = *(float *)(param_6 + 0x88) - *(float *)(param_6 + 0x8c);
    local_40 = *(float *)(param_6 + 0x28);
    local_3c = *(float *)(param_6 + 0x2c);
    local_38 = *(float *)(param_6 + 0x30);
    if (fVar1 == 0.0) {
      local_34 = 1.0;
    }
    else {
      if (DAT_5223c7e0 == 0) {
        fVar10 = (float10)1.0 / (float10)fVar1;
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        uVar5 = extraout_ECX;
        fVar10 = extraout_ST0;
      }
      local_34 = (float)fVar10;
    }
    if ((uVar5 & 0x100000) == 0) {
      if (DAT_5223c7e0 == 0) {
        fVar10 = (float10)local_40 / (float10)*(float *)(param_6 + 100);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 100));
        fVar10 = extraout_ST0_00;
      }
      local_40 = (float)fVar10;
      if (DAT_5223c7e0 == 0) {
        fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 0x68);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
        fVar10 = extraout_ST0_01;
      }
      local_3c = (float)fVar10;
      if (DAT_5223c7e0 == 0) {
        fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x6c);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
        fVar10 = extraout_ST0_02;
      }
      local_38 = (float)fVar10;
    }
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar7 = 0;
      local_14 = param_1;
      do {
        uVar5 = *(uint *)(param_6 + 0x90);
        if ((uVar5 & 0x100000) == 0) {
          local_58 = *(float *)(param_6 + 100) * *param_2;
          local_54 = param_2[1] * *(float *)(param_6 + 0x68);
          fVar1 = param_2[2] * *(float *)(param_6 + 0x6c);
        }
        else {
          local_58 = *param_2;
          local_54 = param_2[1];
          fVar1 = param_2[2];
        }
        local_54 = local_3c - local_54;
        local_58 = local_40 - local_58;
        fVar1 = local_38 - fVar1;
        fVar4 = local_58 * local_58 + fVar1 * fVar1 + local_54 * local_54;
        if (((fVar4 < *(float *)(param_6 + 0x74)) && (ABS(fVar4) != 0.0)) &&
           (fVar3 = param_2[4] * local_54 + param_2[5] * fVar1 + param_2[3] * local_58, 0.0 < fVar3)
           ) {
          fVar2 = (float)SQRT((float10)fVar4);
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)fVar3 / SQRT((float10)fVar4);
          }
          else {
            __adj_fdivr_m32((uint)fVar3);
            uVar5 = extraout_ECX_00;
            fVar10 = extraout_ST0_03;
          }
          fVar4 = *(float *)(param_6 + 0x44) * local_54 +
                  *(float *)(param_6 + 0x40) * local_58 + *(float *)(param_6 + 0x48) * fVar1;
          if (*(float *)(param_6 + 0x8c) * fVar2 < fVar4) {
            local_4c = 0.0;
            if ((uVar5 & 0x10000) != 0) {
              local_4c = *(float *)(param_6 + 0x7c);
            }
            if ((uVar5 & 0x60000) != 0) {
              uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                      (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 |
                      (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                      (uint)(in_AC & 1) * 0x40000;
              if (DAT_5223c7e0 == 0) {
                fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                         (float10)*(float *)(param_6 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                uVar5 = extraout_ECX_01;
                fVar11 = extraout_ST0_04;
              }
              in_NT = (uVar9 & 0x4000) != 0;
              bVar8 = (uVar9 & 0x400) != 0;
              in_IF = (uVar9 & 0x200) != 0;
              in_TF = (uVar9 & 0x100) != 0;
              in_AF = (uVar9 & 0x10) != 0;
              in_ID = (uVar9 & 0x200000) != 0;
              in_AC = (uVar9 & 0x40000) != 0;
              fVar3 = (float)fVar11;
              if ((uVar9 & 0x40) == 0) {
                local_4c = *(float *)(param_6 + 0x80) * fVar3 + local_4c;
              }
              if ((uVar5 & 0x40000) != 0) {
                local_4c = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_4c;
              }
            }
            if (fVar4 < *(float *)(param_6 + 0x88) * fVar2) {
              if (DAT_5223c7e0 == 0) {
                fVar11 = (float10)fVar4 / (float10)fVar2;
              }
              else {
                __adj_fdiv_m32((uint)fVar2);
                uVar5 = extraout_ECX_02;
                fVar11 = extraout_ST0_05;
              }
              fVar11 = (fVar11 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_34;
              if ((uVar5 & 0x80000) == 0) {
                fVar11 = (float10)FUN_52233212(uVar5);
              }
              local_4c = (float)fVar11 * local_4c;
            }
            fVar4 = (float)fVar10 * local_4c;
            *(float *)((int)&DAT_5223e428 + iVar7) =
                 local_10 * fVar4 + *(float *)((int)&DAT_5223e428 + iVar7);
            *(float *)((int)&DAT_5223e42c + iVar7) =
                 local_c * fVar4 + *(float *)((int)&DAT_5223e42c + iVar7);
            *(float *)((int)&DAT_5223e430 + iVar7) =
                 fVar4 * local_8 + *(float *)((int)&DAT_5223e430 + iVar7);
            if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
              if (DAT_5223c7e0 == 0) {
                fVar10 = (float10)1.0 / (float10)fVar2;
              }
              else {
                uVar5 = __adj_fdivr_m32(0x3f800000);
                fVar10 = extraout_ST0_06;
              }
              if ((uVar5 & 0x200000) == 0) {
                if ((uVar5 & 0x100000) == 0) {
                  fStack_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] * *(float *)(param_6 + 0x68) - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2] * *(float *)(param_6 + 0x6c);
                }
                else {
                  fStack_2c = *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2];
                }
                fStack_24 = fStack_24 - *(float *)(param_6 + 0x60);
                FUN_5222a590(&fStack_2c);
                fStack_20 = (float)((float10)local_58 * fVar10) - fStack_2c;
                fStack_1c = (float)((float10)local_54 * fVar10) - fStack_28;
                fStack_18 = (float)(fVar10 * (float10)fVar1) - fStack_24;
                FUN_5222a590(&fStack_20);
              }
              else {
                fStack_18 = (float)(fVar10 * (float10)fVar1);
                fStack_20 = (float)((float10)local_58 * fVar10);
                fStack_1c = (float)((float10)local_54 * fVar10);
              }
              if (0.0 < param_2[3] * fStack_20 + param_2[5] * fStack_18 + param_2[4] * fStack_1c) {
                lVar12 = __ftol();
                iVar6 = (int)lVar12;
                fVar10 = (((float10)1.0 - (extraout_ST0_07 - (float10)iVar6)) *
                          (float10)*(byte *)(iVar6 + 0xc + param_10) +
                         (float10)*(byte *)(iVar6 + 0xd + param_10) *
                         (extraout_ST0_07 - (float10)iVar6)) * (float10)local_4c *
                         (float10)0.003921569;
                fVar1 = (float)fVar10;
                if ((float10)0.001 < fVar10) {
                  *(float *)((int)&DAT_5223f028 + iVar7) =
                       *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_5223f028 + iVar7);
                  *(float *)((int)&DAT_5223f02c + iVar7) =
                       *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_5223f02c + iVar7);
                  *(float *)((int)&DAT_5223f030 + iVar7) =
                       *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_5223f030 + iVar7);
                }
              }
            }
          }
        }
        iVar7 = iVar7 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return;
}



/* ==== RLDDIDDrawCreateDriver @ 5222bc80 ==== 
 * signature: undefined4 * __cdecl RLDDIDDrawCreateDriver(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 5222bc80-5222c1c3
 */

undefined4 * __cdecl
RLDDIDDrawCreateDriver(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
  undefined1 **ppuVar4;
  undefined4 *puVar5;
  int *unaff_retaddr;
  undefined4 uStack0000005c;
  int *piVar6;
  undefined1 *puStack_98;
  int *piVar7;
  undefined1 *puStack_90;
  int iStack_38;
  undefined4 uStack_24;
  int *apiStack_10 [3];
  int *piStack_4;
  
                    /* 0xbc80  14  RLDDIDDrawCreateDriver */
  Ordinal_93();
  if (unaff_retaddr == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_4 == 0) {
    return (undefined4 *)0x0;
  }
  puStack_90 = &stack0xffffff88;
  iVar1 = (*RLDDIMalloc)();
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar5 = unaff_EDI;
  for (iVar1 = 0xa4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[5] = FUN_5222c480;
  unaff_EDI[6] = FUN_5222c690;
  unaff_EDI[8] = unaff_retaddr;
  unaff_EDI[9] = *(undefined4 *)(unaff_retaddr[1] + 4);
  unaff_EDI[10] = piStack_4;
  unaff_EDI[0xb] = unaff_retaddr;
  unaff_EDI[0xc] = param_1;
  unaff_EDI[0x15] = param_4;
  unaff_EDI[0x12] = *(undefined4 *)(param_4 + 0x38);
  unaff_EDI[0x14] = *(undefined4 *)(param_4 + 0x564);
  unaff_EDI[0x16] = *(undefined4 *)(param_4 + 0x3c);
  if ((unaff_EDI[0x12] == 0) || (iVar1 = unaff_EDI[0x16], iVar1 == 0)) {
    puStack_98 = (undefined1 *)0x5222c1ba;
    (*RLDDIFree)();
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)&stack0xffffff88;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (unaff_retaddr != (int *)0x0) {
    iVar3 = (**(code **)(*unaff_retaddr + 0x58))();
    if (iVar3 != 0) {
      puStack_98 = (undefined1 *)0x5222bdda;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
    puStack_98 = (undefined1 *)0x5222bdee;
    uVar2 = FUN_5222c3f0(uStack_24);
    if ((*(uint *)(iVar1 + 0xa4) & uVar2) == 0) {
      puStack_98 = (undefined1 *)0x5222be06;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
  }
  puVar5 = (undefined4 *)&stack0xffffff88;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (piStack_4 != (int *)0x0) {
    iVar3 = (**(code **)(*piStack_4 + 0x58))();
    if (iVar3 != 0) {
      puStack_98 = (undefined1 *)0x5222be51;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
    puStack_98 = (undefined1 *)0x5222be65;
    uVar2 = FUN_5222c3f0(uStack_24);
    if ((*(uint *)(iVar1 + 0xa0) & uVar2) == 0) {
      puStack_98 = (undefined1 *)0x5222be7d;
      (*RLDDIFree)();
      return (undefined4 *)0x0;
    }
  }
  puStack_98 = &stack0xffffff84;
  piVar7 = (int *)0x14;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x21] = 0;
  (*RLDDIMalloc)();
  *unaff_EBP = 0;
  unaff_EBP[1] = 0;
  unaff_EBP[2] = 0;
  unaff_EBP[3] = 0;
  unaff_EBP[4] = 0;
  puVar5 = (undefined4 *)&stack0xffffff80;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (*(int *)(iVar1 + 0xac) != *(int *)(iVar1 + 0xb0)) {
    *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xb0);
  }
  if ((*(int *)(iVar1 + 0xb0) != 0) && (*(uint *)(iVar1 + 0xb4) < 0x14)) {
    *(undefined4 *)(iVar1 + 0xb4) = 0x14;
  }
  iVar1 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,&stack0xffffff80);
  if (iVar1 != 0) {
    FUN_5222c480((int)puStack_98);
    return (undefined4 *)0x0;
  }
  piVar7[1] = *(int *)(puStack_98 + 0x80);
  if (piVar7[1] != 0) {
    **(undefined4 **)(puStack_98 + 0x80) = piVar7 + 1;
  }
  piVar6 = (int *)0x14;
  *(int **)(puStack_98 + 0x80) = piVar7;
  *piVar7 = (int)(puStack_98 + 0x80);
  (*RLDDIMalloc)();
  uRam00000000 = 0;
  uRam00000004 = 0;
  uRam00000008 = 0;
  uRam0000000c = 0;
  uRam00000010 = 0;
  ppuVar4 = &puStack_98;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar4 = (undefined1 *)0x0;
    ppuVar4 = ppuVar4 + 1;
  }
  puStack_98 = (undefined1 *)0x6c;
  iVar1 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,&puStack_98,8,0);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  piVar6[1] = (int)apiStack_10[0];
  if (piVar6[1] != 0) {
    *apiStack_10[0] = (int)(piVar6 + 1);
  }
  *piVar6 = (int)apiStack_10;
  apiStack_10[0] = piVar6;
  iVar1 = FUN_5222c1d0((int)&stack0xffffff6c);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_5222c320((int)&stack0xffffff6c);
  if (iVar1 != 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)&stack0x0000003c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar1 = FUN_52221050((int)&stack0xffffff6c);
  if (iVar1 == 0) {
    FUN_5222c480((int)&stack0xffffff6c);
    return (undefined4 *)0x0;
  }
  uStack0000005c = 0x1fff000;
  *(undefined4 *)(iStack_38 + 0x1e8) = 0x8000000;
  *(undefined4 *)(iStack_38 + 0x1f0) = 0;
  *(undefined4 *)(iStack_38 + 0x1ec) = 0x8000000;
  *(undefined4 *)(iStack_38 + 500) = 0;
  RLDDIPushDriver(*(int **)(param_4 + 0x54c),(undefined4 *)&stack0xffffff6c);
  return (undefined4 *)&stack0xffffff6c;
}



/* ==== FUN_5222c1d0 @ 5222c1d0 ==== 
 * signature: int __cdecl FUN_5222c1d0(int param_1)
 * body: 5222c1d0-5222c28d
 */

int __cdecl FUN_5222c1d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined4 local_6c [17];
  uint uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(*(int **)(param_1 + 0x28),local_6c);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_6c[1];
    *(undefined4 *)(param_1 + 0x10) = local_6c[0];
    if ((uStack_28 & 0x28) == 0) {
      *(undefined4 *)(param_1 + 0x88) = uStack_1c;
      *(undefined4 *)(param_1 + 0x94) = uStack_18;
      *(undefined4 *)(param_1 + 0xa0) = uStack_14;
      FUN_5222c290(param_1);
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      puVar3 = (undefined4 *)&stack0xffffff8c;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,&stack0xffffff8c);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xc) != unaff_EBX) {
        return 0;
      }
      if (*(int *)(param_1 + 0x10) != 0x6c) {
        return 0;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_5222c290 @ 5222c290 ==== 
 * signature: undefined __cdecl FUN_5222c290(int param_1)
 * body: 5222c290-5222c319
 */

void __cdecl FUN_5222c290(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (uVar1 = *(uint *)(param_1 + 0x88); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x90) = iVar2;
  iVar3 = 0;
  *(int *)(param_1 + 0x8c) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0x88) >> ((byte)iVar2 & 0x1f)));
  for (uVar1 = *(uint *)(param_1 + 0x94); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x9c) = iVar3;
  iVar2 = 0;
  *(int *)(param_1 + 0x98) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0x94) >> ((byte)iVar3 & 0x1f)));
  for (uVar1 = *(uint *)(param_1 + 0xa0); (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 0xa8) = iVar2;
  *(int *)(param_1 + 0xa4) =
       (int)(0xff / (longlong)((int)*(uint *)(param_1 + 0xa0) >> ((byte)iVar2 & 0x1f)));
  return;
}



/* ==== FUN_5222c320 @ 5222c320 ==== 
 * signature: undefined4 __cdecl FUN_5222c320(int param_1)
 * body: 5222c320-5222c3ea
 */

undefined4 __cdecl FUN_5222c320(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD local_18 [4];
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  pDVar3 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar3 = 0;
    pDVar3 = pDVar3 + 1;
  }
  local_18[0] = *(DWORD *)(param_1 + 0x24);
  local_18[1] = *(undefined4 *)(param_1 + 0x28);
  local_18[2] = *(undefined4 *)(param_1 + 0x2c);
  local_18[3] = GetCurrentProcessId();
  if (*(int *)(*(int *)(param_1 + 0x54) + 0x550) - *(int *)(param_1 + 0x54) == 0x554) {
    local_8 = 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 4))(&stack0xffffffe4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (local_18[3] == 0)) {
    *(DWORD *)(param_1 + 100) = local_18[2];
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_5222c3f0 @ 5222c3f0 ==== 
 * signature: undefined4 __cdecl FUN_5222c3f0(undefined4 param_1)
 * body: 5222c3f0-5222c435
 */

undefined4 __cdecl FUN_5222c3f0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0x4000;
  case 2:
    return 0x2000;
  default:
    return 0;
  case 4:
    return 0x1000;
  case 8:
    return 0x800;
  case 0x10:
    return 0x400;
  case 0x18:
    return 0x200;
  case 0x20:
    return 0x100;
  }
}



/* ==== FUN_5222c480 @ 5222c480 ==== 
 * signature: undefined __cdecl FUN_5222c480(int param_1)
 * body: 5222c480-5222c52d
 */

void __cdecl FUN_5222c480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_522390e8;
  pcStack_10 = FUN_5223332c;
  *unaff_FS_OFFSET = &local_14;
  if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x70));
  }
  FUN_52221120(param_1);
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_5222c600(param_1);
  }
  piVar3 = (int *)(param_1 + 0x80);
  iVar1 = *piVar3;
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)*piVar3;
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    local_8 = 0;
    (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2]);
    local_8 = 0xffffffff;
    (*RLDDIFree)(puVar2);
    iVar1 = *piVar3;
  }
  piVar3 = (int *)(param_1 + 0x84);
  iVar1 = *piVar3;
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)*piVar3;
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    local_8 = 1;
    (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2]);
    local_8 = 0xffffffff;
    (*RLDDIFree)(puVar2);
    iVar1 = *piVar3;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0xb0));
  }
  (*RLDDIFree)(param_1);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_5222c52e @ 5222c52e ==== 
 * signature: undefined4 __stdcall FUN_5222c52e(void)
 * body: 5222c52e-5222c533
 */

undefined4 FUN_5222c52e(void)

{
  return 1;
}



/* ==== FUN_5222c534 @ 5222c534 ==== 
 * signature: undefined __stdcall FUN_5222c534(void)
 * body: 5222c534-5222c5a1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_5222c534(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    pcVar3 = RLDDIFree;
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x5222c548;
    (*pcVar3)();
    if (**(int **)(unaff_EBP + -0x28) == 0) break;
    iVar1 = **(int **)(unaff_EBP + -0x28);
    *(int *)(unaff_EBP + -0x20) = iVar1;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar1 + 4) = **(undefined4 **)(unaff_EBP + -0x20);
    }
    puVar2 = *(undefined4 **)(unaff_EBP + -0x20);
    *(undefined4 *)*puVar2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    *puVar2 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    piVar4 = (int *)puVar2[2];
    *(int **)(puVar6 + -4) = piVar4;
    pcVar3 = *(code **)(*piVar4 + 8);
    puVar5 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c52c;
    (*pcVar3)();
  }
  piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 0x84);
  *(int **)(unaff_EBP + -0x24) = piVar4;
  iVar1 = *piVar4;
  while (iVar1 != 0) {
    iVar1 = **(int **)(unaff_EBP + -0x24);
    *(int *)(unaff_EBP + -0x1c) = iVar1;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar1 + 4) = **(undefined4 **)(unaff_EBP + -0x1c);
    }
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)*puVar2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    *puVar2 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    piVar4 = (int *)puVar2[2];
    *(int **)(puVar6 + -4) = piVar4;
    pcVar3 = *(code **)(*piVar4 + 8);
    puVar7 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c5a0;
    (*pcVar3)();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    pcVar3 = RLDDIFree;
    puVar6 = puVar7 + -8;
    *(undefined4 *)(puVar7 + -8) = 0x5222c5bc;
    (*pcVar3)();
    iVar1 = **(int **)(unaff_EBP + -0x24);
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + 8) + 0xb0);
  if (iVar1 != 0) {
    *(int *)(puVar6 + -4) = iVar1;
    pcVar3 = RLDDIFree;
    puVar8 = (undefined4 *)(puVar6 + -8);
    puVar6 = puVar6 + -8;
    *puVar8 = 0x5222c5d8;
    (*pcVar3)();
  }
  *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 8);
  pcVar3 = RLDDIFree;
  *(undefined4 *)(puVar6 + -8) = 0x5222c5e2;
  (*pcVar3)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_5222c5a2 @ 5222c5a2 ==== 
 * signature: undefined4 __stdcall FUN_5222c5a2(void)
 * body: 5222c5a2-5222c5a7
 */

undefined4 FUN_5222c5a2(void)

{
  return 1;
}



/* ==== FUN_5222c5a8 @ 5222c5a8 ==== 
 * signature: undefined __stdcall FUN_5222c5a8(void)
 * body: 5222c5a8-5222c5f1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_5222c5a8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    pcVar3 = RLDDIFree;
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x5222c5bc;
    (*pcVar3)();
    if (**(int **)(unaff_EBP + -0x24) == 0) break;
    iVar4 = **(int **)(unaff_EBP + -0x24);
    *(int *)(unaff_EBP + -0x1c) = iVar4;
    if (*(undefined4 **)(iVar4 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar4 + 4) = **(undefined4 **)(unaff_EBP + -0x1c);
    }
    puVar1 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)*puVar1 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 4) = 0;
    *puVar1 = 0;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    piVar2 = (int *)puVar1[2];
    *(int **)(puVar6 + -4) = piVar2;
    pcVar3 = *(code **)(*piVar2 + 8);
    puVar5 = puVar6 + -8;
    *(undefined4 *)(puVar6 + -8) = 0x5222c5a0;
    (*pcVar3)();
  }
  iVar4 = *(int *)(*(int *)(unaff_EBP + 8) + 0xb0);
  if (iVar4 != 0) {
    *(int *)(puVar6 + -4) = iVar4;
    pcVar3 = RLDDIFree;
    puVar7 = (undefined4 *)(puVar6 + -8);
    puVar6 = puVar6 + -8;
    *puVar7 = 0x5222c5d8;
    (*pcVar3)();
  }
  *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 8);
  pcVar3 = RLDDIFree;
  *(undefined4 *)(puVar6 + -8) = 0x5222c5e2;
  (*pcVar3)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_5222c600 @ 5222c600 ==== 
 * signature: undefined __cdecl FUN_5222c600(int param_1)
 * body: 5222c600-5222c687
 */

void __cdecl FUN_5222c600(int param_1)

{
  uint uVar1;
  int unaff_EBX;
  
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 8))(&stack0xfffffff4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (unaff_EBX == 0)) {
    FUN_5222da20(param_1);
  }
  return;
}



/* ==== FUN_5222c690 @ 5222c690 ==== 
 * signature: int * __cdecl FUN_5222c690(undefined4 * param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 5222c690-5222cd72
 */

int * __cdecl FUN_5222c690(undefined4 *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int xRight;
  int yTop;
  int iVar5;
  undefined4 *unaff_EBP;
  int *unaff_EDI;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 local_8c [8];
  tagRECT local_84;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_68;
  uint local_64;
  undefined4 local_60;
  int *local_5c;
  undefined4 *local_58;
  
  switch(param_2) {
  case 0:
    *param_4 = (int)FUN_5222c690;
    param_4[2] = (int)FUN_5222c690;
    param_4[0x31] = (int)FUN_5222c690;
    param_4[0x29] = (int)FUN_5222c690;
    param_4[0x4c] = (int)FUN_5222c690;
    param_4[0x2f] = (int)FUN_5222c690;
    param_4[0x30] = (int)FUN_5222c690;
    param_4[0x2b] = (int)FUN_5222c690;
    param_4[0x2d] = (int)FUN_5222c690;
    param_4[0x2c] = (int)FUN_5222c690;
    param_4[0x3b] = (int)FUN_5222c690;
    param_4[0x4f] = (int)FUN_5222c690;
    param_4[0x46] = (int)FUN_5222d510;
    param_4[0x47] = (int)FUN_5222d510;
    param_4[0x48] = (int)FUN_5222d510;
    param_4[0x49] = (int)FUN_5222d510;
    param_4[0x1e] = (int)FUN_5222d510;
    param_4[0x1f] = (int)FUN_5222d510;
    param_4[0x1d] = (int)FUN_5222d510;
    param_4[0x1c] = (int)FUN_5222d510;
    param_4[0x35] = (int)FUN_5222d510;
    param_4[0x36] = (int)FUN_5222d510;
    param_4[0x3a] = (int)FUN_5222d510;
    param_4[5] = (int)FUN_5222d510;
    param_4[8] = (int)FUN_5222d510;
    param_4[6] = (int)FUN_5222d510;
    param_4[7] = (int)FUN_5222d510;
    param_4[4] = (int)FUN_5222d510;
    param_4[0x10] = (int)FUN_5222d510;
    param_4[0x3e] = (int)FUN_5222d510;
    param_4[0x3f] = (int)FUN_5222d510;
    param_4[0x41] = (int)FUN_5222d510;
    param_4[0x4d] = (int)FUN_5222d510;
    param_4[0xe] = (int)FUN_5222d510;
    param_4[0xf] = (int)FUN_5222d510;
    return (int *)0x0;
  default:
    iVar5 = param_1[1];
    if (iVar5 != 0) {
      piVar3 = (int *)(**(code **)(iVar5 + 0x18))(iVar5,param_2,param_3,param_4);
      return piVar3;
    }
    return (int *)0x887600ff;
  case 2:
    return (int *)0x0;
  case 0x29:
    piVar3 = (int *)FUN_5222d470();
    return piVar3;
  case 0x2b:
    if (((*(int *)(param_1[0x14] + 0xc) != 0) &&
        (iVar5 = FUN_5222ce00(param_1,param_1[0x1e],local_8c,&local_84.right,unaff_EBP,unaff_EDI),
        iVar5 == 0)) && (local_84.right == 0)) {
      local_6c = param_1[0x19];
      local_68 = 1;
      lVar6 = __ftol();
      lVar7 = __ftol();
      lVar8 = __ftol();
      lVar9 = __ftol();
      local_64 = ((int)lVar6 << 0x10 | (uint)lVar7) << 8 | (int)lVar8 << 0x10 | (uint)lVar9;
      local_60 = 0;
      local_5c = param_4;
      local_58 = param_3;
      Ordinal_97(DAT_5224fda8);
      if (*(int *)(param_1[0x14] + 0xc) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = D3DHAL_LockDibEngine((int)param_1);
        if (uVar4 == 0) {
          uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
          D3DHAL_UnlockDibEngine((int)param_1);
        }
      }
      Ordinal_98(DAT_5224fda8);
      if (uVar4 == 1) {
        return local_5c;
      }
      return (int *)0x80004001;
    }
    break;
  case 0x2c:
    goto LAB_5222cbd6;
  case 0x2d:
    break;
  case 0x2e:
    piVar3 = (int *)FUN_5222d480((int)param_1);
    return piVar3;
  case 0x2f:
    param_1[0x1e] = param_4;
    return (int *)0x0;
  case 0x30:
    param_1[0x1f] = param_4;
    return (int *)0x0;
  case 0x31:
    iVar5 = param_1[0x16];
    if (param_4 == (int *)0x0) {
      *param_3 = *(undefined4 *)(iVar5 + 0xbc);
      return *(int **)(iVar5 + 0xb8);
    }
    return (int *)0x80070057;
  case 0x3b:
    return (int *)0x0;
  case 0x4c:
    if (param_3 == (undefined4 *)0x1234) {
      *param_4 = (int)(param_1 + 8);
      return (int *)0x0;
    }
    piVar3 = (int *)(**(code **)(param_1[1] + 0x18))(param_1[1],param_2,param_3,param_4);
    return piVar3;
  case 0x4f:
    piVar3 = param_1 + 0x3d;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_4 = *piVar3;
      piVar3 = piVar3 + 1;
      param_4 = param_4 + 1;
    }
    return (int *)0x0;
  }
  if (((*(int *)(param_1[0x14] + 0xc) != 0) && (param_1[0x1f] == 0)) &&
     ((iVar5 = FUN_5222ce00(param_1,param_1[0x1e],local_8c,&local_84.right,unaff_EBP,unaff_EDI),
      iVar5 == 0 && (local_84.right == 0)))) {
    local_6c = param_1[0x19];
    local_68 = 3;
    lVar6 = __ftol();
    lVar7 = __ftol();
    lVar8 = __ftol();
    lVar9 = __ftol();
    local_64 = ((int)lVar6 << 0x10 | (uint)lVar7) << 8 | (int)lVar8 << 0x10 | (uint)lVar9;
    local_60 = 0xffffffff;
    local_5c = param_4;
    local_58 = param_3;
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(param_1[0x14] + 0xc) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = D3DHAL_LockDibEngine((int)param_1);
      if (uVar4 == 0) {
        uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
        D3DHAL_UnlockDibEngine((int)param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if (uVar4 == 1) {
      return local_5c;
    }
    return (int *)0x80004001;
  }
  if (param_1[0x1e] != 0) {
    FUN_5222ce80(param_1,param_1[0x1e],(int)param_3,param_4);
  }
  if (param_2 == 0x2b) {
    return (int *)0x0;
  }
LAB_5222cbd6:
  if ((*(int *)(param_1[0x14] + 0xc) != 0) && (param_1[0x1f] == 0)) {
    local_6c = param_1[0x19];
    local_68 = 2;
    local_64 = 0;
    local_60 = 0xffffffff;
    local_5c = param_4;
    local_58 = param_3;
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(param_1[0x14] + 0xc) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = D3DHAL_LockDibEngine((int)param_1);
      if (uVar4 == 0) {
        uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
        D3DHAL_UnlockDibEngine((int)param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if (uVar4 == 1) {
      return local_5c;
    }
    return (int *)0x80004001;
  }
  if (param_1[0xb] != 0) {
    if (param_1[0x1f] == 0) {
      if (0 < (int)param_3) {
        do {
          piVar3 = param_4 + 3;
          piVar1 = param_4 + 2;
          piVar2 = param_4 + 1;
          iVar5 = *param_4;
          param_4 = param_4 + 4;
          FUN_5222d3e0((int)param_1,0xffffffff,iVar5,*piVar2,*piVar1,*piVar3);
          param_3 = (undefined4 *)((int)param_3 + -1);
        } while (param_3 != (undefined4 *)0x0);
      }
    }
    else {
      local_6c = 0x6c;
      local_68 = 0;
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x1f] + 0x58))((int *)param_1[0x1f],&local_6c);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
      SetRect((LPRECT)&stack0xffffff6c,0,0,local_68,local_6c);
      lVar6 = __ftol();
      iVar5 = (int)lVar6;
      lVar6 = __ftol();
      xRight = (int)lVar6;
      lVar6 = __ftol();
      yTop = (int)lVar6;
      lVar6 = __ftol();
      SetRect(&local_84,(int)lVar6,yTop,xRight,iVar5);
      piVar3 = (int *)(**(code **)(*(int *)param_1[0xb] + 0x14))
                                ((int *)param_1[0xb],&local_84,param_1[0x1f],&stack0xffffff6c,
                                 0x1000000,0);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}



/* ==== FUN_5222ce00 @ 5222ce00 ==== 
 * signature: int __cdecl FUN_5222ce00(undefined4 * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int * param_6)
 * body: 5222ce00-5222ce7b
 */

int __cdecl
FUN_5222ce00(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  int iVar1;
  int unaff_retaddr;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (param_2 == 0) {
    return -0x7789ff01;
  }
  iVar1 = FUN_52231070(param_1,param_2);
  if (iVar1 == 0) {
    if (unaff_retaddr != 0) {
      *param_6 = unaff_retaddr;
      return 0;
    }
    *param_5 = uStack_44;
    param_5[1] = uStack_40;
    param_5[2] = uStack_3c;
    param_5[3] = uStack_38;
    iVar1 = 0;
    *param_6 = 0;
  }
  return iVar1;
}



/* ==== FUN_5222ce80 @ 5222ce80 ==== 
 * signature: undefined __cdecl FUN_5222ce80(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 5222ce80-5222cfc6
 */

void __cdecl FUN_5222ce80(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EBP;
  int *unaff_EDI;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  undefined4 local_64 [20];
  uint local_14;
  
  piVar3 = (int *)param_1[10];
  iVar5 = FUN_5222ce00(param_1,param_2,local_74,&local_88,unaff_EBP,unaff_EDI);
  if (iVar5 == 0) {
    if (local_88 == 0) {
      puVar6 = local_64;
      for (iVar5 = 0x19; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      local_64[0] = 100;
      uVar7 = __ftol();
      iVar5 = param_1[0x29];
      bVar1 = *(byte *)(param_1 + 0x2a);
      uVar8 = __ftol();
      iVar4 = param_1[0x23];
      bVar2 = *(byte *)(param_1 + 0x24);
      uVar9 = __ftol();
      local_14 = (int)((longlong)
                       ((ulonglong)(uint)((int)uVar7 >> 0x1f) << 0x20 | uVar7 & 0xffffffff) /
                      (longlong)iVar5) << (bVar1 & 0x1f) |
                 (int)((longlong)
                       ((ulonglong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) /
                      (longlong)iVar4) << (bVar2 & 0x1f) |
                 (int)((longlong)
                       ((ulonglong)(uint)((int)uVar9 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) /
                      (longlong)(int)param_1[0x26]) << (*(byte *)(param_1 + 0x27) & 0x1f);
      if (0 < param_3) {
        do {
          local_84 = *param_4;
          local_7c = param_4[2];
          local_80 = param_4[1];
          local_78 = param_4[3];
          do {
            iVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&local_84,0,0,0x400,local_64);
          } while (iVar5 == -0x7789fde4);
          param_4 = param_4 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else {
      FUN_5222cfd0((int)param_1);
    }
  }
  return;
}



/* ==== FUN_5222cfd0 @ 5222cfd0 ==== 
 * signature: undefined __cdecl FUN_5222cfd0(int param_1)
 * body: 5222cfd0-5222d3df
 */

void __cdecl FUN_5222cfd0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  int *piVar8;
  undefined *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  float fStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  float fStack_170;
  int *piStack_16c;
  float fStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int **ppiStack_158;
  int *piStack_154;
  float fStack_150;
  int **ppiStack_14c;
  int *piStack_148;
  float fStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int **ppiStack_134;
  int *piStack_130;
  float fStack_12c;
  int **ppiStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  int iStack_fc;
  float *pfStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  float *pfStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8 [2];
  int local_b0 [44];
  
  iVar3 = *(int *)(param_1 + 0x5c);
  piVar1 = *(int **)(param_1 + 0x54);
  local_c4 = *(undefined4 *)(iVar3 + 0x188);
  local_c0 = (float)*(uint *)(iVar3 + 0x1a4);
  local_bc = *(undefined4 *)(iVar3 + 400);
  uStack_c8 = 0;
  local_b8[0] = (float)*(uint *)(iVar3 + 0x1a8);
  local_b8[1] = 0.0;
  if (piVar1[0xe3] == 0) {
    local_b8[1] = 1.4013e-45;
    uStack_e4 = 0x5222d044;
    piStack_e0 = piVar1;
    (**(code **)(*piVar1 + 0x28))();
  }
  piStack_e0 = local_b0;
  uStack_e4 = 7;
  pfStack_ec = (float *)0x5222d051;
  piStack_e8 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  pfStack_ec = local_b8;
  uStack_f0 = 0xe;
  pfStack_f8 = (float *)0x5222d05e;
  piStack_f4 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  pfStack_f8 = &local_c0;
  iStack_fc = 0x17;
  puStack_104 = (undefined4 *)0x5222d06b;
  piStack_100 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_104 = &uStack_c8;
  uStack_108 = 5;
  puStack_110 = (undefined1 *)0x5222d078;
  piStack_10c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_110 = &stack0xffffff30;
  uStack_114 = 6;
  puStack_11c = (undefined1 *)0x5222d085;
  piStack_118 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_11c = &stack0xffffff28;
  uStack_120 = 8;
  ppiStack_128 = (int **)0x5222d092;
  piStack_124 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_128 = &piStack_e0;
  fStack_12c = 3.92364e-44;
  ppiStack_134 = (int **)0x5222d09f;
  piStack_130 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_134 = &piStack_e8;
  uStack_138 = 0x23;
  puStack_140 = (undefined4 *)0x5222d0ac;
  piStack_13c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_140 = &uStack_f0;
  fStack_144 = 3.78351e-44;
  ppiStack_14c = (int **)0x5222d0b9;
  piStack_148 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_14c = (int **)&pfStack_f8;
  fStack_150 = 5.74532e-44;
  ppiStack_158 = (int **)0x5222d0c6;
  piStack_154 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  ppiStack_158 = &piStack_100;
  uStack_15c = 0x2a;
  puStack_164 = (undefined4 *)0x5222d0d3;
  piStack_160 = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  puStack_164 = &uStack_108;
  fStack_168 = 1.4013e-45;
  fStack_170 = 1.7482226e+11;
  piStack_16c = piVar1;
  (**(code **)(*piVar1 + 0x58))();
  fStack_170 = 0.0;
  uStack_174 = 7;
  uStack_17c = 0x5222d0ea;
  piStack_178 = piVar1;
  (**(code **)(*piVar1 + 0x5c))();
  uStack_17c = 0;
  uStack_180 = 0xe;
  fStack_188 = 1.7482259e+11;
  piStack_184 = piVar1;
  (**(code **)(*piVar1 + 0x5c))();
  fStack_188 = 1.12104e-44;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x17);
  (**(code **)(*piVar1 + 0x5c))(piVar1,5,0);
  (**(code **)(*piVar1 + 0x5c))(piVar1,6,0);
  (**(code **)(*piVar1 + 0x5c))(piVar1,8,3);
  uVar19 = 0;
  piVar18 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x23,0);
  fVar17 = 0.0;
  fVar16 = 3.92364e-44;
  piVar8 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1c,0);
  uVar15 = 0;
  piVar14 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1b,0);
  uVar13 = 1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,1,piStack_f4);
  pfVar2 = pfStack_f8;
  iVar3 = iStack_fc;
  if (0 < iStack_fc) {
    do {
      fVar4 = (float10)(int)*pfVar2;
      fVar5 = (float10)(int)pfVar2[1] - (float10)fVar17;
      fVar6 = (float10)(int)pfVar2[3] - (float10)fVar17;
      if (DAT_5223c7e0 == 0) {
        fVar7 = ((float10)(int)pfVar2[2] - (float10)(float)piVar8) / (float10)fVar16;
      }
      else {
        __adj_fdiv_m32((uint)fVar16);
        fVar7 = extraout_ST0;
        fVar5 = extraout_ST1;
      }
      uVar12 = 1;
      uVar11 = 4;
      puVar9 = &DAT_5223c258;
      if (DAT_5223c7e0 == 0) {
        fVar5 = fVar5 / (float10)(float)piVar18;
      }
      else {
        __adj_fdiv_m32((uint)piVar18);
        fVar5 = extraout_ST0_00;
        fVar7 = extraout_ST1_00;
      }
      if (DAT_5223c7e0 == 0) {
        fVar6 = fVar6 / (float10)(float)piVar18;
      }
      else {
        __adj_fdiv_m32((uint)piVar18);
        fVar6 = extraout_ST0_01;
        fVar7 = extraout_ST1_01;
      }
      fStack_188 = (float)fVar4;
      if (DAT_5223c7e0 == 0) {
        fVar4 = (fVar4 - (float10)(float)piVar8) / (float10)fVar16;
      }
      else {
        __adj_fdiv_m32((uint)fVar16);
        fVar4 = extraout_ST0_02;
        fVar7 = extraout_ST1_02;
      }
      piStack_184 = (int *)(float)(int)pfVar2[1];
      uStack_180 = 0;
      uStack_174 = 0;
      uStack_17c = 0x3f800000;
      piStack_178 = (int *)0xffffffff;
      fStack_170 = (float)fVar4;
      piStack_16c = (int *)(float)fVar5;
      fStack_168 = (float)(int)pfVar2[2];
      puStack_164 = (undefined4 *)(float)(int)pfVar2[1];
      ppiStack_14c = (int **)(float)fVar5;
      fStack_150 = (float)fVar7;
      piStack_160 = (int *)0x0;
      piStack_154 = (int *)0x0;
      uStack_15c = 0x3f800000;
      ppiStack_158 = (int **)0xffffffff;
      piStack_148 = (int *)(float)(int)pfVar2[2];
      fStack_144 = (float)(int)pfVar2[3];
      fStack_12c = (float)fVar6;
      piStack_130 = (int *)(float)fVar7;
      puStack_140 = (undefined4 *)0x0;
      ppiStack_134 = (int **)0x0;
      piStack_13c = (int *)0x3f800000;
      uStack_138 = 0xffffffff;
      ppiStack_128 = (int **)(float)(int)*pfVar2;
      piStack_124 = (int *)(float)(int)pfVar2[3];
      piStack_10c = (int *)(float)fVar6;
      puStack_110 = (undefined1 *)(float)fVar4;
      uStack_120 = 0;
      uStack_114 = 0;
      puStack_11c = (undefined1 *)0x3f800000;
      piStack_118 = (int *)0xffffffff;
      (**(code **)(*piVar1 + 0x78))(piVar1,6,3,&fStack_188,4,puVar9,uVar11,uVar12);
      iVar3 = iVar3 + -1;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 != 0);
  }
  piVar10 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,7,uVar19);
  uVar12 = 0xe;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0xe,piVar18);
  piVar8 = piVar1;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x17,fVar16);
  uVar11 = 5;
  (**(code **)(*piVar1 + 0x5c))(piVar1,5,uVar15);
  (**(code **)(*piVar1 + 0x5c))(piVar1,6,piVar14);
  (**(code **)(*piVar1 + 0x5c))(piVar1,8,uVar13);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1c,uVar19);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x23,piVar10);
  iVar3 = 0x1b;
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x1b,uVar12);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x29,fVar16);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x2a,piVar8);
  (**(code **)(*piVar1 + 0x5c))(piVar1,1,uVar11);
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  return;
}



/* ==== FUN_5222d3e0 @ 5222d3e0 ==== 
 * signature: undefined __cdecl FUN_5222d3e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 5222d3e0-5222d463
 */

void __cdecl
FUN_5222d3e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    local_74 = param_3;
    local_6c = param_5;
    local_70 = param_4;
    local_68 = param_6;
    puVar3 = local_64;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_64[0] = 100;
    local_14 = param_2;
    do {
      iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_74,0,0,0x2000000,local_64);
    } while (iVar2 == -0x7789fde4);
  }
  return;
}



/* ==== FUN_5222d470 @ 5222d470 ==== 
 * signature: undefined4 __stdcall FUN_5222d470(void)
 * body: 5222d470-5222d472
 */

undefined4 FUN_5222d470(void)

{
  return 0;
}



/* ==== FUN_5222d480 @ 5222d480 ==== 
 * signature: int __cdecl FUN_5222d480(int param_1)
 * body: 5222d480-5222d50b
 */

int __cdecl FUN_5222d480(int param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_6c = 0x6c;
  local_68 = 0;
  puStack_7c = &local_6c;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(*(int **)(param_1 + 0x28));
  if (iVar1 == 0) {
    iVar1 = RLDDIGetCaps((undefined4 *)&stack0xffffff88,&puStack_7c);
    if (iVar1 == 0) {
      unaff_retaddr[1] = local_6c;
      *unaff_retaddr = local_68;
      unaff_retaddr[2] = uStack_20;
      unaff_retaddr[3] = uStack_1c;
      unaff_retaddr[6] = 1;
      unaff_retaddr[7] = 1;
      unaff_retaddr[4] = uStack_18;
      unaff_retaddr[5] = uStack_14;
      iVar1 = 0;
      unaff_retaddr[8] = puStack_7c[3];
    }
  }
  return iVar1;
}



/* ==== FUN_5222d510 @ 5222d510 ==== 
 * signature: uint __cdecl FUN_5222d510(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5222d510-5222d74b
 */

uint __cdecl
FUN_5222d510(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 local_4;
  
  switch(param_2) {
  case 4:
    uVar1 = FUN_52230d70((int)param_1,param_3,param_4);
    return uVar1;
  case 5:
    uVar1 = FUN_52230a70((int)param_1);
    return uVar1;
  case 6:
    uVar1 = FUN_52230bf0((int)param_1,param_3,param_4);
    return uVar1;
  case 7:
    uVar1 = FUN_52230cb0(param_1,param_3);
    return uVar1;
  case 8:
    uVar1 = FUN_52230b30((int)param_1);
    return uVar1;
  default:
    return 0x887600ff;
  case 0xe:
    uVar1 = D3DHELTrans_TransformClipped((int)param_1,(int)param_3,(int)param_4);
    return uVar1;
  case 0xf:
    uVar2 = FUN_522221b0((int)param_1,(int)param_3,(int)param_4);
    return (uint)uVar2;
  case 0x10:
    uVar1 = FUN_5222db60((int)param_1,param_3,param_4);
    return uVar1;
  case 0x1c:
    uVar1 = FUN_52231e20((int)param_1,(int)param_4);
    return uVar1;
  case 0x1d:
    uVar1 = FUN_5222fba0((int)param_1,param_4);
    return uVar1;
  case 0x1e:
    uVar1 = FUN_5222edd0(param_1,param_4);
    return uVar1;
  case 0x1f:
    uVar1 = FUN_5222f460(param_1,param_4);
    return uVar1;
  case 0x35:
    uVar1 = FUN_522302e0((int)param_1,&local_4,(int)param_3);
    if (uVar1 == 0) {
      *param_4 = local_4;
      return 0;
    }
    break;
  case 0x36:
    uVar1 = FUN_522303a0((int)param_1);
    return uVar1;
  case 0x3a:
    uVar1 = FUN_52230450((int)param_1,(int)param_3);
    return uVar1;
  case 0x3e:
    uVar1 = FUN_52230e30((int)param_1,param_3,param_4);
    return uVar1;
  case 0x3f:
    uVar1 = FUN_52230ef0((int)param_1);
    return uVar1;
  case 0x41:
    uVar1 = FUN_52230fb0((int)param_1,param_3,param_4);
    return uVar1;
  case 0x46:
    uVar1 = FUN_5222d800((int)param_1,param_3,param_4);
    return uVar1;
  case 0x47:
    uVar1 = FUN_5222d980(param_1,param_3);
    return uVar1;
  case 0x48:
    uVar1 = FUN_5222da50(param_1,(int)param_3,param_4,&local_4);
    return uVar1;
  case 0x49:
    uVar1 = FUN_5222dad0(param_1,(int)param_3);
    return uVar1;
  case 0x4d:
    uVar1 = FUN_52231130((int)param_1);
  }
  return uVar1;
}



/* ==== FUN_5222d800 @ 5222d800 ==== 
 * signature: undefined4 __cdecl FUN_5222d800(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222d800-5222d97b
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_5222d800(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint local_74 [4];
  uint uStack_64;
  undefined4 uStack_58;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  piVar1 = *(int **)(param_1 + 0x20);
  local_74[1] = param_3[3];
  (*RLDDIMalloc)();
  if (unaff_ESI == (undefined4 *)0x0) {
    return 0x887602c6;
  }
  puVar3 = unaff_ESI;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_3;
  puVar4 = unaff_ESI + 2;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (unaff_ESI[3] == 0) {
    return 0x80070057;
  }
  puVar5 = local_74;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_74[0] = 0x6c;
  local_74[1] = 5;
  local_74[3] = unaff_ESI[5];
  uStack_c = 0x800800;
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_74,unaff_ESI + 7,0);
  if (iVar2 != 0) {
    (*RLDDIFree)(local_74);
    return 0x887602c6;
  }
  if (*(int *)(iStack_14 + 0x74) != 0) {
    **(int **)(iStack_14 + 0x74) = (int)(local_74 + 1);
  }
  *(uint **)(iStack_14 + 0x74) = local_74;
  *piStack_10 = (int)local_74;
  *puStack_8 = uStack_58;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  param_3[3] = 0x20;
  if ((local_74[3] & 2) == 0) {
    param_3[2] = 0x800;
  }
  else {
    param_3[2] = uStack_64;
    param_3[2] = uStack_64 & 0xffffbfff;
    param_3[2] = uStack_64 & 0xffffbfff | 0x800;
  }
  param_3[1] = 3;
  return 0;
}



/* ==== FUN_5222d980 @ 5222d980 ==== 
 * signature: int __cdecl FUN_5222d980(undefined4 param_1, undefined4 * param_2)
 * body: 5222d980-5222d9c9
 */

int __cdecl FUN_5222d980(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_52239110;
  pcStack_10 = FUN_5223332c;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)param_2[7] + 8))((int *)param_2[7]);
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[1] = *param_2;
    }
    *(undefined4 *)*param_2 = param_2[1];
    param_2[1] = 0;
    *param_2 = 0;
    (*RLDDIFree)(param_2);
    iVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5222d9ca @ 5222d9ca ==== 
 * signature: undefined4 __stdcall FUN_5222d9ca(void)
 * body: 5222d9ca-5222d9cf
 */

undefined4 FUN_5222d9ca(void)

{
  return 1;
}



/* ==== FUN_5222d9d0 @ 5222d9d0 ==== 
 * signature: undefined4 __stdcall FUN_5222d9d0(void)
 * body: 5222d9d0-5222da1c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5222d9d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar2 = *(undefined4 **)(*(int *)(unaff_EBP + -0x1c) + 4);
  puVar5 = (undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = **(undefined4 **)(unaff_EBP + -0x1c);
  }
  uVar3 = *puVar5;
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  *(undefined4 **)(iVar1 + -4) = puVar2;
  *(undefined4 *)*puVar2 = uVar3;
  *puVar5 = 0;
  *puVar2 = 0;
  pcVar4 = RLDDIFree;
  *(undefined4 *)(iVar1 + -8) = 0x5222da0a;
  (*pcVar4)();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5222da20 @ 5222da20 ==== 
 * signature: undefined4 __cdecl FUN_5222da20(int param_1)
 * body: 5222da20-5222da43
 */

undefined4 __cdecl FUN_5222da20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 != 0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x74));
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return 0;
}



/* ==== FUN_5222da50 @ 5222da50 ==== 
 * signature: undefined4 __cdecl FUN_5222da50(undefined4 param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5222da50-5222dac2
 */

undefined4 __cdecl
FUN_5222da50(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_48 [18];
  
  do {
    iVar1 = DDInternalLock(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 4),local_48);
  } while (iVar1 == -0x7789fde4);
  if (iVar1 != 0) {
    return 0x887602c8;
  }
  *param_4 = *(undefined4 *)(param_2 + 0x1c);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  param_3[3] = *(undefined4 *)(param_2 + 0x14);
  param_3[4] = local_48[0];
  param_3[1] = 4;
  return 0;
}



/* ==== FUN_5222dad0 @ 5222dad0 ==== 
 * signature: uint __cdecl FUN_5222dad0(undefined4 param_1, int param_2)
 * body: 5222dad0-5222daef
 */

uint __cdecl FUN_5222dad0(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = DDInternalUnlock(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 4));
  return (uVar1 == 0) - 1 & uVar1;
}



/* ==== D3DHAL_LockDibEngine @ 5222daf0 ==== 
 * signature: uint __cdecl D3DHAL_LockDibEngine(int param_1)
 * body: 5222daf0-5222db31
 */

uint __cdecl D3DHAL_LockDibEngine(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
                    /* 0xdaf0  4  D3DHAL_LockDibEngine */
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x24) + 0x45c);
  uVar1 = *puVar2;
  *puVar2 = *puVar2 | 0x10;
  return ((uVar1 >> 4 & 1) == 0) - 1 & 0x887601ae;
}



/* ==== D3DHAL_UnlockDibEngine @ 5222db40 ==== 
 * signature: undefined __cdecl D3DHAL_UnlockDibEngine(int param_1)
 * body: 5222db40-5222db5e
 */

void __cdecl D3DHAL_UnlockDibEngine(int param_1)

{
                    /* 0xdb40  6  D3DHAL_UnlockDibEngine */
  **(ushort **)(*(int *)(param_1 + 0x24) + 0x45c) =
       **(ushort **)(*(int *)(param_1 + 0x24) + 0x45c) & 0xffef;
  return;
}



/* ==== FUN_5222db60 @ 5222db60 ==== 
 * signature: undefined4 __stdcall FUN_5222db60(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222db60-5222db6d
 */

undefined4 FUN_5222db60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_a0 [37];
  int iStack_c;
  
  puVar4 = auStack_a0;
  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_a0[0] = *(undefined4 *)(param_1 + 100);
  auStack_a0[1] = param_2;
  puVar4 = auStack_a0 + 2;
  for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x4c) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x18);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffff5c);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x4c))(&stack0xffffff5c);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602ee;
}



/* ==== FUN_5222db6e @ 5222db6e ==== 
 * signature: undefined4 __thiscall FUN_5222db6e(void * this)
 * body: 5222db6e-5222dc30
 */

undefined4 __thiscall FUN_5222db6e(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_00000094;
  int in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 *in_stack_000000ac;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_000000a8;
  puVar4 = in_stack_000000ac;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_000000a4 + 0x48) + 0x4c) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_000000a4 + 0x4c) + 0x18);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_000000a4,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_000000a4);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_000000a4 + 0x48) + 0x4c))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_000000a4);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000094 == 0)) {
    return 0;
  }
  return 0x887602ee;
}



/* ==== FUN_5222dc40 @ 5222dc40 ==== 
 * signature: int __cdecl FUN_5222dc40(int param_1)
 * body: 5222dc40-5222dc6d
 */

int __cdecl FUN_5222dc40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = DDInternalUnlock(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_5222dc70 @ 5222dc70 ==== 
 * signature: int __cdecl FUN_5222dc70(undefined4 * param_1)
 * body: 5222dc70-5222e1fb
 */

/* WARNING: Removing unreachable block (ram,0x5222dcef) */

int __cdecl FUN_5222dc70(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  uint *puVar6;
  int unaff_ESI;
  uint *puVar7;
  int *piVar8;
  char *pcVar9;
  int unaff_retaddr;
  ushort *local_64;
  int iStack_60;
  int local_5c;
  uint local_58;
  char *pcStack_54;
  int *piStack_50;
  int local_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  local_4c = param_1[10];
  local_64 = (ushort *)param_1[0x17];
  if (((*(uint *)(*(int *)(local_4c + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    local_58 = (uint)((*(uint *)(param_1[0x16] + 0x10) & 0x800) != 0);
    iVar4 = FUN_5222e260((int)param_1,&local_5c);
    if (iVar4 == 0) {
      Ordinal_97(DAT_5224fda8);
      iStack_8 = *(int *)(*(int *)(*(int *)(*(int *)(param_1[1] + 0x1c) + 4) + 4) + 0x14);
      uStack_40 = *(undefined4 *)(param_1[1] + 0x1c);
      local_4c = param_1[0x19];
      iStack_48 = 0;
      uStack_44 = 0;
      iStack_3c = 0;
      piVar8 = aiStack_38;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = 0;
        piVar8 = piVar8 + 1;
      }
      uStack_28 = 0;
      uStack_24 = *(undefined4 *)(iStack_60 + 8);
      cVar1 = *(char *)(param_1[4] + iStack_8);
      aiStack_38[3] = uStack_40;
      aiStack_38[0] = local_4c;
      pcVar3 = (char *)(param_1[4] + iStack_8);
      while (cVar1 != '\v') {
        puVar7 = (uint *)(pcVar3 + 4);
        switch(*pcVar3) {
        case '\x01':
        case '\x02':
        case '\x03':
        case '\r':
          if (*(short *)(pcVar3 + 2) != 0) {
            if (local_5c == 0) {
              FUN_5222e450(piStack_50);
              local_5c = 1;
            }
            aiStack_38[1] = (int)puVar7 - iStack_8;
            aiStack_38[2] = param_1[0x3c];
            uStack_20 = *(undefined4 *)pcVar3;
            (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
            if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
               (uVar5 = D3DHAL_LockDibEngine((int)param_1), uVar5 == 0)) {
              (**(code **)(param_1[0x12] + 0x20))(aiStack_38);
              D3DHAL_UnlockDibEngine((int)param_1);
            }
            iVar4 = iStack_1c;
            if (iStack_1c != 0) goto LAB_5222e1cd;
            switch(*pcVar3) {
            case '\x01':
              iVar4 = 0;
              if (*(short *)(pcVar3 + 2) != 0) {
                do {
                  uVar5 = *puVar7;
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + 1;
                  param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar5;
                } while (iVar4 < (int)(uint)*(ushort *)(pcVar3 + 2));
              }
              break;
            case '\x02':
              param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar3 + 2);
              break;
            case '\x03':
              param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar3 + 2);
              break;
            case '\r':
              iVar4 = 0;
              if (*(short *)(pcVar3 + 2) != 0) {
                do {
                  uVar5 = *puVar7;
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + 1;
                  param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar5;
                } while (iVar4 < (int)(uint)*(ushort *)(pcVar3 + 2));
              }
            }
            param_1[0x3c] = aiStack_38[2];
          }
          pcVar9 = pcVar3 + (uint)(byte)pcVar3[1] * (uint)*(ushort *)(pcVar3 + 2) + 4;
          goto LAB_5222e141;
        case '\x04':
          iVar4 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int *)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\x05':
          iVar4 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          iVar4 = (uint)*(ushort *)(pcVar3 + 2) * 0xc;
          goto LAB_5222e13c;
        case '\x06':
          iVar4 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\a':
          iVar4 = D3DHELInst_D3DOP_STATELIGHT
                            ((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\b':
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          local_64 = (ushort *)(pcVar3 + 2);
          local_58 = 0;
          puVar6 = (uint *)(pcVar3 + 4);
          if (*local_64 != 0) {
            do {
              FUN_5222e2b0((int)param_1,puVar6);
              local_58 = local_58 + 1;
              puVar6 = puVar6 + 2;
            } while (local_58 < *local_64);
          }
          iStack_48 = (int)puVar7 - iStack_8;
          uStack_44 = (uint)*local_64;
          if ((*(int *)(param_1[0x12] + 0x1c) != 0) &&
             (uVar5 = D3DHAL_LockDibEngine((int)param_1), uVar5 == 0)) {
            (**(code **)(param_1[0x12] + 0x1c))(&local_4c);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          iVar4 = iStack_3c;
          if (iStack_3c != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*local_64;
          break;
        case '\t':
          iVar4 = FUN_52223030((int)param_1,(uint)*(ushort *)(pcVar3 + 2),puVar7,(int)auStack_18,
                               iStack_60);
          if (iVar4 != 0) goto LAB_5222e1cd;
          iVar4 = (uint)*(ushort *)(pcVar3 + 2) << 4;
          goto LAB_5222e13c;
        case '\n':
          iVar4 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar3 + 2),puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        default:
          iVar4 = -0x7ff8ffa9;
LAB_5222e1cd:
          Ordinal_98(DAT_5224fda8);
          FUN_5222e290((int)local_64);
          return iVar4;
        case '\f':
          bVar2 = false;
          if (*(int *)(pcVar3 + 0xc) == 0) {
            if ((param_1[0x3c] & *puVar7) == *(uint *)(pcVar3 + 8)) {
              iVar4 = *(int *)(pcVar3 + 0x10);
              if (iVar4 != 0) goto LAB_5222e0c7;
              goto LAB_5222e14b;
            }
          }
          else if ((param_1[0x3c] & *puVar7) != *(uint *)(pcVar3 + 8)) {
            iVar4 = *(int *)(pcVar3 + 0x10);
            if (iVar4 == 0) goto LAB_5222e14b;
LAB_5222e0c7:
            bVar2 = true;
            pcStack_54 = pcVar3 + iVar4;
          }
          pcVar9 = pcStack_54;
          if (!bVar2) {
            iVar4 = (uint)*(ushort *)(pcVar3 + 2) << 4;
            goto LAB_5222e13c;
          }
          goto LAB_5222e141;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(pcVar3 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(unaff_EBX + 0x1e8) = *(int *)(pcVar3 + 0xc) << 0x10;
            *(int *)(unaff_EBX + 0x1ec) = *(int *)(pcVar3 + 0x10) << 0x10;
            *(int *)(unaff_EBX + 0x1f0) = *(int *)(pcVar3 + 0x14) << 0x10;
            *(int *)(unaff_EBX + 500) = *(int *)(pcVar3 + 0x18) << 0x10;
          }
          uVar5 = (uint)*(ushort *)(pcVar3 + 2) * 3;
        }
        iVar4 = uVar5 << 3;
LAB_5222e13c:
        pcVar9 = pcVar3 + iVar4 + 4;
LAB_5222e141:
        pcVar3 = pcVar9;
        cVar1 = *pcVar9;
      }
LAB_5222e14b:
      Ordinal_98(DAT_5224fda8);
      FUN_5222e290((int)local_64);
      *(int *)(unaff_retaddr + 0x24) = *(int *)(unaff_ESI + 0x1e8) >> 0x10;
      *(int *)(unaff_retaddr + 0x2c) = *(int *)(unaff_ESI + 0x1f0) + 0xffff >> 0x10;
      *(int *)(unaff_retaddr + 0x28) = *(int *)(unaff_ESI + 0x1ec) >> 0x10;
      *(int *)(unaff_retaddr + 0x30) = *(int *)(unaff_ESI + 500) + 0xffff >> 0x10;
      *(undefined4 *)(unaff_retaddr + 0x20) = param_1[0x3c];
      return 0;
    }
  }
  else {
    iVar4 = -0x7789fe3e;
  }
  return iVar4;
}



/* ==== FUN_5222e260 @ 5222e260 ==== 
 * signature: undefined4 __cdecl FUN_5222e260(int param_1, int * param_2)
 * body: 5222e260-5222e28b
 */

undefined4 __cdecl FUN_5222e260(int param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  LVar2 = InterlockedExchange((LONG *)(iVar1 + 0xc),1);
  if (LVar2 == 0) {
    *param_2 = iVar1;
    return 0;
  }
  return 0x88760168;
}



/* ==== FUN_5222e290 @ 5222e290 ==== 
 * signature: undefined4 __cdecl FUN_5222e290(int param_1)
 * body: 5222e290-5222e2af
 */

undefined4 __cdecl FUN_5222e290(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_5222dc40(param_1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}



/* ==== FUN_5222e2b0 @ 5222e2b0 ==== 
 * signature: undefined __cdecl FUN_5222e2b0(int param_1, uint * param_2)
 * body: 5222e2b0-5222e405
 */

void __cdecl FUN_5222e2b0(int param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  uVar3 = *param_2;
  cVar2 = (char)uVar3;
  if (uVar3 < 0x101) {
    if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0xd0 + param_1) & 1 << (cVar2 - 1U & 0x1f)) ==
        0) {
      *(uint *)(param_1 + 0x10c + uVar3 * 4) = param_2[1];
      switch(*param_2) {
      case 1:
        *(uint *)(iVar1 + 0x174) = (uint)(param_2[1] != 0);
        return;
      case 5:
        *(uint *)(iVar1 + 0x168) = (param_2[1] == 0) - 1 & 0x10;
        return;
      case 6:
        *(uint *)(iVar1 + 0x16c) = (param_2[1] == 0) - 1 & 0x10;
        return;
      case 8:
        *(uint *)(iVar1 + 0x184) = param_2[1];
        return;
      case 9:
        *(uint *)(iVar1 + 0x170) = param_2[1];
        return;
      case 0x1c:
        *(uint *)(iVar1 + 0x17c) = param_2[1];
        return;
      case 0x1d:
        *(uint *)(iVar1 + 0x178) = param_2[1];
        return;
      case 0x1e:
        *(uint *)(iVar1 + 0x180) = param_2[1];
      }
    }
    return;
  }
  if (param_2[1] != 0) {
    uVar3 = (uVar3 - 0x101 & 0xffffffe7) >> 3;
    *(uint *)(uVar3 + 0xd0 + param_1) = *(uint *)(uVar3 + 0xd0 + param_1) | 1 << (cVar2 - 1U & 0x1f)
    ;
    return;
  }
  uVar3 = (uVar3 - 0x101 & 0xffffffe7) >> 3;
  *(uint *)(uVar3 + 0xd0 + param_1) =
       *(uint *)(uVar3 + 0xd0 + param_1) & ~(1 << (cVar2 - 1U & 0x1f));
  return;
}



/* ==== FUN_5222e450 @ 5222e450 ==== 
 * signature: undefined __cdecl FUN_5222e450(int * param_1)
 * body: 5222e450-5222e470
 */

void __cdecl FUN_5222e450(int *param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1[1] + 0x20) & 0x10) != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x48))(param_1,2);
    } while (iVar1 == -0x7789fde4);
  }
  return;
}



/* ==== FUN_5222e480 @ 5222e480 ==== 
 * signature: int __stdcall FUN_5222e480(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222e480-5222e48a
 */

int FUN_5222e480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_20 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = auStack_20;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_20[0] = *param_3;
  auStack_20[1] = param_3[1];
  auStack_20[2] = *(undefined4 *)(param_1 + 0xf0);
  auStack_20[3] = param_3[0x11];
  uStack_c = param_3[0x12];
  uStack_8 = param_3[0x13];
  uStack_10 = 0;
  (**(code **)(*(int *)(param_1 + 0x54) + 0x98a))(*(int *)(param_1 + 0x54));
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x20))(auStack_20);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  if (uVar1 != 1) {
    return -0x7789fd34;
  }
  *(undefined4 *)(param_1 + 0xf0) = auStack_20[2];
  if (iStack_4 != 0) {
    return iStack_4;
  }
  return 0;
}



/* ==== FUN_5222e48b @ 5222e48b ==== 
 * signature: int __thiscall FUN_5222e48b(void * this)
 * body: 5222e48b-5222e544
 */

int __thiscall FUN_5222e48b(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_0000002c;
  
  puVar2 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  uStack00000004 = *(undefined4 *)(in_stack_0000002c + 4);
  uStack00000008 = *(undefined4 *)(in_stack_00000024 + 0xf0);
  uStack0000000c = *(undefined4 *)(in_stack_0000002c + 0x44);
  uStack00000014 = *(undefined4 *)(in_stack_0000002c + 0x48);
  uStack00000018 = *(undefined4 *)(in_stack_0000002c + 0x4c);
  uStack00000010 = 0;
  (**(code **)(*(int *)(in_stack_00000024 + 0x54) + 0x98a))(*(int *)(in_stack_00000024 + 0x54));
  if (*(int *)(*(int *)(in_stack_00000024 + 0x48) + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(in_stack_00000024);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(in_stack_00000024 + 0x48) + 0x20))(&stack0x00000000);
      D3DHAL_UnlockDibEngine(in_stack_00000024);
    }
  }
  if (uVar1 != 1) {
    return -0x7789fd34;
  }
  *(undefined4 *)(in_stack_00000024 + 0xf0) = uStack00000008;
  if (in_stack_0000001c != 0) {
    return in_stack_0000001c;
  }
  return 0;
}



/* ==== FUN_5222e550 @ 5222e550 ==== 
 * signature: int __cdecl FUN_5222e550(undefined4 * param_1)
 * body: 5222e550-5222ed5d
 */

int __cdecl FUN_5222e550(undefined4 *param_1)

{
  ushort *puVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int unaff_EBX;
  char *pcVar8;
  int unaff_ESI;
  uint *puVar9;
  int *piVar10;
  int unaff_retaddr;
  int local_90;
  uint local_8c;
  int local_88;
  uint *local_84;
  int iStack_80;
  int iStack_7c;
  ushort *local_78;
  int *piStack_74;
  char *local_70;
  undefined1 auStack_6c [16];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int aiStack_24 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  local_70 = (char *)param_1[10];
  local_84 = (uint *)param_1[0x17];
  if (((*(uint *)(*(int *)(local_70 + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    local_8c = (uint)((*(uint *)(param_1[0x16] + 0x10) & 0x800) != 0);
    iVar5 = FUN_5222e260((int)param_1,&local_88);
    if (((iVar5 == 0) && (iVar5 = FUN_5222eda0((int)param_1,(int *)&local_78), iVar5 == 0)) &&
       (Ordinal_97(DAT_5224fda8), iVar5 = unaff_EBX, unaff_EBX == 0)) {
      iStack_5c = *(int *)(*(int *)(*(int *)(*(int *)(param_1[1] + 0x1c) + 4) + 4) + 0x14);
      iStack_80 = *(int *)(param_1[1] + 0x1c);
      iStack_58 = param_1[0x19];
      iStack_54 = 0;
      uStack_50 = 0;
      iStack_48 = 0;
      piVar10 = aiStack_24;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
      }
      uStack_14 = 0;
      uStack_10 = *(undefined4 *)(local_8c + 8);
      local_90 = 0;
      cVar2 = *(char *)(param_1[4] + iStack_5c);
      iStack_4c = iStack_80;
      aiStack_24[3] = iStack_80;
      aiStack_24[0] = iStack_58;
      pcVar4 = (char *)(param_1[4] + iStack_5c);
      while (cVar2 != '\v') {
        puVar7 = (uint *)(pcVar4 + 4);
        switch(*pcVar4) {
        case '\x01':
          if (local_90 == 0) {
            FUN_5222e450(piStack_74);
            local_90 = 1;
          }
          iVar5 = 0;
          if (*(short *)(pcVar4 + 2) != 0) {
            do {
              uVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              iVar5 = iVar5 + 1;
              param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar6;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar4 + 2));
          }
          RLDDIClipPointsHW((int)param_1);
          pcVar8 = pcVar4 + (uint)*(ushort *)(pcVar4 + 2) * 4 + 4;
          goto LAB_5222ec7e;
        case '\x02':
          if (*(short *)(pcVar4 + 2) == 0) {
            pcVar8 = pcVar4 + 4;
          }
          else {
            if (local_90 == 0) {
              FUN_5222e450(piStack_74);
              local_90 = 1;
            }
            param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar4 + 2);
            RLDDIClipLinesHW((int)param_1,iStack_80,iStack_5c,param_1,(int)pcVar4,local_8c,iStack_7c
                             ,(ushort *)puVar7,(int *)(param_1[0x17] + 0x1e8),FUN_5222e480);
            pcVar8 = pcVar4 + (uint)*(ushort *)(pcVar4 + 2) * 4 + 4;
          }
          goto LAB_5222ec7e;
        case '\x03':
          if (*(short *)(pcVar4 + 2) == 0) {
            uVar6 = 0;
          }
          else {
            if (local_90 == 0) {
              FUN_5222e450(piStack_74);
              local_90 = 1;
            }
            param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar4 + 2);
            if (param_1[0xa3] == 0) {
              RLDDIClipTrianglesHW
                        ((int)param_1,iStack_80,iStack_5c,param_1,(int)pcVar4,local_8c,iStack_7c,
                         (ushort *)puVar7,(int *)(param_1[0x17] + 0x1e8),FUN_5222e480);
            }
            else {
              aiStack_24[2] = param_1[0x3c];
              aiStack_24[1] = (int)puVar7 - iStack_5c;
              param_1[0xa3] = 0;
              uStack_c = *(undefined4 *)pcVar4;
              (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
              if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
                 (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
                (**(code **)(param_1[0x12] + 0x20))(aiStack_24);
                D3DHAL_UnlockDibEngine((int)param_1);
              }
              if (iStack_8 != 0) goto switchD_5222e6a9_caseD_b;
            }
            uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          }
          break;
        case '\x04':
          iVar5 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int *)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\x05':
          iVar5 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = (uint)*(ushort *)(pcVar4 + 2) * 0xc;
          goto LAB_5222ec79;
        case '\x06':
          iVar5 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\a':
          iVar5 = D3DHELInst_D3DOP_STATELIGHT
                            ((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\b':
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          local_78 = (ushort *)(pcVar4 + 2);
          local_84 = (uint *)0x0;
          puVar9 = (uint *)(pcVar4 + 4);
          if (*local_78 != 0) {
            do {
              FUN_5222e2b0((int)param_1,puVar9);
              local_84 = (uint *)((int)local_84 + 1);
              puVar9 = puVar9 + 2;
            } while (local_84 < (uint *)(uint)*local_78);
          }
          iStack_54 = (int)puVar7 - iStack_5c;
          uStack_50 = (uint)*local_78;
          if ((*(int *)(param_1[0x12] + 0x1c) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
            (**(code **)(param_1[0x12] + 0x1c))(&iStack_58);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          if (iStack_48 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*local_78;
          break;
        case '\t':
          iVar5 = FUN_522232e0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),puVar7,(int)auStack_6c,
                               local_8c,iStack_7c);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = (uint)*(ushort *)(pcVar4 + 2) << 4;
          goto LAB_5222ec79;
        case '\n':
          iVar5 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar4 + 2),puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        default:
switchD_5222e6a9_caseD_b:
          Ordinal_98(DAT_5224fda8);
          FUN_5222e290(local_90);
          FUN_5222e290(iStack_80);
          return unaff_ESI;
        case '\f':
          bVar3 = false;
          if (*(int *)(pcVar4 + 0xc) == 0) {
            if ((param_1[0x3c] & *puVar7) == *(uint *)(pcVar4 + 8)) {
              iVar5 = *(int *)(pcVar4 + 0x10);
              if (iVar5 != 0) goto LAB_5222eaf1;
              goto LAB_5222ec88;
            }
          }
          else if ((param_1[0x3c] & *puVar7) != *(uint *)(pcVar4 + 8)) {
            iVar5 = *(int *)(pcVar4 + 0x10);
            if (iVar5 == 0) goto LAB_5222ec88;
LAB_5222eaf1:
            bVar3 = true;
            local_70 = pcVar4 + iVar5;
          }
          pcVar8 = local_70;
          if (!bVar3) {
            iVar5 = (uint)*(ushort *)(pcVar4 + 2) << 4;
            goto LAB_5222ec79;
          }
          goto LAB_5222ec7e;
        case '\r':
          local_84 = puVar7;
          if (local_90 == 0) {
            FUN_5222e450(piStack_74);
            local_90 = 1;
          }
          piVar10 = aiStack_44;
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar10 = 0;
            piVar10 = piVar10 + 1;
          }
          aiStack_44[0] = param_1[0x19];
          aiStack_44[1] = (int)puVar7 - iStack_5c;
          uStack_34 = 0;
          aiStack_44[3] = iStack_80;
          uStack_30 = *(undefined4 *)(local_8c + 8);
          aiStack_44[2] = param_1[0x3c];
          uStack_2c = *(undefined4 *)pcVar4;
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
            (**(code **)(param_1[0x12] + 0x20))(aiStack_44);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          if (iStack_28 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = 0;
          puVar1 = (ushort *)(pcVar4 + 2);
          if (*puVar1 != 0) {
            do {
              uVar6 = *local_84;
              local_84 = local_84 + 1;
              iVar5 = iVar5 + 1;
              param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar6;
            } while (iVar5 < (int)(uint)*puVar1);
          }
          param_1[0x3c] = aiStack_44[2];
          iVar5 = (uint)(byte)pcVar4[1] * (uint)*puVar1;
          goto LAB_5222ec79;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(pcVar4 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(local_88 + 0x1e8) = *(int *)(pcVar4 + 0xc) << 0x10;
            *(int *)(local_88 + 0x1ec) = *(int *)(pcVar4 + 0x10) << 0x10;
            *(int *)(local_88 + 0x1f0) = *(int *)(pcVar4 + 0x14) << 0x10;
            *(int *)(local_88 + 500) = *(int *)(pcVar4 + 0x18) << 0x10;
          }
          uVar6 = (uint)*(ushort *)(pcVar4 + 2) * 3;
        }
        iVar5 = uVar6 << 3;
LAB_5222ec79:
        pcVar8 = pcVar4 + iVar5 + 4;
LAB_5222ec7e:
        pcVar4 = pcVar8;
        cVar2 = *pcVar8;
      }
LAB_5222ec88:
      Ordinal_98(DAT_5224fda8);
      FUN_5222e290(local_90);
      FUN_5222e290(iStack_80);
      *(int *)(unaff_retaddr + 0x24) = *(int *)(local_8c + 0x1e8) >> 0x10;
      *(int *)(unaff_retaddr + 0x2c) = *(int *)(local_8c + 0x1f0) + 0xffff >> 0x10;
      *(int *)(unaff_retaddr + 0x28) = *(int *)(local_8c + 0x1ec) >> 0x10;
      *(int *)(unaff_retaddr + 0x30) = *(int *)(local_8c + 500) + 0xffff >> 0x10;
      *(undefined4 *)(unaff_retaddr + 0x20) = param_1[0x3c];
      return 0;
    }
  }
  else {
    iVar5 = -0x7789fe3e;
  }
  return iVar5;
}



/* ==== FUN_5222eda0 @ 5222eda0 ==== 
 * signature: undefined4 __cdecl FUN_5222eda0(int param_1, int * param_2)
 * body: 5222eda0-5222edcb
 */

undefined4 __cdecl FUN_5222eda0(int param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = *(int *)(param_1 + 0x84);
  LVar2 = InterlockedExchange((LONG *)(iVar1 + 0xc),1);
  if (LVar2 == 0) {
    *param_2 = iVar1;
    return 0;
  }
  return 0x88760168;
}



/* ==== FUN_5222edd0 @ 5222edd0 ==== 
 * signature: int __cdecl FUN_5222edd0(undefined4 * param_1, undefined4 * param_2)
 * body: 5222edd0-5222f394
 */

int __cdecl FUN_5222edd0(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 **ppuVar11;
  undefined4 *puVar12;
  int local_84;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 *puStack_60;
  undefined4 local_5c;
  uint local_58;
  undefined1 *local_54 [3];
  uint local_48;
  undefined4 local_44 [9];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_c;
  int iStack_4;
  
  local_58 = *(uint *)(param_1[0x16] + 8) & 8;
  uVar7 = *(uint *)(param_1[0x16] + 8) & 4;
  iVar4 = param_1[0x17];
  if (*(int *)(param_1[0x12] + 0x14) == 0) {
    iVar4 = FUN_5222dc70(param_1);
    return iVar4;
  }
  if (((*(uint *)(*(int *)(param_1[10] + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    iVar5 = FUN_5222e260((int)param_1,&local_78);
    if (iVar5 == 0) {
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_74 = 0x14;
      local_84 = FUN_5222da50(param_1,param_2[1],&local_74,&local_5c);
      if (local_84 == 0) {
        ppuVar11 = local_54;
        for (iVar5 = 0x15; iVar5 != 0; iVar5 = iVar5 + -1) {
          *ppuVar11 = (undefined1 *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        puVar8 = (undefined1 *)param_1[0x19];
        puVar9 = param_2;
        puVar12 = local_44;
        for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        local_c = *(undefined4 *)(local_78 + 8);
        local_54[0] = puVar8;
LAB_5222ef04:
        local_54[2] = (undefined1 *)0x0;
        local_48 = param_1[0x3c];
        Ordinal_97(DAT_5224fda8);
        if (*(int *)(param_1[0x12] + 0x14) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = D3DHAL_LockDibEngine((int)param_1);
          if (uVar6 == 0) {
            uVar6 = (**(code **)(param_1[0x12] + 0x14))(&local_58);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
        }
        Ordinal_98(DAT_5224fda8);
        if (uVar6 != 1) goto switchD_5222efeb_caseD_8;
        param_1[0x3c] = local_48;
        if (iStack_4 == 0) goto LAB_5222f2cb;
        if (iStack_4 == 0x210) {
          iVar5 = local_64 + param_2[4];
          puVar8 = local_54[1] +
                   ((((uint)*(ushort *)(local_54[1] + iVar5 + 2) * 0xc - local_64) + iVar5) -
                   param_2[4]) + 4;
          goto LAB_5222f243;
        }
        if (iStack_4 != 0x211) goto LAB_5222f243;
        iVar5 = param_2[4];
        puVar10 = local_54[1] + local_64 + iVar5;
        puVar1 = (uint *)(puVar10 + 4);
        switch(*puVar10) {
        case 4:
          if (uVar7 != 0) break;
          iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
          local_84 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int *)puVar1);
joined_r0x5222f122:
          puVar8 = (undefined1 *)((int)puVar1 + iVar5);
          if (local_84 == 0) goto LAB_5222f243;
          goto LAB_5222f29b;
        case 5:
          if (uVar7 == 0) {
            iVar5 = (uint)*(ushort *)(puVar10 + 2) * 0xc + (-iVar5 - local_64);
            local_84 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 6:
          if (uVar7 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
            local_84 = FUN_52222f20((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 7:
          if (local_58 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
            local_84 = D3DHELInst_D3DOP_STATELIGHT
                                 ((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 9:
          if (uVar7 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 0x10 - local_64) - iVar5;
            local_84 = FUN_52223030((int)param_1,(uint)*(ushort *)(puVar10 + 2),puVar1,
                                    (int)&local_74,local_78);
            goto joined_r0x5222f122;
          }
          break;
        case 10:
          local_84 = FUN_522305d0(param_1,(uint)*(ushort *)(puVar10 + 2),puVar1);
          if (local_84 == 0) {
            puVar8 = (undefined1 *)
                     ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - param_2[4]));
            goto LAB_5222f243;
          }
          goto LAB_5222f29b;
        case 0xc:
          bVar3 = false;
          if (*(int *)(puVar10 + 0xc) == 0) {
            if ((*puVar1 & local_48) == *(uint *)(puVar10 + 8)) {
              iVar2 = *(int *)(puVar10 + 0x10);
              goto joined_r0x5222f19b;
            }
          }
          else if ((*puVar1 & local_48) != *(uint *)(puVar10 + 8)) {
            iVar2 = *(int *)(puVar10 + 0x10);
joined_r0x5222f19b:
            if (iVar2 == 0) {
LAB_5222f2cb:
              FUN_5222dad0(param_1,param_2[1]);
              FUN_5222e290(local_78);
              if (uVar7 == 0) {
                param_2[9] = *(int *)(iVar4 + 0x1e8) >> 0x10;
                param_2[0xb] = *(int *)(iVar4 + 0x1f0) + 0xffff >> 0x10;
                param_2[10] = *(int *)(iVar4 + 0x1ec) >> 0x10;
                param_2[0xc] = *(int *)(iVar4 + 500) + 0xffff >> 0x10;
              }
              else {
                param_2[9] = uStack_20;
                param_2[10] = uStack_1c;
                param_2[0xb] = uStack_18;
                param_2[0xc] = uStack_14;
              }
              param_2[8] = param_1[0x3c];
              return 0;
            }
            bVar3 = true;
            puStack_60 = puVar10 + iVar2;
          }
          if (bVar3) {
            puVar8 = puStack_60 + (-iVar5 - local_64);
          }
          else {
            puVar8 = (undefined1 *)
                     ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 0x10 - local_64) - iVar5));
          }
          goto LAB_5222f243;
        case 0xe:
          if (uVar7 != 0) break;
          puVar8 = (undefined1 *)
                   ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 0x18 - local_64) - iVar5));
          if ((*puVar1 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(puVar10 + 8);
          }
          if ((*puVar1 & 2) != 0) {
            *(int *)(iVar4 + 0x1e8) = *(int *)(puVar10 + 0xc) << 0x10;
            *(int *)(iVar4 + 0x1ec) = *(int *)(puVar10 + 0x10) << 0x10;
            *(int *)(iVar4 + 0x1f0) = *(int *)(puVar10 + 0x14) << 0x10;
            *(int *)(iVar4 + 500) = *(int *)(puVar10 + 0x18) << 0x10;
          }
LAB_5222f243:
          ppuVar11 = local_54;
          for (iVar5 = 0x15; iVar5 != 0; iVar5 = iVar5 + -1) {
            *ppuVar11 = (undefined1 *)0x0;
            ppuVar11 = ppuVar11 + 1;
          }
          local_54[0] = (undefined1 *)param_1[0x19];
          puVar9 = param_2;
          puVar12 = local_44;
          for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          }
          local_c = *(undefined4 *)(local_78 + 8);
          local_54[1] = puVar8;
          goto LAB_5222ef04;
        }
switchD_5222efeb_caseD_8:
        local_84 = -0x7789fd34;
LAB_5222f29b:
        FUN_5222dad0(param_1,param_2[1]);
      }
      FUN_5222e290(local_78);
      return local_84;
    }
  }
  else {
    iVar5 = -0x7789fe3e;
  }
  return iVar5;
}



/* ==== FUN_5222f3d0 @ 5222f3d0 ==== 
 * signature: uint __cdecl FUN_5222f3d0(int param_1, undefined4 param_2, int param_3)
 * body: 5222f3d0-5222f454
 */

uint __cdecl FUN_5222f3d0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xf0);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x14))(param_3);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if (uVar1 != 1) {
    return 0x887602cc;
  }
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_3 + 0xc);
  return (*(uint *)(param_3 + 0x50) == 0) - 1 & *(uint *)(param_3 + 0x50);
}



/* ==== FUN_5222f460 @ 5222f460 ==== 
 * signature: uint __cdecl FUN_5222f460(undefined4 * param_1, undefined4 * param_2)
 * body: 5222f460-5222fb5e
 */

uint __cdecl FUN_5222f460(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  ushort *local_98;
  char *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint uStack_60;
  uint local_5c [2];
  int local_54;
  char *local_50;
  undefined4 local_4c;
  undefined4 local_44 [14];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_1[0x17];
  if (*(int *)(param_1[0x12] + 0x14) == 0) {
    uVar6 = FUN_5222e550(param_1);
    return uVar6;
  }
  if (((*(uint *)(*(int *)(param_1[10] + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    piVar12 = &local_54;
    for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    uVar6 = FUN_5222e260((int)param_1,&local_a4);
    if ((uVar6 == 0) && (uVar6 = FUN_5222eda0((int)param_1,&local_a0), uVar6 == 0)) {
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_90 = 0x14;
      uVar6 = FUN_5222da50(param_1,param_2[1],&local_90,&local_9c);
      if (uVar6 == 0) {
        puVar10 = &DAT_5223c260;
        do {
          local_5c[0] = *puVar10;
          uVar6 = FUN_522301d0((int)param_1,4,local_5c);
          if (uVar6 != 0) goto LAB_5222fb14;
          puVar10 = puVar10 + 1;
          FUN_5222e2b0((int)param_1,local_5c);
        } while (puVar10 < &DAT_5223c298);
        cVar2 = *(char *)(param_2[4] + local_80);
        pcVar5 = (char *)(param_2[4] + local_80);
        while (cVar2 != '\v') {
          puVar10 = (uint *)(pcVar5 + 4);
          switch(*pcVar5) {
          case '\x01':
            iVar7 = 0;
            if (*(short *)(pcVar5 + 2) != 0) {
              do {
                uVar6 = *puVar10;
                puVar10 = puVar10 + 1;
                iVar7 = iVar7 + 1;
                param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar6;
              } while (iVar7 < (int)(uint)*(ushort *)(pcVar5 + 2));
            }
            RLDDIClipPointsHW((int)param_1);
            pcVar8 = pcVar5 + (uint)*(ushort *)(pcVar5 + 2) * 4 + 4;
            goto LAB_5222fa76;
          case '\x02':
            param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar5 + 2);
            RLDDIClipLinesHW((int)param_1,local_9c,local_80,param_2,(int)pcVar5,local_a4,local_a0,
                             (ushort *)puVar10,(int *)(param_1[0x17] + 0x1e8),FUN_5222f3d0);
            pcVar8 = pcVar5 + (uint)*(ushort *)(pcVar5 + 2) * 4 + 4;
            goto LAB_5222fa76;
          case '\x03':
            param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar5 + 2);
            RLDDIClipTrianglesHW
                      ((int)param_1,local_9c,local_80,param_2,(int)pcVar5,local_a4,local_a0,
                       (ushort *)puVar10,(int *)(param_1[0x17] + 0x1e8),FUN_5222f3d0);
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\x04':
            uVar6 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int *)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\x05':
            uVar6 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 == 0) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) * 0xc;
              goto LAB_5222fa71;
            }
            goto LAB_5222fb14;
          case '\x06':
            uVar6 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\a':
            uVar6 = D3DHELInst_D3DOP_STATELIGHT
                              ((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\b':
            piVar12 = &local_54;
            for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar12 = 0;
              piVar12 = piVar12 + 1;
            }
            local_54 = param_1[0x19];
            local_4c = 1;
            local_50 = pcVar5 + (4 - local_80);
            puVar9 = param_2;
            puVar11 = local_44;
            for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            }
            local_c = *(undefined4 *)(local_a4 + 8);
            local_8 = *(undefined4 *)pcVar5;
            uVar6 = FUN_5222f3d0((int)param_1,0,(int)&local_54);
            if (uVar6 != 0) goto LAB_5222fb14;
            iVar7 = 0;
            local_98 = (ushort *)(pcVar5 + 2);
            if (*local_98 != 0) {
              do {
                iVar7 = iVar7 + 1;
                FUN_5222e2b0((int)param_1,puVar10);
                puVar10 = puVar10 + 2;
              } while (iVar7 < (int)(uint)*local_98);
            }
            uVar6 = (uint)*local_98;
            break;
          case '\t':
            uVar6 = FUN_522232e0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),puVar10,(int)&local_90,
                                 local_a4,local_a0);
            if (uVar6 == 0) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) << 4;
              goto LAB_5222fa71;
            }
            goto LAB_5222fb14;
          case '\n':
            uVar6 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar5 + 2),puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          default:
            pcVar8 = pcVar5 + (uint)(byte)pcVar5[1] * (uint)*(ushort *)(pcVar5 + 2) + 4;
            goto LAB_5222fa76;
          case '\f':
            bVar4 = false;
            if (*(int *)(pcVar5 + 0xc) == 0) {
              if ((param_1[0x3c] & *puVar10) == *(uint *)(pcVar5 + 8)) {
                iVar7 = *(int *)(pcVar5 + 0x10);
                if (iVar7 != 0) goto LAB_5222f90a;
                goto LAB_5222fa81;
              }
            }
            else if ((param_1[0x3c] & *puVar10) != *(uint *)(pcVar5 + 8)) {
              iVar7 = *(int *)(pcVar5 + 0x10);
              if (iVar7 == 0) goto LAB_5222fa81;
LAB_5222f90a:
              bVar4 = true;
              local_94 = pcVar5 + iVar7;
            }
            pcVar8 = local_94;
            if (!bVar4) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) << 4;
              goto LAB_5222fa71;
            }
            goto LAB_5222fa76;
          case '\r':
            piVar12 = local_7c;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar12 = 0;
              piVar12 = piVar12 + 1;
            }
            local_7c[0] = param_1[0x19];
            local_6c = 0;
            local_68 = *(undefined4 *)(local_a4 + 8);
            local_7c[2] = param_1[0x3c];
            local_7c[1] = (int)puVar10 - local_80;
            local_64 = *(undefined4 *)pcVar5;
            (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
            if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
               (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
              (**(code **)(param_1[0x12] + 0x20))(local_7c);
              D3DHAL_UnlockDibEngine((int)param_1);
            }
            uVar6 = uStack_60;
            if (uStack_60 == 0) {
              iVar7 = 0;
              puVar1 = (ushort *)(pcVar5 + 2);
              if (*puVar1 != 0) {
                do {
                  uVar6 = *puVar10;
                  puVar10 = puVar10 + 1;
                  iVar7 = iVar7 + 1;
                  param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar6;
                } while (iVar7 < (int)(uint)*puVar1);
              }
              param_1[0x3c] = local_7c[2];
              pcVar8 = pcVar5 + (uint)(byte)pcVar5[1] * (uint)*puVar1 + 4;
              goto LAB_5222fa76;
            }
            goto LAB_5222fb14;
          case '\x0e':
            if ((*puVar10 & 1) != 0) {
              param_1[0x3c] = *(undefined4 *)(pcVar5 + 8);
            }
            if ((*puVar10 & 2) != 0) {
              *(int *)(iVar3 + 0x1e8) = *(int *)(pcVar5 + 0xc) << 0x10;
              *(int *)(iVar3 + 0x1ec) = *(int *)(pcVar5 + 0x10) << 0x10;
              *(int *)(iVar3 + 0x1f0) = *(int *)(pcVar5 + 0x14) << 0x10;
              *(int *)(iVar3 + 500) = *(int *)(pcVar5 + 0x18) << 0x10;
            }
            uVar6 = (uint)*(ushort *)(pcVar5 + 2) * 3;
          }
          iVar7 = uVar6 << 3;
LAB_5222fa71:
          pcVar8 = pcVar5 + iVar7 + 4;
LAB_5222fa76:
          pcVar5 = pcVar8;
          cVar2 = *pcVar8;
        }
LAB_5222fa81:
        FUN_5222dad0(param_1,param_2[1]);
        FUN_5222e290(local_a4);
        FUN_5222e290(local_a0);
        param_2[9] = *(int *)(iVar3 + 0x1e8) >> 0x10;
        param_2[0xb] = *(int *)(iVar3 + 0x1f0) + 0xffff >> 0x10;
        param_2[10] = *(int *)(iVar3 + 0x1ec) >> 0x10;
        param_2[0xc] = *(int *)(iVar3 + 500) + 0xffff >> 0x10;
        param_2[8] = param_1[0x3c];
        return 0;
      }
      goto LAB_5222fb28;
    }
  }
  else {
    uVar6 = 0x887601c2;
  }
  return uVar6;
LAB_5222fb14:
  FUN_5222dad0(param_1,param_2[1]);
LAB_5222fb28:
  FUN_5222e290(local_a4);
  FUN_5222e290(local_a0);
  return uVar6;
}



/* ==== FUN_5222fba0 @ 5222fba0 ==== 
 * signature: uint __cdecl FUN_5222fba0(int param_1, undefined4 * param_2)
 * body: 5222fba0-52230197
 */

uint __cdecl FUN_5222fba0(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int unaff_retaddr;
  uint uStack_a4;
  int local_98;
  int iStack_94;
  undefined4 uStack_90;
  byte *pbStack_8c;
  int *local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  byte *pbStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_44 [14];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_88 = param_2 + 3;
  puVar3 = (undefined4 *)*param_2;
  iVar4 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar6 = FUN_5222e260(param_1,&local_98);
  if ((uVar6 == 0) && (uVar6 = FUN_5222eda0(param_1,&iStack_94), uVar6 == 0)) {
    piVar12 = &iStack_54;
    for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    iStack_74 = 0;
    uStack_84 = 0x14;
    iVar7 = FUN_5222da50(param_1,puVar3[1],&uStack_84,&uStack_90);
    if (iVar7 != 0) {
      return 0x887602c8;
    }
    uStack_a4 = 0;
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) != 0) {
      puVar10 = &DAT_5223c298;
      do {
        uStack_70 = *puVar10;
        uStack_a4 = FUN_522301d0(param_1,4,&uStack_70);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        puVar10 = puVar10 + 1;
        FUN_5222e2b0(param_1,&uStack_70);
      } while (puVar10 < &DAT_5223c2d0);
    }
    pbVar8 = (byte *)(puVar3[4] + iStack_74);
    *(byte **)(param_1 + 200) = pbVar8;
    bVar2 = *pbVar8;
    while (bVar2 != 0xb) {
      puVar10 = (uint *)(pbVar8 + 4);
      switch(*pbVar8) {
      case 3:
        if ((*(int *)(iVar4 + 0x180) == 0) &&
           (iVar7 = FUN_522259e0(param_1,uStack_90,iStack_74,pbVar8,local_98,iStack_94,
                                 (ushort *)puVar10,(int *)(*(int *)(param_1 + 0x5c) + 0x1e8),
                                 local_88), iVar7 != 0)) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      case 4:
        uStack_a4 = FUN_52222cf0(param_1,(uint)*(ushort *)(pbVar8 + 2),(int *)puVar10);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      case 5:
        uStack_a4 = FUN_52222dd0(param_1,(uint)*(ushort *)(pbVar8 + 2),(int)puVar10);
        if (uStack_a4 == 0) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) * 0xc;
          goto LAB_522300f4;
        }
        goto LAB_5222fef8;
      case 6:
        uStack_a4 = FUN_52222f20(param_1,(uint)*(ushort *)(pbVar8 + 2),(int)puVar10);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      default:
        pbVar9 = pbVar8 + (uint)pbVar8[1] * (uint)*(ushort *)(pbVar8 + 2) + 4;
        goto LAB_522300f9;
      case 8:
        if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) == 0) {
          (**(code **)(*(int *)(param_1 + 0x54) + 0x98a))(*(int *)(param_1 + 0x54));
          uStack_5c = uStack_90;
          uStack_68 = *(undefined4 *)(param_1 + 100);
          uStack_60 = (uint)*(ushort *)(pbVar8 + 2);
          pbStack_64 = pbVar8 + (4 - iStack_74);
          Ordinal_97(DAT_5224fda8);
          if ((*(int *)(*(int *)(unaff_retaddr + 0x48) + 0x1c) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine(unaff_retaddr), uVar6 == 0)) {
            (**(code **)(*(int *)(unaff_retaddr + 0x48) + 0x1c))(auStack_6c);
            D3DHAL_UnlockDibEngine(unaff_retaddr);
          }
          Ordinal_98(DAT_5224fda8);
          uVar6 = uStack_58;
        }
        else {
          piVar12 = &iStack_54;
          for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar12 = 0;
            piVar12 = piVar12 + 1;
          }
          uStack_4c = 1;
          iStack_54 = *(int *)(param_1 + 100);
          pbStack_50 = pbVar8 + (4 - iStack_74);
          puVar11 = puVar3;
          puVar13 = auStack_44;
          for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          uStack_c = *(undefined4 *)(local_98 + 8);
          uStack_8 = *(undefined4 *)pbVar8;
          uStack_a4 = FUN_5222f3d0(param_1,0,(int)&iStack_54);
          uVar6 = uStack_a4;
        }
        if (uVar6 != 0) {
LAB_5222fef8:
          FUN_5222dad0(param_1,puVar3[1]);
          FUN_5222e290(local_98);
          FUN_5222e290(iStack_94);
          return uStack_a4;
        }
        iVar7 = 0;
        puVar1 = (ushort *)(pbVar8 + 2);
        if (*puVar1 != 0) {
          do {
            iVar7 = iVar7 + 1;
            FUN_5222e2b0(param_1,puVar10);
            puVar10 = puVar10 + 2;
          } while (iVar7 < (int)(uint)*puVar1);
        }
        uVar6 = (uint)*puVar1;
        break;
      case 9:
        uStack_a4 = FUN_522232e0(param_1,(uint)*(ushort *)(pbVar8 + 2),puVar10,(int)&uStack_84,
                                 local_98,iStack_94);
        if (uStack_a4 == 0) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) << 4;
          goto LAB_522300f4;
        }
        goto LAB_5222fef8;
      case 0xc:
        bVar5 = false;
        if (*(int *)(pbVar8 + 0xc) == 0) {
          if ((*(uint *)(param_1 + 0xf0) & *puVar10) == *(uint *)(pbVar8 + 8)) {
            iVar7 = *(int *)(pbVar8 + 0x10);
            if (iVar7 != 0) goto LAB_52230076;
            goto LAB_52230103;
          }
        }
        else if ((*(uint *)(param_1 + 0xf0) & *puVar10) != *(uint *)(pbVar8 + 8)) {
          iVar7 = *(int *)(pbVar8 + 0x10);
          if (iVar7 == 0) goto LAB_52230103;
LAB_52230076:
          bVar5 = true;
          pbStack_8c = pbVar8 + iVar7;
        }
        pbVar9 = pbStack_8c;
        if (!bVar5) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) << 4;
          goto LAB_522300f4;
        }
        goto LAB_522300f9;
      case 0xe:
        if ((*puVar10 & 1) != 0) {
          *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(pbVar8 + 8);
        }
        if ((*puVar10 & 2) != 0) {
          *(int *)(iVar4 + 0x1e8) = *(int *)(pbVar8 + 0xc) << 0x10;
          *(int *)(iVar4 + 0x1ec) = *(int *)(pbVar8 + 0x10) << 0x10;
          *(int *)(iVar4 + 0x1f0) = *(int *)(pbVar8 + 0x14) << 0x10;
          *(int *)(iVar4 + 500) = *(int *)(pbVar8 + 0x18) << 0x10;
        }
        uVar6 = (uint)*(ushort *)(pbVar8 + 2) * 3;
      }
      iVar7 = uVar6 << 3;
LAB_522300f4:
      pbVar9 = pbVar8 + iVar7 + 4;
LAB_522300f9:
      pbVar8 = pbVar9;
      bVar2 = *pbVar9;
    }
LAB_52230103:
    FUN_5222dad0(param_1,puVar3[1]);
    FUN_5222e290(local_98);
    FUN_5222e290(iStack_94);
    puVar3[9] = *(int *)(iVar4 + 0x1e8) >> 0x10;
    puVar3[0xb] = *(int *)(iVar4 + 0x1f0) + 0xffff >> 0x10;
    puVar3[10] = *(int *)(iVar4 + 0x1ec) >> 0x10;
    puVar3[0xc] = *(int *)(iVar4 + 500) + 0xffff >> 0x10;
    puVar3[8] = *(undefined4 *)(param_1 + 0xf0);
    uVar6 = 0;
  }
  return uVar6;
}



/* ==== FUN_522301d0 @ 522301d0 ==== 
 * signature: undefined4 __cdecl FUN_522301d0(int param_1, int param_2, undefined4 * param_3)
 * body: 522301d0-522302d6
 */

undefined4 __cdecl FUN_522301d0(int param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_14 = *(undefined4 *)(param_1 + 100);
  local_4 = 0;
  local_c = *param_3;
  local_8 = param_3[1];
  local_10 = param_2;
  if (((param_2 == 4) || ((param_2 == 1 && ((*(uint *)(*(int *)(param_1 + 0x58) + 8) & 4) != 0))))
     || ((param_2 == 2 && ((*(uint *)(*(int *)(param_1 + 0x58) + 8) & 8) != 0)))) {
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x60) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = D3DHAL_LockDibEngine(param_1);
      if (uVar3 == 0) {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x60))(&stack0xffffffe8);
        D3DHAL_UnlockDibEngine(param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if ((uVar3 != 1) || (local_4 != 0)) {
      return 0x80004005;
    }
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x2c);
    if (pcVar1 == (code *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*pcVar1)(param_1,&local_14);
    }
    if ((iVar2 != 1) || (local_4 != 0)) {
      return 0x80004005;
    }
  }
  *param_3 = local_c;
  param_3[1] = local_8;
  return 0;
}



/* ==== FUN_522302e0 @ 522302e0 ==== 
 * signature: undefined4 __cdecl FUN_522302e0(int param_1, undefined4 param_2, int param_3)
 * body: 522302e0-52230394
 */

undefined4 __cdecl FUN_522302e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_retaddr;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x28) == 0) {
    return 0x887602d0;
  }
  uVar1 = *(undefined4 *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x28) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x28))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (param_3 == 0)) {
    *unaff_retaddr = uVar1;
    return 0;
  }
  return 0x887602d1;
}



/* ==== FUN_522303a0 @ 522303a0 ==== 
 * signature: undefined4 __cdecl FUN_522303a0(int param_1)
 * body: 522303a0-5223044d
 */

undefined4 __cdecl FUN_522303a0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x2c) == 0) {
    return 0x887602d0;
  }
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x2c) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x2c))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iVar1 == 0)) {
    return 0;
  }
  return 0x887602d2;
}



/* ==== FUN_52230450 @ 52230450 ==== 
 * signature: undefined4 __cdecl FUN_52230450(int param_1, int param_2)
 * body: 52230450-52230502
 */

undefined4 __cdecl FUN_52230450(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x30) == 0) {
    return 0x887602d0;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x30) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x30))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (param_2 == 0)) {
    return 0;
  }
  return 0x887602d6;
}



/* ==== D3DHAL_TextureGetSurf @ 52230510 ==== 
 * signature: undefined4 __cdecl D3DHAL_TextureGetSurf(undefined4 * param_1)
 * body: 52230510-522305c4
 */

undefined4 __cdecl D3DHAL_TextureGetSurf(undefined4 *param_1)

{
  uint uVar1;
  undefined4 unaff_EBX;
  
                    /* 0x10510  5  D3DHAL_TextureGetSurf */
  if (*(int *)(param_1[0x12] + 0x34) == 0) {
    return 0x887602d0;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x34) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x34))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if (uVar1 != 1) {
    return 0x887602d1;
  }
  *param_1 = unaff_EBX;
  return 0;
}



/* ==== FUN_522305d0 @ 522305d0 ==== 
 * signature: int __cdecl FUN_522305d0(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 522305d0-52230a60
 */

int __cdecl FUN_522305d0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int *unaff_EBX;
  int *piVar3;
  int **ppiVar4;
  int *unaff_EBP;
  uint uVar5;
  int *unaff_EDI;
  int **ppiVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int **ppiVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iStack_584;
  int *piStack_580;
  int *piStack_57c;
  int *piStack_574;
  int **ppiStack_570;
  int *local_55c;
  int *local_558 [5];
  uint local_544;
  int iStack_51c;
  int *local_4d8 [9];
  uint uStack_4b4;
  int iStack_4ac;
  int *piStack_498;
  uint auStack_494 [17];
  uint uStack_450;
  undefined1 auStack_428 [32];
  int aiStack_408 [258];
  
  local_544 = 0;
  if (param_2 != 0) {
    do {
      ppiStack_570 = local_558;
      piStack_574 = (int *)param_3[1];
      piStack_57c = (int *)0x5223060b;
      iVar1 = D3DHAL_TextureGetSurf(param_1);
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      ppiStack_570 = &local_55c;
      piStack_574 = (int *)*param_3;
      piStack_57c = (int *)0x5223062b;
      iVar1 = D3DHAL_TextureGetSurf(param_1);
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      ppiVar6 = local_4d8;
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *ppiVar6 = (int *)0x0;
        ppiVar6 = ppiVar6 + 1;
      }
      ppiStack_570 = local_4d8;
      local_4d8[0] = (int *)0x6c;
      piStack_574 = local_55c;
      iVar1 = (**(code **)(*local_55c + 0x58))();
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      piVar3 = (int *)0x100;
      if ((auStack_494[0] & 0x20) == 0) {
        piVar3 = (int *)((auStack_494[0] & 8) * 2);
      }
      if (piVar3 != (int *)0x0) {
        piStack_580 = (int *)0x522306a3;
        iVar1 = (**(code **)(*unaff_EBX + 0x50))();
        if (iVar1 == 0) {
          piVar10 = aiStack_408;
          piStack_580 = (int *)0x0;
          iStack_584 = 0;
          piStack_57c = piVar3;
          iVar1 = (**(code **)(*local_55c + 0x10))(local_55c);
          if (iVar1 != 0) {
            (*(code *)(*ppiStack_570)[2])();
            return -0x7789fd2b;
          }
          ppiVar6 = ppiStack_570;
          (*(code *)(*ppiStack_570)[2])();
          iVar1 = (**(code **)(*piStack_57c + 0x50))(piStack_57c,&ppiStack_570);
          if (iVar1 != 0) {
            return -0x7789fd2b;
          }
          iVar1 = (**(code **)(*piVar10 + 0x18))(piVar10,0,0,piVar3,auStack_428);
          if (iVar1 != 0) {
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            return -0x7789fd2b;
          }
          (*(code *)(*ppiVar6)[2])();
        }
        else if (iVar1 != -0x7789fdc4) {
          return -0x7789fd2b;
        }
      }
      piStack_57c = (int *)0x52230733;
      (**(code **)(*unaff_EBX + 4))();
      piStack_580 = (int *)0x5223073d;
      (**(code **)(*unaff_EDI + 4))();
      while( true ) {
        piStack_580 = (int *)0x0;
        iStack_584 = 0x1000000;
        piVar10 = unaff_EBP;
        piVar11 = unaff_EDI;
        iVar1 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,0,unaff_EDI,0);
        if ((iVar1 == -0x7fffbfff) &&
           (((piVar3 == (int *)0x10 || (piVar3 == (int *)0x4)) || (piVar3 == (int *)0x2)))) {
          puVar7 = auStack_494;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          puVar8 = (undefined4 *)&stack0xfffffa94;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          piVar13 = (int *)0x0;
          piVar12 = (int *)0x1;
          auStack_494[0] = 0x6c;
          piVar11 = piStack_580;
          iVar1 = (**(code **)(*piStack_580 + 100))(piStack_580,0,auStack_494);
          if (iVar1 != 0) {
            (**(code **)(*piVar10 + 8))(piVar10);
            (**(code **)(*piVar12 + 8))(piVar12);
            return iVar1;
          }
          ppiVar6 = &piStack_580;
          piVar10 = (int *)0x1;
          iVar1 = (**(code **)(*piVar13 + 100))(piVar13);
          if (iVar1 != 0) {
            (**(code **)(*piVar11 + 0x80))(piVar11,0);
            (**(code **)(*piVar10 + 8))(piVar10);
            (**(code **)(iRam00000000 + 8))(0);
            return iVar1;
          }
          if (piVar3 == (int *)0x2) {
            uStack_450 = iStack_51c + 7U >> 3;
          }
          else if (piVar3 == (int *)0x4) {
            uStack_450 = iStack_51c + 3U >> 2;
          }
          else if (piVar3 == (int *)0x10) {
            uStack_450 = iStack_51c + 1U >> 1;
          }
          uVar5 = 0;
          ppiVar4 = ppiStack_570;
          if (uStack_4b4 != 0) {
            do {
              uVar5 = uVar5 + 1;
              piVar3 = piStack_498;
              ppiVar9 = ppiVar4;
              for (uVar2 = uStack_450 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
                *ppiVar9 = (int *)*piVar3;
                piVar3 = piVar3 + 1;
                ppiVar9 = ppiVar9 + 1;
              }
              for (uVar2 = uStack_450 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
                *(char *)ppiVar9 = (char)*piVar3;
                piVar3 = (int *)((int)piVar3 + 1);
                ppiVar9 = (int **)((int)ppiVar9 + 1);
              }
              piStack_498 = (int *)((int)piStack_498 + iStack_4ac);
              ppiVar4 = (int **)((int)ppiVar4 + iStack_584);
            } while (uVar5 < uStack_4b4);
          }
          (**(code **)(*piVar11 + 0x80))(piVar11,0);
          (*(code *)(*ppiVar6)[0x20])(ppiVar6,0);
          return 0;
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        piStack_574 = (int *)0x401000;
        piVar12 = piStack_580;
        iVar1 = (**(code **)(*piStack_580 + 0x30))(piStack_580,&piStack_574,&ppiStack_570);
        (**(code **)(*piVar11 + 8))(piVar11);
        if (iVar1 == -0x7789ff01) break;
        if (iVar1 != 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          return -0x7789fd2b;
        }
        iStack_584 = 0x401000;
        iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,&iStack_584,&piStack_580);
        (**(code **)(*piVar12 + 8))(piVar12);
        if (iVar1 == -0x7789ff01) {
          iStack_584 = 0x52230a51;
          (**(code **)(*unaff_EDI + 8))();
          return -0x7789fd2b;
        }
        unaff_EBP = local_558[0];
        if (iVar1 != 0) {
          iStack_584 = 0x5223080c;
          (**(code **)(*unaff_EDI + 8))();
          return -0x7789fd2b;
        }
      }
      param_3 = param_3 + 2;
      (**(code **)(*piVar10 + 8))(piVar10);
      local_544 = local_544 + 1;
    } while (local_544 < param_2);
  }
  return 0;
}



/* ==== FUN_52230a70 @ 52230a70 ==== 
 * signature: undefined4 __cdecl FUN_52230a70(int param_1)
 * body: 52230a70-52230b21
 */

undefined4 __cdecl FUN_52230a70(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x38) == 0) {
    uVar3 = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 4);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,&stack0xfffffff0);
    }
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x38))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar1 == 0)) {
    *unaff_retaddr = unaff_EBX;
    return 0;
  }
  return 0x887602da;
}



/* ==== FUN_52230b30 @ 52230b30 ==== 
 * signature: undefined4 __cdecl FUN_52230b30(int param_1)
 * body: 52230b30-52230be0
 */

undefined4 __cdecl FUN_52230b30(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x3c) == 0) {
    uVar3 = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 8);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,&stack0xfffffff0);
    }
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x3c))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar1 == 0)) {
    return 0;
  }
  return 0x887602db;
}



/* ==== FUN_52230bf0 @ 52230bf0 ==== 
 * signature: undefined4 __stdcall FUN_52230bf0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230bf0-52230bfa
 */

undefined4 FUN_52230bf0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_4c [16];
  int iStack_c;
  
  puVar4 = auStack_4c;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_4c[0] = *(undefined4 *)(param_1 + 100);
  auStack_4c[1] = param_2;
  puVar4 = auStack_4c + 2;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x40) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0xc);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffb0);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x40))(&stack0xffffffb0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602dc;
}



/* ==== FUN_52230bfb @ 52230bfb ==== 
 * signature: undefined4 __thiscall FUN_52230bfb(void * this)
 * body: 52230bfb-52230cab
 */

undefined4 __thiscall FUN_52230bfb(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_00000040;
  int in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 *in_stack_00000058;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_00000054;
  puVar4 = in_stack_00000058;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_00000050 + 0x48) + 0x40) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_00000050 + 0x4c) + 0xc);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_00000050,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_00000050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_00000050 + 0x48) + 0x40))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_00000050);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000040 == 0)) {
    return 0;
  }
  return 0x887602dc;
}



/* ==== FUN_52230cb0 @ 52230cb0 ==== 
 * signature: undefined4 __stdcall FUN_52230cb0(undefined4 * param_1, undefined4 param_2)
 * body: 52230cb0-52230cba
 */

undefined4 FUN_52230cb0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_4c [16];
  int iStack_c;
  
  puVar3 = auStack_4c;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_4c[1] = param_2;
  auStack_4c[0] = param_1[0x19];
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x44) == 0) {
    uVar1 = 0;
    if (*(code **)(param_1[0x13] + 0x10) != (code *)0x0) {
      uVar1 = (**(code **)(param_1[0x13] + 0x10))(param_1,&stack0xffffffb0);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x44))(&stack0xffffffb0);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (iStack_c == 0)) {
    puVar3 = auStack_4c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    return 0;
  }
  return 0x887602dd;
}



/* ==== FUN_52230cbb @ 52230cbb ==== 
 * signature: undefined4 __thiscall FUN_52230cbb(void * this)
 * body: 52230cbb-52230d68
 */

undefined4 __thiscall FUN_52230cbb(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_00000040;
  undefined4 *in_stack_00000050;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(in_stack_00000050[0x12] + 0x44) == 0) {
    uVar1 = 0;
    if (*(code **)(in_stack_00000050[0x13] + 0x10) != (code *)0x0) {
      uVar1 = (**(code **)(in_stack_00000050[0x13] + 0x10))(in_stack_00000050,&stack0xfffffffc);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)in_stack_00000050);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(in_stack_00000050[0x12] + 0x44))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine((int)in_stack_00000050);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (in_stack_00000040 == 0)) {
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000050 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000050 = in_stack_00000050 + 1;
    }
    return 0;
  }
  return 0x887602dd;
}



/* ==== FUN_52230d70 @ 52230d70 ==== 
 * signature: undefined4 __stdcall FUN_52230d70(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230d70-52230d7a
 */

undefined4 FUN_52230d70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_38 [11];
  int iStack_c;
  
  puVar4 = auStack_38;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_38[0] = *(undefined4 *)(param_1 + 100);
  auStack_38[1] = param_2;
  puVar4 = auStack_38 + 2;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x48) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x14);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffc4);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x48))(&stack0xffffffc4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602de;
}



/* ==== FUN_52230d7b @ 52230d7b ==== 
 * signature: undefined4 __thiscall FUN_52230d7b(void * this)
 * body: 52230d7b-52230e2b
 */

undefined4 __thiscall FUN_52230d7b(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_0000002c;
  int in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 *in_stack_00000044;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_00000040;
  puVar4 = in_stack_00000044;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_0000003c + 0x48) + 0x48) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_0000003c + 0x4c) + 0x14);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_0000003c,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_0000003c);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_0000003c + 0x48) + 0x48))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_0000003c);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_0000002c == 0)) {
    return 0;
  }
  return 0x887602de;
}



/* ==== FUN_52230e30 @ 52230e30 ==== 
 * signature: undefined4 __stdcall FUN_52230e30(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230e30-52230e3a
 */

undefined4 FUN_52230e30(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  undefined4 *unaff_retaddr;
  undefined4 auStack_5c [20];
  int iStack_c;
  
  puVar4 = auStack_5c;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_5c[0] = *(undefined4 *)(param_1 + 100);
  puVar4 = auStack_5c + 2;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x50) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x1c);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffa0);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x50))(&stack0xffffffa0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    *unaff_retaddr = unaff_EBX;
    return 0;
  }
  return 0x887602e4;
}



/* ==== FUN_52230e3b @ 52230e3b ==== 
 * signature: undefined4 __thiscall FUN_52230e3b(void * this)
 * body: 52230e3b-52230eed
 */

undefined4 __thiscall FUN_52230e3b(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_stack_00000050;
  undefined4 *in_stack_0000005c;
  int in_stack_00000060;
  undefined4 *in_stack_00000068;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  puVar4 = in_stack_00000068;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_00000060 + 0x48) + 0x50) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_00000060 + 0x4c) + 0x1c);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_00000060,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_00000060);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_00000060 + 0x48) + 0x50))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_00000060);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000050 == 0)) {
    *in_stack_0000005c = unaff_EBX;
    return 0;
  }
  return 0x887602e4;
}



/* ==== FUN_52230ef0 @ 52230ef0 ==== 
 * signature: undefined4 __cdecl FUN_52230ef0(int param_1)
 * body: 52230ef0-52230fa0
 */

undefined4 __cdecl FUN_52230ef0(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x54) == 0) {
    uVar3 = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 0x20);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,&stack0xfffffff0);
    }
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x54))(&stack0xfffffff0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar1 == 0)) {
    return 0;
  }
  return 0x887602e5;
}



/* ==== FUN_52230fb0 @ 52230fb0 ==== 
 * signature: undefined4 __stdcall FUN_52230fb0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230fb0-52230fba
 */

undefined4 FUN_52230fb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_5c [20];
  int iStack_c;
  
  puVar4 = auStack_5c;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_5c[0] = *(undefined4 *)(param_1 + 100);
  auStack_5c[1] = param_2;
  puVar4 = auStack_5c + 2;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x58) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x24);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffa0);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x58))(&stack0xffffffa0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602e6;
}



/* ==== FUN_52230fbb @ 52230fbb ==== 
 * signature: undefined4 __thiscall FUN_52230fbb(void * this)
 * body: 52230fbb-5223106b
 */

undefined4 __thiscall FUN_52230fbb(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_00000050;
  int in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 *in_stack_00000068;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_00000064;
  puVar4 = in_stack_00000068;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_00000060 + 0x48) + 0x58) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_00000060 + 0x4c) + 0x24);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_00000060,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_00000060);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_00000060 + 0x48) + 0x58))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_00000060);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000050 == 0)) {
    return 0;
  }
  return 0x887602e6;
}



/* ==== FUN_52231070 @ 52231070 ==== 
 * signature: undefined4 __stdcall FUN_52231070(undefined4 * param_1, undefined4 param_2)
 * body: 52231070-5223107a
 */

undefined4 FUN_52231070(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_5c [20];
  int iStack_c;
  
  puVar3 = auStack_5c;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_5c[1] = param_2;
  auStack_5c[0] = param_1[0x19];
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x5c) == 0) {
    uVar1 = 0;
    if (*(code **)(param_1[0x13] + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(param_1[0x13] + 0x28))(param_1,&stack0xffffffa0);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x5c))(&stack0xffffffa0);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (iStack_c == 0)) {
    puVar3 = auStack_5c;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    return 0;
  }
  return 0x887602e7;
}



/* ==== FUN_5223107b @ 5223107b ==== 
 * signature: undefined4 __thiscall FUN_5223107b(void * this)
 * body: 5223107b-52231128
 */

undefined4 __thiscall FUN_5223107b(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_00000050;
  undefined4 *in_stack_00000060;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(in_stack_00000060[0x12] + 0x5c) == 0) {
    uVar1 = 0;
    if (*(code **)(in_stack_00000060[0x13] + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(in_stack_00000060[0x13] + 0x28))(in_stack_00000060,&stack0xfffffffc);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)in_stack_00000060);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(in_stack_00000060[0x12] + 0x5c))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine((int)in_stack_00000060);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (in_stack_00000050 == 0)) {
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000060 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000060 = in_stack_00000060 + 1;
    }
    return 0;
  }
  return 0x887602e7;
}



/* ==== FUN_52231130 @ 52231130 ==== 
 * signature: int __cdecl FUN_52231130(int param_1)
 * body: 52231130-52231212
 */

int __cdecl FUN_52231130(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x60))(*(int **)(param_1 + 0x28));
  if (iVar2 != 0) {
    return -0x7789fe3e;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 != 0)) {
    return -0x7789fe3e;
  }
  iVar2 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar2 == 0)) {
    return 0;
  }
  return iVar2;
}



/* ==== FUN_52231220 @ 52231220 ==== 
 * signature: undefined4 __cdecl FUN_52231220(undefined4 param_1, int param_2, ushort * param_3, int * param_4, float * param_5)
 * body: 52231220-52231bd7
 */

undefined4 __cdecl
FUN_52231220(undefined4 param_1,int param_2,ushort *param_3,int *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  uint uVar27;
  int local_3c;
  int local_30;
  
  iVar12 = *param_4;
  iVar26 = param_4[1];
  pfVar1 = (float *)((uint)*param_3 * 0x20 + param_2);
  pfVar2 = (float *)((uint)param_3[1] * 0x20 + param_2);
  pfVar3 = (float *)((uint)param_3[2] * 0x20 + param_2);
  lVar23 = __ftol();
  iVar8 = (int)lVar23;
  lVar23 = __ftol();
  iVar18 = (int)lVar23;
  lVar23 = __ftol();
  iVar7 = (int)lVar23;
  if ((iVar18 == iVar8) && (iVar7 == iVar18)) {
    return 0;
  }
  if ((((iVar8 < iVar18) ||
       (iVar19 = iVar8, pfVar20 = pfVar1, pfVar21 = pfVar2, pfVar22 = pfVar3, local_3c = iVar7,
       local_30 = iVar18, iVar7 < iVar18)) &&
      (iVar19 = iVar7, pfVar20 = pfVar3, pfVar21 = pfVar1, pfVar22 = pfVar2, local_3c = iVar18,
      local_30 = iVar8, iVar7 <= iVar8)) && (iVar7 <= iVar18)) {
    iVar19 = iVar18;
    pfVar20 = pfVar2;
    pfVar21 = pfVar3;
    pfVar22 = pfVar1;
    local_3c = iVar8;
    local_30 = iVar7;
  }
  if (iVar26 < local_30) {
    return 0;
  }
  if ((local_3c <= iVar26) && (iVar19 <= iVar26)) {
    return 0;
  }
  iVar18 = local_3c - local_30;
  iVar8 = iVar19 - local_30;
  iVar19 = iVar19 - local_3c;
  if (iVar18 == 0) {
    if (*pfVar22 - *pfVar21 <= 0.0) {
      return 0;
    }
    if (DAT_5223c7e0 != 0) {
      __adj_fdiv_m32((uint)(*pfVar22 - *pfVar21));
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar18 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_52231be0((int)lVar23,iVar11,iVar10,iVar9,iVar7,iVar18,iVar8,iVar19,local_30,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else if (iVar19 == 0) {
    if (*pfVar22 - *pfVar20 <= 0.0) {
      return 0;
    }
    uVar27 = (uint)(iVar18 == 1) * 0x40;
    if (DAT_5223c7e0 != 0) {
      __adj_fdiv_m32((uint)(*pfVar22 - *pfVar20));
    }
    if ((uVar27 & 0x40) == 0) {
      if (DAT_5223c7e0 != 0) {
        FUN_52232577();
      }
      if (DAT_5223c7e0 != 0) {
        FUN_52232577();
      }
      if (DAT_5223c7e0 != 0) {
        FUN_52232577();
      }
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar7 = (int)lVar24;
      lVar24 = __ftol();
      iVar19 = (int)lVar24;
      lVar24 = __ftol();
      iVar9 = (int)lVar24;
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      iVar8 = (int)lVar23;
      lVar24 = __ftol();
      iVar12 = FUN_52231be0((int)lVar23,(int)lVar24,iVar8,iVar10,iVar9,iVar19,iVar7,iVar18,local_30,
                            iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  else if (iVar8 == 0) {
    if (*pfVar21 - *pfVar20 <= 0.0) {
      return 0;
    }
    if (DAT_5223c7e0 != 0) {
      __adj_fdiv_m32((uint)(*pfVar21 - *pfVar20));
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    if (DAT_5223c7e0 != 0) {
      FUN_52232577();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar19 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_52231be0((int)lVar23,iVar11,iVar10,iVar9,iVar19,iVar7,iVar8,iVar18,local_30,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else {
    fVar4 = *pfVar21;
    fVar5 = *pfVar22 - fVar4;
    if (iVar18 < iVar8) {
      fVar4 = *pfVar20 - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223c7e0 != 0) {
        FUN_52232577();
      }
      lVar23 = __ftol();
      iVar10 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      lVar25 = __ftol();
      iVar11 = (int)lVar25;
      iVar9 = iVar10;
      lVar25 = __ftol();
      iVar13 = (int)lVar25;
      lVar25 = __ftol();
      iVar14 = (int)lVar25;
      lVar25 = __ftol();
      iVar15 = (int)lVar25;
      lVar25 = __ftol();
      iVar16 = (int)lVar25;
      iVar8 = (int)lVar24;
      iVar7 = (int)lVar23;
      lVar25 = __ftol();
      iVar12 = FUN_52231c80((int)lVar23,(int)lVar24,(int)lVar25,iVar8,iVar7,iVar16,iVar15,iVar14,
                            iVar13,iVar10,iVar9,iVar11,iVar18,iVar19,local_30,iVar12,iVar26,param_5)
      ;
      if (iVar12 != 0) {
        return 1;
      }
    }
    else {
      fVar4 = *pfVar20 - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      iVar19 = -iVar19;
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      if (DAT_5223c7e0 != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      lVar23 = __ftol();
      iVar9 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      lVar24 = __ftol();
      iVar11 = (int)lVar24;
      lVar24 = __ftol();
      iVar13 = (int)lVar24;
      lVar24 = __ftol();
      iVar14 = (int)lVar24;
      iVar7 = iVar9;
      lVar24 = __ftol();
      iVar15 = (int)lVar24;
      iVar18 = (int)lVar23;
      lVar24 = __ftol();
      iVar16 = (int)lVar24;
      lVar24 = __ftol();
      iVar17 = (int)lVar24;
      lVar24 = __ftol();
      iVar12 = FUN_52231c80((int)lVar23,(int)lVar24,iVar17,iVar16,iVar18,iVar9,iVar15,iVar7,iVar14,
                            iVar13,iVar11,iVar10,iVar8,iVar19,local_30,iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_52231be0 @ 52231be0 ==== 
 * signature: undefined4 __cdecl FUN_52231be0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, float * param_12)
 * body: 52231be0-52231c7b
 */

undefined4 __cdecl
FUN_52231be0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,float *param_12)

{
  int iVar1;
  int iVar2;
  
  do {
    param_8 = param_8 + -1;
    if (param_9 == param_11) {
      iVar1 = param_1 >> 0x10;
      iVar2 = (param_3 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_10)) && (param_10 < iVar2 + iVar1)) {
        *param_12 = (float)((param_10 - iVar1) * param_7 + param_5 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_8 == 0) {
      return 0;
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + param_6;
    param_9 = param_9 + 1;
  } while( true );
}



/* ==== FUN_52231c80 @ 52231c80 ==== 
 * signature: undefined4 __cdecl FUN_52231c80(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, float * param_18)
 * body: 52231c80-52231dae
 */

undefined4 __cdecl
FUN_52231c80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15,int param_16,int param_17,float *param_18)

{
  int iVar1;
  int iVar2;
  
  while (param_13 != 0) {
    param_13 = param_13 + -1;
    if (param_17 == param_15) {
      iVar1 = param_1 >> 0x10;
      iVar2 = (param_5 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_16)) && (param_16 < iVar2 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + param_9 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10;
    param_15 = param_15 + 1;
  }
  do {
    param_14 = param_14 + -1;
    if (param_17 == param_15) {
      iVar1 = param_3 >> 0x10;
      iVar2 = (param_7 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_16)) && (param_16 < iVar2 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + param_9 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_14 == 0) {
      return 0;
    }
    param_3 = param_3 + param_4;
    param_7 = param_7 + param_8;
    param_9 = param_9 + param_11;
    param_15 = param_15 + 1;
  } while( true );
}



/* ==== FUN_52231db0 @ 52231db0 ==== 
 * signature: undefined4 __cdecl FUN_52231db0(int param_1, undefined4 param_2)
 * body: 52231db0-52231e10
 */

undefined4 __cdecl FUN_52231db0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  piVar3 = (int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb4) = iVar1 + 1;
  iVar2 = (*RLDDIRealloc)(piVar3,(iVar1 + 1) * 0xc);
  if (iVar2 != 0) {
    return 0x8007000e;
  }
  *(undefined1 *)(*piVar3 + iVar1 * 0xc) = unaff_retaddr;
  *(int *)(*piVar3 + 4 + iVar1 * 0xc) = param_1;
  *(undefined4 *)(*piVar3 + 8 + iVar1 * 0xc) = param_2;
  return 0;
}



/* ==== FUN_52231e20 @ 52231e20 ==== 
 * signature: undefined4 __cdecl FUN_52231e20(int param_1, int param_2)
 * body: 52231e20-52231e66
 */

undefined4 __cdecl FUN_52231e20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_2 + 4) == (undefined4 *)0x0) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 0xb4);
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb0);
  puVar4 = *(undefined4 **)(param_2 + 4);
  for (uVar1 = *(int *)(param_1 + 0xb4) * 3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0xb4);
  return 0;
}



/* ==== FUN_52231e70 @ 52231e70 ==== 
 * signature: undefined __cdecl FUN_52231e70(undefined4 * param_1, undefined4 * param_2)
 * body: 52231e70-52231e88
 */

void __cdecl FUN_52231e70(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x11e70  1   */
  *param_1 = 3;
  *param_2 = 0x5a;
  return;
}



/* ==== RLDDIInit @ 52231e90 ==== 
 * signature: undefined __cdecl RLDDIInit(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 52231e90-52231ec7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
RLDDIInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined4 *param_5)

{
                    /* 0x11e90  16  RLDDIInit */
  _RLDDIRaise = param_4;
  RLDDIMalloc = param_1;
  RLDDIRealloc = param_2;
  RLDDIFree = param_3;
  FUN_52232030();
  *param_5 = DAT_5224fd94;
  return;
}



/* ==== FUN_52231ed0 @ 52231ed0 ==== 
 * signature: undefined4 __stdcall FUN_52231ed0(void)
 * body: 52231ed0-52231ed5
 */

undefined4 FUN_52231ed0(void)

{
  return 0x887600ff;
}



/* ==== RLDDIPushDriver @ 52231ee0 ==== 
 * signature: undefined __cdecl RLDDIPushDriver(int * param_1, undefined4 * param_2)
 * body: 52231ee0-52231fd4
 */

void __cdecl RLDDIPushDriver(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_140 [80];
  
                    /* 0x11ee0  19  RLDDIPushDriver */
  if (*param_1 == 0) {
    piVar3 = local_140;
    for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = (int)FUN_52231ed0;
      piVar3 = piVar3 + 1;
    }
    iVar1 = 0x50;
    piVar3 = param_1;
    do {
      piVar3[2] = 0;
      iVar1 = iVar1 + -1;
      piVar3[1] = (int)FUN_52231ed0;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
  }
  else {
    piVar3 = param_1 + 1;
    piVar2 = local_140;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 2;
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
    } while (piVar2 < &stack0x00000000);
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    *(undefined4 *)*param_1 = param_2;
  }
  param_2[1] = *param_1;
  *param_2 = 0;
  param_2[7] = param_1 + 0xa2;
  param_2[2] = param_1;
  *param_1 = (int)param_2;
  local_140[0] = 0;
  (*(code *)param_2[6])(param_2,0,0,local_140);
  if (local_140[0] == 0) {
    iVar1 = 0x50;
    piVar3 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar3 = param_2[6];
      piVar3[1] = (int)param_2;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
    return;
  }
  piVar2 = param_1 + 1;
  piVar3 = local_140;
  do {
    if (*piVar2 != *piVar3) {
      *piVar2 = *piVar3;
      piVar2[1] = (int)param_2;
    }
    piVar2 = piVar2 + 2;
    piVar3 = piVar3 + 1;
  } while (piVar3 < &stack0x00000000);
  return;
}



/* ==== RLDDIPopDriver @ 52231fe0 ==== 
 * signature: undefined __cdecl RLDDIPopDriver(int * param_1)
 * body: 52231fe0-5223202d
 */

void __cdecl RLDDIPopDriver(int *param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x11fe0  18  RLDDIPopDriver */
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x18))(iVar1,2,0,0);
  *param_1 = *(int *)(iVar1 + 4);
  (**(code **)(iVar1 + 0x14))(iVar1);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar1 = 0x50;
    *(undefined4 *)*param_1 = 0;
    piVar2 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar2 = *(int *)(*param_1 + 0x18);
      piVar2[1] = *param_1;
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== FUN_52232030 @ 52232030 ==== 
 * signature: undefined4 __stdcall FUN_52232030(void)
 * body: 52232030-52232097
 */

undefined4 FUN_52232030(void)

{
  int iVar1;
  int extraout_ECX;
  float10 fVar2;
  
  iVar1 = 0;
  DAT_5224fd94 = &DAT_5223fc28;
  do {
    if (iVar1 == 0) {
      *DAT_5224fd94 = 0x4f000000;
    }
    else {
      if (DAT_5223c7e0 == 0) {
        fVar2 = (float10)1.0 / SQRT((float10)iVar1);
      }
      else {
        fVar2 = FUN_52232577();
        iVar1 = extraout_ECX;
      }
      DAT_5224fd94[iVar1] = (float)fVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return 0;
}



/* ==== FUN_522320a0 @ 522320a0 ==== 
 * signature: undefined __stdcall FUN_522320a0(void)
 * body: 522320a0-522320c8
 */

void FUN_522320a0(void)

{
  if (DAT_5223c7e0 != 0) {
    __adj_fdivr_m64(0,0x3ff00000);
  }
  return;
}



/* ==== RLDDIGetCaps @ 522320d0 ==== 
 * signature: undefined4 __cdecl RLDDIGetCaps(undefined4 * param_1, undefined4 * param_2)
 * body: 522320d0-522320e6
 */

undefined4 __cdecl RLDDIGetCaps(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x120d0  2  RLDDIGetCaps */
  *param_1 = 0;
  *param_2 = &DAT_5223c6d8;
  return 0;
}



/* ==== FUN_522320f0 @ 522320f0 ==== 
 * signature: float10 __cdecl FUN_522320f0(float param_1, float param_2, int param_3)
 * body: 522320f0-52232160
 */

float10 __cdecl FUN_522320f0(float param_1,float param_2,int param_3)

{
  float fVar1;
  float local_4;
  
  if (param_3 == 0) {
    return (float10)param_2 - (float10)param_1;
  }
  fVar1 = (float)((float10)param_2 - (float10)param_1);
  if ((uint)fVar1 < 0x80000001) {
    local_4 = fVar1;
    if (0 < (int)fVar1) {
      local_4 = fVar1 - 1.0;
    }
  }
  else {
    local_4 = fVar1 + 1.0;
  }
  if (ABS(local_4) <= ABS(fVar1)) {
    return (float10)local_4;
  }
  return (float10)fVar1;
}



/* ==== FUN_52232170 @ 52232170 ==== 
 * signature: undefined4 __stdcall FUN_52232170(undefined4 param_1, int param_2)
 * body: 52232170-522322bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_52232170(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5223c964 = GetVersion();
    if (DAT_5223c7b8 == 0) {
      if (((char)DAT_5223c964 == '\x03') && ((DAT_5223c964 & 0x80000000) != 0)) {
        FUN_522341a0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5223c7c4);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5223c7bc);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_522341a0(1);
        }
      }
    }
    FUN_52233710();
    _DAT_5223c970 = DAT_5223c964 >> 8 & 0xff;
    _DAT_5223c96c = DAT_5223c964 & 0xff;
    DAT_5223c7a4 = DAT_5223c7a4 + 1;
    DAT_5223c964 = DAT_5223c964 >> 0x10;
    _DAT_5223c968 = _DAT_5223c96c * 0x100 + _DAT_5223c970;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_52233730();
      return 0;
    }
    DAT_52250edc = GetCommandLineA();
    DAT_5223c7a8 = FUN_52234000();
    if ((DAT_52250edc != (LPSTR)0x0) && (DAT_5223c7a8 != (LPSTR)0x0)) {
      FUN_52233740();
      FUN_52233ff0();
      __setargv();
      FUN_52233980();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_52233730();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5223c7a4) {
    DAT_5223c7a4 = DAT_5223c7a4 + -1;
    if (DAT_5223c99c == 0) {
      FUN_52233460();
    }
    __ioterm();
    __mtterm();
    FUN_52233730();
    return 1;
  }
  return 0;
}



/* ==== entry @ 522322c0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 522322c0-5223238d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5223c7a4 = DAT_5223c7a4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5223c7a4 < 1) {
      return 0;
    }
    DAT_5223c7a4 = DAT_5223c7a4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_52250ee0 != (code *)0x0) {
      iVar2 = (*DAT_52250ee0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_52232170(param_1,param_2);
      goto LAB_52232339;
    }
LAB_52232347:
    if (iVar1 != 0) goto LAB_5223235a;
  }
  else {
LAB_52232339:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_52221000();
      goto LAB_52232347;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_52233730();
  }
LAB_5223235a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_52232170(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_52250ee0 != (code *)0x0)) {
      iVar1 = (*DAT_52250ee0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 52232390 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 52232390-522323c7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 52232390; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 52232390; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5223c7b4 == 1) || ((DAT_5223c7b4 == 0 && (DAT_5223c7b8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_522341f0(param_1);
  (*(code *)PTR___exit_5223c7b0)(0xff);
  return;
}



/* ==== __fpmath @ 522323d0 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 522323d0-522323e6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_52232400();
  DAT_5223c7e0 = FUN_52234450();
  __setdefaultprecision();
  return;
}



/* ==== FUN_522323f0 @ 522323f0 ==== 
 * signature: undefined __stdcall FUN_522323f0(void)
 * body: 522323f0-522323f0
 */

void FUN_522323f0(void)

{
  return;
}



/* ==== FUN_52232400 @ 52232400 ==== 
 * signature: undefined __stdcall FUN_52232400(void)
 * body: 52232400-52232437
 */

void FUN_52232400(void)

{
  PTR_FUN_5223cfb4 = FUN_522345e0;
  PTR_FUN_5223cfb8 = FUN_52234660;
  PTR_FUN_5223cfbc = FUN_52234570;
  PTR_FUN_5223cfc0 = FUN_52234640;
  PTR_FUN_5223cfb0 = FUN_52234a00;
  PTR_FUN_5223cfc4 = FUN_52234a00;
  return;
}



/* ==== __ftol @ 52232438 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 52232438-5223245e
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== FUN_52232460 @ 52232460 ==== 
 * signature: uint __cdecl FUN_52232460(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 52232460-52232576
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_52232460(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_5223c808;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_5223c7f0)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ==== FUN_52232577 @ 52232577 ==== 
 * signature: float10 __stdcall FUN_52232577(void)
 * body: 52232577-52232a15
 */

float10 FUN_52232577(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar2;
  uint uVar9;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_52232460(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_52232460(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_52232460(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_52232460(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_52232460(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_52232460(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_52232460(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_52232460(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_52232460(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_52232460(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_52232460(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_52232460(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_52232460(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_52232460(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_52232460(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_52232460(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_52232460(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_52232460(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_52232460(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_52232460(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_52232460(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_52232460(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_52232460(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_52232460(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_52232460(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_52232460(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_52232460(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_52232460(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_52232460(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 52232a16 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 52232a16-52232a28
 * note: Library Function - Single Match  __fdivp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivp_sti_st
   
   Library: Visual Studio */

void __fdivp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_52232460((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 52232a29 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 52232a29-52232a3b
 * note: Library Function - Single Match  __fdivrp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivrp_sti_st
   
   Library: Visual Studio */

void __fdivrp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_52232460((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 52232a3c ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 52232a3c-52232a87
 * note: Library Function - Single Match  __adj_fdiv_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdiv_m64 @ 52232a88 ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m64(undefined4 param_1, uint param_2)
 * body: 52232a88-52232ad3
 * note: Library Function - Single Match  __adj_fdiv_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m64(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_52232ad4 @ 52232ad4 ==== 
 * signature: undefined4 __stdcall FUN_52232ad4(void)
 * body: 52232ad4-52232b07
 */

undefined4 FUN_52232ad4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_52232b08 @ 52232b08 ==== 
 * signature: undefined4 __stdcall FUN_52232b08(void)
 * body: 52232b08-52232b3b
 */

undefined4 FUN_52232b08(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m32 @ 52232b3c ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 52232b3c-52232b87
 * note: Library Function - Single Match  __adj_fdivr_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m64 @ 52232b88 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 52232b88-52232bd3
 * note: Library Function - Single Match  __adj_fdivr_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m64(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_52232bd4 @ 52232bd4 ==== 
 * signature: undefined4 __stdcall FUN_52232bd4(void)
 * body: 52232bd4-52232c07
 */

undefined4 FUN_52232bd4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_52232c08 @ 52232c08 ==== 
 * signature: undefined4 __stdcall FUN_52232c08(void)
 * body: 52232c08-52232c3b
 */

undefined4 FUN_52232c08(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_52232c3c @ 52232c3c ==== 
 * signature: undefined4 __stdcall FUN_52232c3c(void)
 * body: 52232c3c-52232c50
 */

undefined4 FUN_52232c3c(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_52232460((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_52232c51 @ 52232c51 ==== 
 * signature: undefined4 __stdcall FUN_52232c51(void)
 * body: 52232c51-52232c65
 */

undefined4 FUN_52232c51(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_52232460((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_52232c66 @ 52232c66 ==== 
 * signature: undefined4 __cdecl FUN_52232c66(undefined4 param_1, uint param_2, ushort param_3)
 * body: 52232c66-52232e6b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_52232c66(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5223c80c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5223c83c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_52232e6c @ 52232e6c ==== 
 * signature: float10 __stdcall FUN_52232e6c(void)
 * body: 52232e6c-52232f1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_52232e6c(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_52232c66(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5223c824;
    FUN_52232c66(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_52232f1e @ 52232f1e ==== 
 * signature: undefined4 __cdecl FUN_52232f1e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 52232f1e-52233123
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_52232f1e(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5223c80c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5223c83c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_52233124 @ 52233124 ==== 
 * signature: float10 __stdcall FUN_52233124(void)
 * body: 52233124-522331d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_52233124(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_52232f1e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5223c824;
    FUN_52232f1e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_522331d9 @ 522331d9 ==== 
 * signature: undefined __stdcall FUN_522331d9(void)
 * body: 522331d9-522331de
 */

void FUN_522331d9(void)

{
  FUN_52232e6c();
  return;
}



/* ==== FUN_522331df @ 522331df ==== 
 * signature: undefined __stdcall FUN_522331df(void)
 * body: 522331df-522331e4
 */

void FUN_522331df(void)

{
  FUN_52233124();
  return;
}



/* ==== FUN_522331e5 @ 522331e5 ==== 
 * signature: undefined1[10] __stdcall FUN_522331e5(void)
 * body: 522331e5-522331e7
 */

undefined1  [10] FUN_522331e5(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_522331e8 @ 522331e8 ==== 
 * signature: float10 __stdcall FUN_522331e8(void)
 * body: 522331e8-522331ea
 */

float10 FUN_522331e8(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== FUN_522331f0 @ 522331f0 ==== 
 * signature: undefined __cdecl FUN_522331f0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 522331f0-522331f9
 */

void __cdecl FUN_522331f0(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_522331fa @ 522331fa ==== 
 * signature: undefined __cdecl FUN_522331fa(uint param_1, int param_2)
 * body: 522331fa-52233203
 */

void __cdecl FUN_522331fa(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_52233204 @ 52233204 ==== 
 * signature: undefined __cdecl FUN_52233204(uint param_1, int param_2)
 * body: 52233204-5223320a
 */

void __cdecl FUN_52233204(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5223320b @ 5223320b ==== 
 * signature: undefined __cdecl FUN_5223320b(uint param_1, int param_2)
 * body: 5223320b-52233211
 */

void __cdecl FUN_5223320b(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_52233212 @ 52233212 ==== 
 * signature: undefined __fastcall FUN_52233212(undefined4 param_1)
 * body: 52233212-5223321b
 */

void __fastcall FUN_52233212(undefined4 param_1)

{
  __cintrindisp2(param_1,0x5223d00a);
  return;
}



/* ==== FUN_5223321c @ 5223321c ==== 
 * signature: undefined __fastcall FUN_5223321c(undefined4 param_1)
 * body: 5223321c-52233225
 */

void __fastcall FUN_5223321c(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5223d07a);
  return;
}



/* ==== FUN_52233226 @ 52233226 ==== 
 * signature: undefined __fastcall FUN_52233226(undefined4 param_1)
 * body: 52233226-5223322c
 */

void __fastcall FUN_52233226(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5223d05a);
  return;
}



/* ==== FUN_5223322d @ 5223322d ==== 
 * signature: undefined __fastcall FUN_5223322d(undefined4 param_1)
 * body: 5223322d-52233233
 */

void __fastcall FUN_5223322d(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5223d09a);
  return;
}



/* ==== __global_unwind2 @ 52233234 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 52233234-52233253
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x5223324c,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_52233254 @ 52233254 ==== 
 * signature: undefined4 __cdecl FUN_52233254(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 52233254-52233275
 */

undefined4 __cdecl
FUN_52233254(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 52233276 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 52233276-522332dd
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_52233254;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_5223330a();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_522332de @ 522332de ==== 
 * signature: undefined4 __stdcall FUN_522332de(void)
 * body: 522332de-52233300
 */

undefined4 FUN_522332de(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_52233254) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_52233301 @ 52233301 ==== 
 * signature: undefined __fastcall FUN_52233301(undefined4 param_1)
 * body: 52233301-52233309
 */

void __fastcall FUN_52233301(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_5223c958 = param_1;
  DAT_5223c954 = in_EAX;
  DAT_5223c95c = unaff_EBP;
  return;
}



/* ==== FUN_5223330a @ 5223330a ==== 
 * signature: undefined __stdcall FUN_5223330a(void)
 * body: 5223330a-52233321
 */

void FUN_5223330a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_5223c958 = *(undefined4 *)(unaff_EBP + 8);
  DAT_5223c954 = in_EAX;
  DAT_5223c95c = unaff_EBP;
  return;
}



/* ==== FUN_5223332c @ 5223332c ==== 
 * signature: undefined4 __cdecl FUN_5223332c(int param_1, PVOID param_2, undefined4 param_3)
 * body: 5223332c-522333e8
 */

undefined4 __cdecl FUN_5223332c(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_5223330a();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_522333e9 @ 522333e9 ==== 
 * signature: undefined __stdcall FUN_522333e9(int param_1)
 * body: 522333e9-52233403
 */

void FUN_522333e9(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __cinit @ 52233410 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 52233410-5223343f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_5223c7e4 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_5223c7e4)();
  }
  __initterm((undefined4 *)&DAT_5223a008,(undefined4 *)&DAT_5223a010);
  iVar1 = __initterm((undefined4 *)&DAT_5223a000,(undefined4 *)&DAT_5223a004);
  return iVar1;
}



/* ==== __exit @ 52233440 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 52233440-52233451
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_52233470(_Code,1,0);
  return;
}



/* ==== FUN_52233460 @ 52233460 ==== 
 * signature: undefined __stdcall FUN_52233460(void)
 * body: 52233460-5223346e
 */

void FUN_52233460(void)

{
  FUN_52233470(0,0,1);
  return;
}



/* ==== FUN_52233470 @ 52233470 ==== 
 * signature: undefined __cdecl FUN_52233470(UINT param_1, int param_2, int param_3)
 * body: 52233470-522334fc
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 52233470; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 52233470; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_52233470(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_52233500();
  DAT_5223c99c = 1;
  DAT_5223c998 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_52250ed8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_52250ed4 + -4), DAT_52250ed8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_52250ed8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5223a014,(undefined4 *)&DAT_5223a01c);
  }
  __initterm((undefined4 *)&DAT_5223a020,(undefined4 *)&DAT_5223a024);
  if (param_3 != 0) {
    FUN_52233510();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_52233500 @ 52233500 ==== 
 * signature: undefined __stdcall FUN_52233500(void)
 * body: 52233500-5223350a
 */

void FUN_52233500(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_52233510 @ 52233510 ==== 
 * signature: undefined __stdcall FUN_52233510(void)
 * body: 52233510-5223351a
 */

void FUN_52233510(void)

{
  FUN_52235030(0xd);
  return;
}



/* ==== __initterm @ 52233520 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 52233520-5223353f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 52233540 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 52233540-5223359f
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_5223c9a0 = TlsAlloc();
  if (DAT_5223c9a0 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_52235130(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_5223c9a0,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 522335a0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 522335a0-522335c0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5223c9a0 != 0xffffffff) {
    TlsFree(DAT_5223c9a0);
    DAT_5223c9a0 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 522335d0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 522335d0-522335e2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_5223d180;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 522335f0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 522335f0-5223365e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_5223c9a0);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_52235130(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_5223c9a0,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_52233653;
      }
    }
    __amsg_exit(0x10);
  }
LAB_52233653:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 52233660 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 52233660-52233700
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_5223c9a0 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_5223c9a0), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_52235190(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_52235190(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_52235190(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_52235190(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_52235190(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_52235190(_Ptd->_gmtimebuf);
      }
      FUN_52235190(_Ptd);
    }
    TlsSetValue(DAT_5223c9a0,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_52233710 @ 52233710 ==== 
 * signature: undefined __stdcall FUN_52233710(void)
 * body: 52233710-52233724
 */

void FUN_52233710(void)

{
  DAT_52250ed0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_52233730 @ 52233730 ==== 
 * signature: undefined __stdcall FUN_52233730(void)
 * body: 52233730-5223373c
 */

void FUN_52233730(void)

{
  HeapDestroy(DAT_52250ed0);
  return;
}



/* ==== FUN_52233740 @ 52233740 ==== 
 * signature: undefined __stdcall FUN_52233740(void)
 * body: 52233740-5223391a
 */

void FUN_52233740(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_522351b0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_52250dc0 = 0x20;
  DAT_52250dd0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_52250dd0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_52250dc0 < (int)UVar4) {
      piVar7 = &DAT_52250dd4;
      do {
        puVar1 = (undefined4 *)FUN_522351b0(0x480);
        UVar5 = DAT_52250dc0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_52250dc0 = DAT_52250dc0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_52250dc0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_52250dd0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_52250dd0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_52250dc0);
  return;
}



/* ==== __ioterm @ 52233920 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 52233920-52233974
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_52250dd0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_52235190((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_52250ed0);
  return;
}



/* ==== FUN_52233980 @ 52233980 ==== 
 * signature: undefined __stdcall FUN_52233980(void)
 * body: 52233980-52233a5a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_52233980(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_5223c7a8;
  pcVar6 = DAT_5223c7a8;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_522351b0(iVar7 * 4 + 4);
  _DAT_5223c980 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_5223c7a8;
  pcVar6 = DAT_5223c7a8;
  do {
    if (cVar1 == '\0') {
      FUN_52235190(DAT_5223c7a8);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_522351b0(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 52233a60 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 52233a60-52233afa
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5224fc28,0x104);
  _DAT_5223c990 = &DAT_5224fc28;
  pbVar2 = &DAT_5224fc28;
  if (*DAT_52250edc != 0) {
    pbVar2 = DAT_52250edc;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_522351b0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_5223c978 = puVar1;
  _DAT_5223c974 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 52233b00 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 52233b00-52233cd1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_5223c9d0 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_5223c9d0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_52233b70;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_52233b70:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_5223c9d0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_52233ca1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_5223c9d0 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_52233ca1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_52233ce0 @ 52233ce0 ==== 
 * signature: undefined4 __cdecl FUN_52233ce0(int param_1)
 * body: 52233ce0-52233f02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_52233ce0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_5223cad4) {
    FUN_52235030(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_52235030(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_5223caf8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_5223c9d0;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_5223cb08 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_5223caf0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_5223c9d0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_5223cad4 = CodePage;
      _DAT_5223cad8 = _CPtoLCID(CodePage);
      DAT_5223cae4 = *(undefined4 *)(&DAT_5223cb00 + local_18 * 0x30);
      DAT_5223cae0 = *(undefined4 *)(&DAT_5223cafc + local_18 * 0x30);
      DAT_5223cae8 = *(undefined4 *)(local_18 * 0x30 + 0x5223cb04);
      FUN_52235030(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_5223cbe8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_5223c9d0;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_5223cad8 = 0;
      DAT_5223cad4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_5223c9d0 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_5223c9d0 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_5223cad4 = CodePage;
      _DAT_5223cad8 = _CPtoLCID(CodePage);
    }
    DAT_5223cae0 = 0;
    DAT_5223cae4 = 0;
    DAT_5223cae8 = 0;
    FUN_52235030(0x19);
    return 0;
  }
  if (DAT_5223caec == 0) {
    FUN_52235030(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_52235030(0x19);
  return 0;
}



/* ==== getSystemCP @ 52233f10 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 52233f10-52233f5c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5223caec = 1;
                    /* WARNING: Could not recover jumptable at 0x52233f2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5223caec = 1;
                    /* WARNING: Could not recover jumptable at 0x52233f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5223d220;
  }
  DAT_5223caec = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 52233f60 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 52233f60-52233f97
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 52233fc0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 52233fc0-52233feb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_5223c9d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5223cae0 = 0;
  DAT_5223cad4 = 0;
  _DAT_5223cad8 = 0;
  DAT_5223cae4 = 0;
  DAT_5223cae8 = 0;
  return;
}



/* ==== FUN_52233ff0 @ 52233ff0 ==== 
 * signature: undefined __stdcall FUN_52233ff0(void)
 * body: 52233ff0-52233ffa
 */

void FUN_52233ff0(void)

{
  FUN_52233ce0(-3);
  return;
}



/* ==== FUN_52234000 @ 52234000 ==== 
 * signature: LPSTR __stdcall FUN_52234000(void)
 * body: 52234000-5223419a
 */

LPSTR FUN_52234000(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_5223cbec == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_5223cbec = 2;
    }
    else {
      DAT_5223cbec = 1;
    }
  }
  if (DAT_5223cbec != 1) {
    if (DAT_5223cbec != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_522351b0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_522351b0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_52235190(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_522341a0 @ 522341a0 ==== 
 * signature: undefined __cdecl FUN_522341a0(undefined4 param_1)
 * body: 522341a0-522341a9
 */

void __cdecl FUN_522341a0(undefined4 param_1)

{
  DAT_5223c7b8 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 522341b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 522341b0-522341ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5223c7b4 == 1) || ((DAT_5223c7b4 == 0 && (DAT_5223c7b8 == 1)))) {
    FUN_522341f0(0xfc);
    if (DAT_5223cee0 != (code *)0x0) {
      (*DAT_5223cee0)();
    }
    FUN_522341f0(0xff);
  }
  return;
}



/* ==== FUN_522341f0 @ 522341f0 ==== 
 * signature: undefined __cdecl FUN_522341f0(int param_1)
 * body: 522341f0-522343dd
 */

void __cdecl FUN_522341f0(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_5223ce58;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_5223cee0);
  if ((&DAT_5223ce58)[iVar2 * 2] == param_1) {
    if ((DAT_5223c7b4 == 1) || ((DAT_5223c7b4 == 0 && (DAT_5223c7b8 == 1)))) {
      hFile = *(HANDLE *)(DAT_52250dd0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x5223ce5c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_5223cf30;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_522352d0(pcVar8,&DAT_5223cf2c,3);
      }
      pcVar9 = s_Runtime_Error__Program__5223cf10;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_5223cf0c;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x5223ce5c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_5223cee4,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 522343e0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 522343e0-522343f2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 52234400 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 52234400-5223444e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_52234450 @ 52234450 ==== 
 * signature: undefined4 __stdcall FUN_52234450(void)
 * body: 52234450-52234565
 */

undefined4 FUN_52234450(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = LoadLibraryA(s_KERNEL32_5223cfa0);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_5223cf88);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_5223cf74);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_5223cf5c);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_5223cf48);
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar6 = (*pFVar3)();
  iVar6 = (*pFVar2)(iVar6,auStack_4,auStack_8);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    uVar7 = 1 << ((byte)iVar6 & 0x1f);
    if ((unaff_EDI & uVar7) != 0) {
      iVar8 = (*pFVar5)(uVar7);
      (*pFVar4)(iVar8);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        iVar6 = (*pFVar5)(unaff_EDI);
        (*pFVar4)(iVar6);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = (*pFVar5)(unaff_EDI);
  (*pFVar4)(iVar6);
  return 0;
}



/* ==== FUN_52234570 @ 52234570 ==== 
 * signature: undefined __cdecl FUN_52234570(char * param_1)
 * body: 52234570-522345d4
 */

void __cdecl FUN_52234570(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_52235550((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5223d26c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_5223d278 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_5223d270;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_522345e0 @ 522345e0 ==== 
 * signature: undefined __cdecl FUN_522345e0(char * param_1)
 * body: 522345e0-52234638
 */

void __cdecl FUN_522345e0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_5223d270))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_5223d270) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_52234640 @ 52234640 ==== 
 * signature: bool __cdecl FUN_52234640(double * param_1)
 * body: 52234640-52234656
 */

bool __cdecl FUN_52234640(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_52234660 @ 52234660 ==== 
 * signature: undefined __cdecl FUN_52234660(int param_1, float * param_2, char * param_3)
 * body: 52234660-522346ab
 */

void __cdecl FUN_52234660(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 522346b0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 522346b0-52234726
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  FUN_52234730(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_52234730 @ 52234730 ==== 
 * signature: undefined1 * __cdecl FUN_52234730(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 52234730-52234813
 */

undefined1 * __cdecl
FUN_52234730(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar2 = param_1;
  if (*param_4 == 0x2d) {
    puVar2 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar3 = puVar2;
  if (0 < param_2) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = DAT_5223d270;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_5223cfc8;
  *(undefined2 *)(puVar1 + 1) = DAT_5223cfcc;
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== __cftof @ 52234820 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 52234820-52234887
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  FUN_52234890(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_52234890 @ 52234890 ==== 
 * signature: char * __cdecl FUN_52234890(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 52234890-5223494d
 */

char * __cdecl FUN_52234890(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_5223d270;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 52234950 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 52234950-522349fa
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_52234890(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_52234730(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_52234a00 @ 52234a00 ==== 
 * signature: undefined __cdecl FUN_52234a00(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 52234a00-52234a64
 */

void __cdecl FUN_52234a00(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 52234a70 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 52234a70-52234a9a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== CRT_pow_case_0 @ 52234aa0 ==== 
 * signature: undefined CRT_pow_case_0(void)
 * body: 52234aa0-52234ab0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot0 */

float10 __fastcall CRT_pow_case_0(undefined4 param_1)

{
  int iVar1;
  char extraout_CH;
  char extraout_CH_00;
  char cVar2;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar3;
  int unaff_EBP;
  float10 fVar4;
  float10 extraout_ST0;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_52234c41();
    if (iVar1 == 0) {
      fVar4 = _DAT_5223d4c0;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return fVar4;
    }
    in_ST1 = ABS(extraout_ST1_01);
  }
  log2(in_ST1);
  fVar4 = (float10)FUN_52234bfe();
  fVar4 = (float10)1 + fVar4;
  cVar2 = extraout_CH;
  bVar3 = extraout_DL;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_5223c7e0 == 1) {
      FUN_52232c51();
      cVar2 = extraout_CH_00;
      bVar3 = extraout_DL_00;
      fVar4 = extraout_ST0;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fVar4 = (float10)fscale(fVar4,Var5);
  }
  if (cVar2 != '\0') {
    fVar4 = -fVar4;
  }
  return fVar4;
}



/* ==== CRT_exp_case_0 @ 52234ab1 ==== 
 * signature: undefined CRT_exp_case_0(void)
 * body: 52234ab1-52234af5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d09a slot0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d09a slot0 */

float10 CRT_exp_case_0(void)

{
  char extraout_CH;
  char extraout_CH_00;
  char cVar1;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar2;
  int unaff_EBP;
  float10 fVar3;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var4;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  fVar3 = (float10)FUN_52234bfe();
  fVar3 = (float10)1 + fVar3;
  cVar1 = extraout_CH;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_5223c7e0 == 1) {
      FUN_52232c51();
      cVar1 = extraout_CH_00;
      bVar2 = extraout_DL_00;
      fVar3 = extraout_ST0;
      Var4 = extraout_ST1_00;
    }
    else {
      fVar3 = (float10)1 / fVar3;
    }
  }
  if ((bVar2 & 0x40) == 0) {
    fVar3 = (float10)fscale(fVar3,Var4);
  }
  if (cVar1 != '\0') {
    fVar3 = -fVar3;
  }
  return fVar3;
}



/* ==== FUN_52234af6 @ 52234af6 ==== 
 * signature: undefined FUN_52234af6(void)
 * body: 52234af6-52234b0d;52234b13-52234b17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_52234af6(void)

{
  int iVar1;
  char extraout_CH;
  char extraout_CH_00;
  char cVar2;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar3;
  int unaff_EBP;
  float10 fVar4;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  
  iVar1 = FUN_52234c41();
  if (iVar1 != 0) {
    log2(ABS(extraout_ST1_01));
    fVar4 = (float10)FUN_52234bfe();
    fVar4 = (float10)1 + fVar4;
    cVar2 = extraout_CH;
    bVar3 = extraout_DL;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_5223c7e0 == 1) {
        FUN_52232c51();
        cVar2 = extraout_CH_00;
        bVar3 = extraout_DL_00;
        fVar4 = extraout_ST0;
        Var5 = extraout_ST1_00;
      }
      else {
        fVar4 = (float10)1 / fVar4;
      }
    }
    if ((bVar3 & 0x40) == 0) {
      fVar4 = (float10)fscale(fVar4,Var5);
    }
    if (cVar2 != '\0') {
      fVar4 = -fVar4;
    }
    return fVar4;
  }
  fVar4 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar4;
}



/* ==== thunk_FUN_52235feb @ 52234b0e ==== 
 * signature: float10 __stdcall thunk_FUN_52235feb(void)
 * body: 52234b0e-52234b12
 * thunk to: FUN_52235feb
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot5 */

float10 thunk_FUN_52235feb(void)

{
  return (float10)1;
}



/* ==== CRT_retained_x87_52234b18 @ 52234b18 ==== 
 * signature: undefined CRT_retained_x87_52234b18(void)
 * body: 52234b18-52234b29
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_52234b18(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5223cfd0;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}



/* ==== CRT_retained_x87_52234b2a @ 52234b2a ==== 
 * signature: undefined CRT_retained_x87_52234b2a(void)
 * body: 52234b2a-52234b43
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

float10 CRT_retained_x87_52234b2a(void)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log10_case_1 @ 52234b44 ==== 
 * signature: undefined CRT_log10_case_1(void)
 * body: 52234b44-52234b53
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d05a slot1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d05a slot1 */

unkbyte10 CRT_log10_case_1(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return _DAT_5223cfda;
}



/* ==== CRT_log10_case_3 @ 52234b54 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 52234b54-52234b58
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d05a slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d05a slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== CRT_log10_case_0 @ 52234b59 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 52234b59-52234b5c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d05a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d05a slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log_case_0 @ 52234b5d ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 52234b5d-52234b67
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d07a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d07a slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== thunk_FUN_52235feb @ 52234b68 ==== 
 * signature: float10 __stdcall thunk_FUN_52235feb(void)
 * body: 52234b68-52234b6c
 * thunk to: FUN_52235feb
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot1 */

float10 thunk_FUN_52235feb(void)

{
  return (float10)1;
}



/* ==== CRT_pow_case_4 @ 52234b6d ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 52234b6d-52234ba1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_52234c41();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_5223cfd0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_5223cfd0;
    }
  }
  return fVar2;
}



/* ==== CRT_retained_x87_52234ba2 @ 52234ba2 ==== 
 * signature: undefined CRT_retained_x87_52234ba2(void)
 * body: 52234ba2-52234ba8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

float10 CRT_retained_x87_52234ba2(void)

{
  return (float10)0;
}



/* ==== CRT_retained_x87_52234ba9 @ 52234ba9 ==== 
 * signature: undefined CRT_retained_x87_52234ba9(void)
 * body: 52234ba9-52234baf
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_52234ba9(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== FUN_52234bb0 @ 52234bb0 ==== 
 * signature: undefined FUN_52234bb0(void)
 * body: 52234bb0-52234bde
 */

undefined4 FUN_52234bb0(void)

{
  float10 fVar1;
  int unaff_EBP;
  float10 in_ST0;
  undefined4 unaff_retaddr;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return unaff_retaddr;
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  return unaff_retaddr;
}



/* ==== CRT_retained_x87_52234bdf @ 52234bdf ==== 
 * signature: undefined CRT_retained_x87_52234bdf(void)
 * body: 52234bdf-52234bf0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

unkbyte10 CRT_retained_x87_52234bdf(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5223cfd0;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}



/* ==== CRT_exp_case_3 @ 52234bf1 ==== 
 * signature: undefined CRT_exp_case_3(void)
 * body: 52234bf1-52234bfd
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d09a slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d09a slot3 */

float10 __fastcall CRT_exp_case_3(char param_1)

{
  if (param_1 == '\0') {
    return _DAT_5223cfd0;
  }
  return (float10)0;
}



/* ==== FUN_52234bfe @ 52234bfe ==== 
 * signature: undefined FUN_52234bfe(void)
 * body: 52234bfe-52234c40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_52234bfe(undefined4 param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_5223cfee < fVar1) << 8 | (ushort)(NAN(_DAT_5223cfee) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_5223cfee == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar2 = ROUND(in_ST0);
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    fVar2 = in_ST0 - fVar2;
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    f2xm1(ABS(fVar2));
    return CONCAT14(*(undefined1 *)(unaff_EBP + -0x9f),in_EAX);
  }
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return CONCAT14(param_2,unaff_retaddr);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  return CONCAT14(param_2,unaff_retaddr);
}



/* ==== FUN_52234c41 @ 52234c41 ==== 
 * signature: undefined FUN_52234c41(void)
 * body: 52234c41-52234c74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_52234c41(void)

{
  undefined4 uVar1;
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    if (ROUND(in_ST0 * (float10)_DAT_5223d002) == in_ST0 * (float10)_DAT_5223d002) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== CRT_pow_case_15 @ 52234c75 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 52234c75-52234ca6
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_522360b0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}



/* ==== __cintrindisp2 @ 52234cb0 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 52234cb0-52234ced
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_52234d7a();
  return;
}



/* ==== __cintrindisp1 @ 52234cee ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 52234cee-52234d2a
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_52234d7a();
  return;
}



/* ==== __ctrandisp2 @ 52234d2b ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 52234d2b-52234d72
 * note: Library Function - Single Match  __ctrandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_52234d73();
  return;
}



/* ==== FUN_52234d73 @ 52234d73 ==== 
 * signature: undefined __stdcall FUN_52234d73(void)
 * body: 52234d73-52234d79
 */

void FUN_52234d73(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_5223c7dc != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_52234e49;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_52234e49;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_52234e49;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_52234e49:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_52234d7a @ 52234d7a ==== 
 * signature: undefined __stdcall FUN_52234d7a(void)
 * body: 52234d7a-52234eaa
 */

void FUN_52234d7a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_5223c7dc != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_52234e49;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_52234e49;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_52234e49;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_52234e49:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== __ctrandisp1 @ 52234eab ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 52234eab-52234edd
 * note: Library Function - Single Match  __ctrandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_52234d73();
  return;
}



/* ==== __fload @ 52234ede ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 52234ede-52234f19
 * note: Library Function - Single Match  __fload  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



/* ==== __mtinitlocks @ 52234f20 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 52234f20-52234f49
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d104);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0c4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 52234f50 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 52234f50-52234fb3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5223d0c0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_52235190((LPVOID)(&DAT_5223d0c0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d104);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5223d0c4);
  return;
}



/* ==== __lock @ 52234fc0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 52234fc0-52235027
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_5223d0c0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_522351b0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_52235190(lpCriticalSection);
    }
    FUN_52235030(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_52235030 @ 52235030 ==== 
 * signature: undefined __cdecl FUN_52235030(int param_1)
 * body: 52235030-52235046
 */

void __cdecl FUN_52235030(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_5223d0c0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 52235050 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 52235050-52235085
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5223d4ef < _File) && (_File < (FILE *)0x5223d751)) {
    __lock(((int)&_File[-0x2911ea8]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_52235090 @ 52235090 ==== 
 * signature: undefined __cdecl FUN_52235090(int param_1, int param_2)
 * body: 52235090-522350b7
 */

void __cdecl FUN_52235090(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 522350c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 522350c0-522350f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5223d4ef < _File) && (_File < (FILE *)0x5223d751)) {
    FUN_52235030(((int)&_File[-0x2911ea8]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_52235100 @ 52235100 ==== 
 * signature: undefined __cdecl FUN_52235100(int param_1, int param_2)
 * body: 52235100-52235127
 */

void __cdecl FUN_52235100(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_52235030(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_52235130 @ 52235130 ==== 
 * signature: LPVOID __cdecl FUN_52235130(int param_1, int param_2)
 * body: 52235130-52235181
 */

LPVOID __cdecl FUN_52235130(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_52250ed0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_5223d774 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_52235190 @ 52235190 ==== 
 * signature: undefined __cdecl FUN_52235190(LPVOID param_1)
 * body: 52235190-522351a7
 */

void __cdecl FUN_52235190(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_52250ed0,0,param_1);
  }
  return;
}



/* ==== FUN_522351b0 @ 522351b0 ==== 
 * signature: undefined __cdecl FUN_522351b0(SIZE_T param_1)
 * body: 522351b0-522351c3
 */

void __cdecl FUN_522351b0(SIZE_T param_1)

{
  FUN_522351d0(param_1,DAT_5223d774);
  return;
}



/* ==== FUN_522351d0 @ 522351d0 ==== 
 * signature: int __cdecl FUN_522351d0(SIZE_T param_1, int param_2)
 * body: 522351d0-5223520f
 */

int __cdecl FUN_522351d0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_52235210(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_52235210 @ 52235210 ==== 
 * signature: undefined __cdecl FUN_52235210(SIZE_T param_1)
 * body: 52235210-52235224
 */

void __cdecl FUN_52235210(SIZE_T param_1)

{
  HeapAlloc(DAT_52250ed0,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 52235230 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 52235230-522352c1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_5223d224 != (FARPROC)0x0) {
LAB_5223527f:
    if (DAT_5223d228 != (FARPROC)0x0) {
      iVar1 = (*DAT_5223d228)();
    }
    if ((iVar1 != 0) && (DAT_5223d22c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5223d22c)(iVar1);
    }
    iVar1 = (*DAT_5223d224)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5223d260);
  if (hModule != (HMODULE)0x0) {
    DAT_5223d224 = GetProcAddress(hModule,s_MessageBoxA_5223d254);
    if (DAT_5223d224 != (FARPROC)0x0) {
      DAT_5223d228 = GetProcAddress(hModule,s_GetActiveWindow_5223d244);
      DAT_5223d22c = GetProcAddress(hModule,s_GetLastActivePopup_5223d230);
      goto LAB_5223527f;
    }
  }
  return 0;
}



/* ==== FUN_522352d0 @ 522352d0 ==== 
 * signature: char * __cdecl FUN_522352d0(char * param_1, char * param_2, int param_3)
 * body: 522352d0-522352f3
 */

char * __cdecl FUN_522352d0(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== __control87 @ 52235300 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 52235300-5223533e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 52235340 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 52235340-52235357
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 52235360 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 52235360-52235400
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 52235410 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 52235410-5223549c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_522354a0 @ 522354a0 ==== 
 * signature: undefined __stdcall FUN_522354a0(void)
 * body: 522354a0-522354aa
 */

void FUN_522354a0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 522354b0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 522354b0-52235540
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_5223d278 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5223d278[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_52235550 @ 52235550 ==== 
 * signature: int __cdecl FUN_52235550(int param_1)
 * body: 52235550-52235593
 */

int __cdecl FUN_52235550(int param_1)

{
  if (DAT_5223d210 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_52235030(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 522355a0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 522355a0-52235684
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_5223d210 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_5223d26c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_5223d278 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5223d278[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_5223d210,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 52235690 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 52235690-522356f3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 52235700 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 52235700-52235762
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_52236960(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_52236960(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 52235770 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 52235770-5223581b
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 52235820 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 52235820-5223583c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 52235840 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 52235840-5223584e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 52235850 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 52235850-5223586c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_52235870 @ 52235870 ==== 
 * signature: undefined __cdecl FUN_52235870(uint * param_1, int param_2)
 * body: 52235870-5223591c
 */

void __cdecl FUN_52235870(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    *puVar4 = uVar5 | uVar8;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & uVar1) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 52235920 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 52235920-52235aea
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        FUN_52235870(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_52235870(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_52235870(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_52235870(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 52235af0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 52235af0-52235b07
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5223d488);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 52235b10 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 52235b10-52235b27
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5223d4a0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 52235b30 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 52235b30-52235b64
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_52236b70((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 52235b70 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 52235b70-52235ba4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_52236b70((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 52235bb0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 52235bb0-52235c30
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 52235c40 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 52235c40-52235cc0
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  FUN_52235cd0(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_522372c0(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== FUN_52235cd0 @ 52235cd0 ==== 
 * signature: undefined __cdecl FUN_52235cd0(uint * param_1, uint * param_2)
 * body: 52235cd0-52235d8a
 */

void __cdecl FUN_52235cd0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = uVar3 >> 0x15 | (uVar2 & 0xfffff) << 0xb | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 52235d90 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 52235d90-52235dc6;52235dd8-52235dea;52235dec-52235df8;52235e08-52235e2c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_52235e59_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_52235e59_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_52235e59_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_52235e59_caseD_1;
      case 2:
        goto switchD_52235e59_caseD_2;
      case 3:
        goto switchD_52235e59_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_52235dc0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_52235dc0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_52235dc0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_52235dc0_caseD_1;
    case 2:
      goto switchD_52235dc0_caseD_2;
    case 3:
      goto switchD_52235dc0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_52235df9 @ 52235df9 ==== 
 * signature: undefined4 __stdcall FUN_52235df9(void)
 * body: 52235df9-52235e06
 */

undefined4 FUN_52235df9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_52235e2d @ 52235e2d ==== 
 * signature: undefined4 __fastcall FUN_52235e2d(int param_1)
 * body: 52235e2d-52235e38
 */

undefined4 __fastcall FUN_52235e2d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_52235e39 @ 52235e39 ==== 
 * signature: undefined4 __fastcall FUN_52235e39(uint param_1, int param_2)
 * body: 52235e39-52235e5f;52235e70-52235e85;52235e98-52235ea5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_52235e39(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_52235e59_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_52235e59_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_52235e59_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_52235e59_caseD_0;
    case 2:
      goto switchD_52235e59_caseD_2;
    case 3:
      goto switchD_52235e59_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_52235e59_caseD_0;
}



/* ==== FUN_52235e86 @ 52235e86 ==== 
 * signature: undefined4 __stdcall FUN_52235e86(void)
 * body: 52235e86-52235e97
 */

undefined4 FUN_52235e86(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_52235ea6 @ 52235ea6 ==== 
 * signature: undefined4 __fastcall FUN_52235ea6(uint param_1, int param_2)
 * body: 52235ea6-52235ed2;52235ed4-52235edd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_52235ea6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== __trandisp1 @ 52235ee0 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 52235ee0-52235f46
 * note: Library Function - Single Match  __trandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x52235f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_5223d4dc)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 52235f47 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 52235f47-52235fd2
 * note: Library Function - Single Match  __trandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x52235fd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_5223d4dc)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_5223d4dc)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_52235fd3 @ 52235fd3 ==== 
 * signature: undefined1[10] __stdcall FUN_52235fd3(void)
 * body: 52235fd3-52235fdc
 */

undefined1  [10] FUN_52235fd3(void)

{
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])FUN_52236099();
  return auVar1;
}



/* ==== FUN_52235fdd @ 52235fdd ==== 
 * signature: undefined __stdcall FUN_52235fdd(void)
 * body: 52235fdd-52235fe3
 */

void FUN_52235fdd(void)

{
  FUN_52236099();
  return;
}



/* ==== FUN_52235fe4 @ 52235fe4 ==== 
 * signature: float10 __stdcall FUN_52235fe4(void)
 * body: 52235fe4-52235fea
 */

float10 FUN_52235fe4(void)

{
  return (float10)0;
}



/* ==== FUN_52235feb @ 52235feb ==== 
 * signature: float10 __stdcall FUN_52235feb(void)
 * body: 52235feb-52235ff1
 */

float10 FUN_52235feb(void)

{
  return (float10)1;
}



/* ==== FUN_52235ff2 @ 52235ff2 ==== 
 * signature: float10 __stdcall FUN_52235ff2(void)
 * body: 52235ff2-5223601c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_52235ff2(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_5223d4d4;
}



/* ==== FUN_5223601d @ 5223601d ==== 
 * signature: float10 __stdcall FUN_5223601d(void)
 * body: 5223601d-52236046
 */

float10 FUN_5223601d(void)

{
  int unaff_EBP;
  float10 in_ST0;
  unkbyte10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) == 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
  }
  return *(float10 *)(unaff_EBP + -0x9e) + in_ST0;
}



/* ==== FUN_52236047 @ 52236047 ==== 
 * signature: float10 __stdcall FUN_52236047(void)
 * body: 52236047-52236085
 */

float10 FUN_52236047(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_52236083;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_52236083:
  return fVar2 + in_ST1;
}



/* ==== FUN_52236086 @ 52236086 ==== 
 * signature: undefined1[10] __stdcall FUN_52236086(void)
 * body: 52236086-52236098;522360a0-522360a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_52236086(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_5223d4c0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_52236099 @ 52236099 ==== 
 * signature: undefined __stdcall FUN_52236099(void)
 * body: 52236099-5223609f
 */

void FUN_52236099(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_522360a3 @ 522360a3 ==== 
 * signature: undefined __stdcall FUN_522360a3(void)
 * body: 522360a3-522360a9
 */

void FUN_522360a3(void)

{
  return;
}



/* ==== FUN_522360b0 @ 522360b0 ==== 
 * signature: undefined4 __cdecl FUN_522360b0(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined4 param_6, double * param_7)
 * body: 522360b0-522362f7
 */

undefined4 __cdecl
FUN_522360b0(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 param_6,
            double *param_7)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      param_5[1] = DAT_5223d7cc;
      *param_5 = DAT_5223d7c8;
      return 0;
    }
    if (dVar1 < 1.0) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    param_5[1] = DAT_5223d7d4;
    *param_5 = DAT_5223d7d0;
    return 1;
  }
  if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    if (dVar1 < 1.0) {
      param_5[1] = DAT_5223d7cc;
      *param_5 = DAT_5223d7c8;
      return 0;
    }
    param_5[1] = DAT_5223d7d4;
    *param_5 = DAT_5223d7d0;
    return 1;
  }
  if ((param_2 != 0x7ff00000) || (param_1 != 0)) {
    if ((param_2 == -0x100000) && (param_1 == 0)) {
      iVar2 = FUN_52236300(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_6,param_5)) {
        if (iVar2 == 1) {
          dVar1 = -(double)CONCAT44(DAT_5223d7cc,DAT_5223d7c8);
        }
        else {
          dVar1 = (double)CONCAT44(DAT_5223d7cc,DAT_5223d7c8);
        }
        *param_7 = dVar1;
        return 0;
      }
      if ((double)CONCAT44(param_6,param_5) < 0.0) {
        if (iVar2 == 1) {
          param_1 = DAT_5223d7ec;
          uVar3 = DAT_5223d7e8;
        }
        else {
          uVar3 = 0;
          param_1 = 0;
        }
        *(int *)((int)param_7 + 4) = param_1;
        *(undefined4 *)param_7 = uVar3;
        return 0;
      }
      *(undefined4 *)param_7 = 0;
      *(undefined4 *)((int)param_7 + 4) = 0x3ff00000;
    }
    return 0;
  }
  if (0.0 < (double)CONCAT44(param_4,param_3)) {
    param_5[1] = DAT_5223d7cc;
    *param_5 = DAT_5223d7c8;
    return 0;
  }
  *param_5 = 0;
  if ((double)CONCAT44(param_4,param_3) < 0.0) {
    param_5[1] = 0;
    return 0;
  }
  param_5[1] = 0x3ff00000;
  return 0;
}



/* ==== FUN_52236300 @ 52236300 ==== 
 * signature: undefined4 __stdcall FUN_52236300(undefined4 param_1, undefined4 param_2)
 * body: 52236300-52236303
 */

undefined4 FUN_52236300(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_52237820(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_52237800((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = FUN_52237800(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_52236304 @ 52236304 ==== 
 * signature: undefined4 __cdecl FUN_52236304(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 52236304-5223637e
 */

undefined4 __cdecl FUN_52236304(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_52237820(iStack00000004,in_EAX);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_52237800((double)CONCAT44(param_3,param_2));
  if (fVar3 == (float10)(double)CONCAT44(param_3,param_2)) {
    dVar1 = (double)CONCAT44(param_3,param_2) * 0.5;
    fVar3 = FUN_52237800(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== __87except @ 52236380 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 52236380-5223647e
 * note: Library Function - Single Match  __87except  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  FUN_52237f80();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_5223d980 == 0)) {
    iVar2 = FUN_52237f30();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== FUN_522364a0 @ 522364a0 ==== 
 * signature: undefined __stdcall FUN_522364a0(void)
 * body: 522364a0-52236566
 */

void FUN_522364a0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5224fdac == 0) {
    DAT_5224fdac = 0x200;
  }
  else if (DAT_5224fdac < 0x14) {
    DAT_5224fdac = 0x14;
  }
  DAT_5224fdb0 = FUN_52235130(DAT_5224fdac,4);
  if (DAT_5224fdb0 == (LPVOID)0x0) {
    DAT_5224fdac = 0x14;
    DAT_5224fdb0 = FUN_52235130(0x14,4);
    if (DAT_5224fdb0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_5223d4f0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5224fdb0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_5223d500;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_52250dd0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_5223d560);
  return;
}



/* ==== FUN_52236570 @ 52236570 ==== 
 * signature: undefined __stdcall FUN_52236570(void)
 * body: 52236570-52236583
 */

void FUN_52236570(void)

{
  FUN_52238170();
  if (DAT_5223c998 != '\0') {
    FUN_52238020();
    return;
  }
  return;
}



/* ==== __callnewh @ 52236590 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 52236590-522365cd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5224fd90 != (code *)0x0) {
    iVar1 = (*DAT_5224fd90)(_Size);
    if (iVar1 != 0) {
      FUN_52235030(9);
      return 1;
    }
  }
  FUN_52235030(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 522365d0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 522365d0-522366f2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_5223d790;
  if (DAT_5223d790 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_5223d794,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_5223d798,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_5223d790 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_5223d220;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_52235130(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_52235190(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_5223d210;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 52236700 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 52236700-5223692a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_5223d7a0 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_5223d794,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_5223d798,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5223d7a0 = 1;
    }
    else {
      DAT_5223d7a0 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_52236930((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_5223d7a0 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_5223d7a0 != 1) {
    return DAT_5223d7a0;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_5223d220;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_522351b0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_522351b0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_5223687b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_52236912;
      if ((int)_LpDestStr < iVar2) goto LAB_5223687b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_52236912:
      FUN_52235190(lpWideCharStr);
      FUN_52235190(lpDestStr);
      return iVar2;
    }
  }
LAB_5223687b:
  FUN_52235190(lpWideCharStr);
  FUN_52235190(lpDestStr);
  return 0;
}



/* ==== FUN_52236930 @ 52236930 ==== 
 * signature: int __cdecl FUN_52236930(char * param_1, int param_2)
 * body: 52236930-5223695b
 */

int __cdecl FUN_52236930(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_52236955;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_52236955:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_52236960 @ 52236960 ==== 
 * signature: undefined4 __cdecl FUN_52236960(uint param_1, uint param_2, uint * param_3)
 * body: 52236960-52236982
 */

undefined4 __cdecl FUN_52236960(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 52236990 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 52236990-522369f5
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_52236960(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_52236960(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_52236960(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_52236960(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 52236a00 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 52236a00-52236a3d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 52236a40 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 52236a40-52236a75
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== FUN_52236a80 @ 52236a80 ==== 
 * signature: undefined __cdecl FUN_52236a80(char * param_1, int param_2, uint * param_3)
 * body: 52236a80-52236b67
 */

void __cdecl FUN_52236a80(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== FUN_52236b70 @ 52236b70 ==== 
 * signature: undefined4 __cdecl FUN_52236b70(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 52236b70-52237199
 */

undefined4 __cdecl
FUN_52236b70(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = param_3;
  for (; (((bVar8 = *param_3, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar8 = *param_3;
    pbVar11 = param_3 + 1;
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (bVar8 == DAT_5223d270) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_52236e20_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_52237024;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_52237024;
      }
      if (bVar8 == DAT_5223d270) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = param_3;
          break;
        default:
          goto switchD_52236e20_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_52237024;
      }
      if (bVar8 == DAT_5223d270) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_5223d26c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5223d278 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (bVar8 == DAT_5223d270) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_52236e20_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_5223d26c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5223d278 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_52236e20_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_5223d26c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_5223d278 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_52237024;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_52237024;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_52237024;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_52237024;
      }
      goto switchD_52236e20_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_5223d26c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5223d278 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_52236faa;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_52236faa:
      while( true ) {
        if (DAT_5223d26c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5223d278 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_52236e20_caseD_2c:
      iVar7 = 10;
LAB_52237024:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_52236e20_caseD_2c;
      local_4c = param_3;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = param_3;
      }
    }
    param_3 = pbVar11;
  } while (iVar7 != 10);
  *param_2 = (int)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_52237122;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_52236a80((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_52238590((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_52237122;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_52237122:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(param_1 + 1) = local_28[0];
  *param_1 = local_c;
  *(undefined4 *)(param_1 + 3) = local_6;
  param_1[5] = local_52 | local_2;
  return local_40;
}



/* ==== FUN_522372c0 @ 522372c0 ==== 
 * signature: undefined4 __cdecl FUN_522372c0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 522372c0-5223765a
 */

undefined4 __cdecl
FUN_522372c0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5223d7bc;
      param_6[4] = DAT_5223d7c0;
      *(undefined1 *)(param_6 + 5) = DAT_5223d7c2;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5223d7b4;
      param_6[4] = DAT_5223d7b8;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5223d7ac;
      param_6[4] = DAT_5223d7b0;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_5223d7a4;
    param_6[4] = DAT_5223d7a8;
    *(undefined1 *)(param_6 + 5) = DAT_5223d7aa;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  FUN_52238590((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_522382e0((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_52237639:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_52237639;
    goto LAB_5223760b;
  }
  if (psVar7 < psVar1) {
LAB_52237605:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_52237605;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_5223760b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __set_exp @ 52237660 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 52237660-52237698
 * note: Library Function - Single Match  __set_exp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== FUN_522376a0 @ 522376a0 ==== 
 * signature: undefined4 __cdecl FUN_522376a0(int param_1, uint param_2)
 * body: 522376a0-52237702
 */

undefined4 __cdecl FUN_522376a0(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== __decomp @ 52237710 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 52237710-522377fd
 * note: Library Function - Single Match  __decomp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}



/* ==== FUN_52237800 @ 52237800 ==== 
 * signature: float10 __cdecl FUN_52237800(double param_1)
 * body: 52237800-52237814
 */

float10 __cdecl FUN_52237800(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_52237820 @ 52237820 ==== 
 * signature: int __stdcall FUN_52237820(int param_1, uint param_2)
 * body: 52237820-52237824
 */

int FUN_52237820(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_2 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = FUN_522376a0(param_1,param_2);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== FUN_52237825 @ 52237825 ==== 
 * signature: int __thiscall FUN_52237825(ushort param_1, int param_2, uint param_3)
 * body: 52237825-522378c1
 */

int __thiscall FUN_52237825(ushort param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_1 & 0x7ff0) != 0x7ff0) {
    if ((param_3 & 0x7fffffff) == 0 && param_2 == 0) {
      return (-(uint)((param_3 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_1 & 0x7ff0) == 0) && (((param_3 & 0xfffff) != 0 || (param_2 != 0)))) {
      return (-(uint)((param_3 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_3 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = FUN_522376a0(param_2,param_3);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== __raise_exc @ 522378d0 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 522378d0-52237c29
 * note: Library Function - Single Match  __raise_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== __handle_exc @ 52237c40 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 52237c40-52237eff
 * note: Library Function - Single Match  __handle_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_52237fc0();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_52237fc0();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5223d7cc,DAT_5223d7c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5223d7dc;
              *(undefined4 *)param_2 = DAT_5223d7d8;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5223d7cc,DAT_5223d7c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5223d7cc;
              *(undefined4 *)param_2 = DAT_5223d7c8;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5223d7dc,DAT_5223d7d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5223d7cc;
            *(undefined4 *)param_2 = DAT_5223d7c8;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5223d7dc,DAT_5223d7d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5223d7dc;
            *(undefined4 *)param_2 = DAT_5223d7d8;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_52237fc0();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_52237fc0();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_52237fc0();
  }
  return uVar2 == 0;
}



/* ==== __set_errno @ 52237f00 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 52237f00-52237f2b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_522382c0();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_522382c0();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== FUN_52237f30 @ 52237f30 ==== 
 * signature: undefined4 __stdcall FUN_52237f30(void)
 * body: 52237f30-52237f32
 */

undefined4 FUN_52237f30(void)

{
  return 0;
}



/* ==== __statfp @ 52237f40 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 52237f40-52237f50
 * note: Library Function - Single Match  __statfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __clrfp @ 52237f60 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 52237f60-52237f71
 * note: Library Function - Single Match  __clrfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_52237f80 @ 52237f80 ==== 
 * signature: int __stdcall FUN_52237f80(void)
 * body: 52237f80-52237fb3
 */

int FUN_52237f80(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_52237fc0 @ 52237fc0 ==== 
 * signature: undefined __stdcall FUN_52237fc0(void)
 * body: 52237fc0-5223801a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_52237fc0(void)

{
  return;
}



/* ==== FUN_52238020 @ 52238020 ==== 
 * signature: int __stdcall FUN_52238020(void)
 * body: 52238020-522380b7
 */

int FUN_52238020(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5224fdac) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5224fdb0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5224fdb0 + iVar2) + 0x20));
          FUN_52235190(*(LPVOID *)(DAT_5224fdb0 + iVar2));
          *(undefined4 *)(DAT_5224fdb0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5224fdac);
  }
  FUN_52235030(2);
  return iVar3;
}



/* ==== __fflush_lk @ 522380c0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 522380c0-522380fb
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_522386b0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 52238100 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 52238100-52238163
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_52238170 @ 52238170 ==== 
 * signature: undefined __stdcall FUN_52238170(void)
 * body: 52238170-52238171
 */

void FUN_52238170(void)

{
  FUN_52238180(1);
  return;
}



/* ==== FUN_52238172 @ 52238172 ==== 
 * signature: undefined __stdcall FUN_52238172(void)
 * body: 52238172-5223817a
 */

void FUN_52238172(void)

{
  int unaff_retaddr;
  
  FUN_52238180(unaff_retaddr);
  return;
}



/* ==== FUN_52238180 @ 52238180 ==== 
 * signature: int __cdecl FUN_52238180(int param_1)
 * body: 52238180-52238238
 */

int __cdecl FUN_52238180(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_5224fdb0 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_52235090(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5224fdb0 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_52235100(iVar4,*(int *)(DAT_5224fdb0 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_52235030(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== __dosmaperr @ 52238240 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 52238240-522382b2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_522382d0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_5223d9e0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_522382c0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x5223d9e4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_5223db48);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_522382c0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_522382c0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_522382c0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_522382c0 @ 522382c0 ==== 
 * signature: int * __stdcall FUN_522382c0(void)
 * body: 522382c0-522382c8
 */

int * FUN_522382c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_522382d0 @ 522382d0 ==== 
 * signature: ulong * __stdcall FUN_522382d0(void)
 * body: 522382d0-522382d8
 */

ulong * FUN_522382d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_522382e0 @ 522382e0 ==== 
 * signature: undefined __cdecl FUN_522382e0(int * param_1, int * param_2)
 * body: 522382e0-52238585
 */

void __cdecl FUN_522382e0(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar7 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = FUN_52236960(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
                                     (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar7 = iVar7 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_522384b3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar6 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_522384b3:
  iVar7 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar7 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar7 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar7 >> 0x10);
  local_14[1] = (short)iVar7;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = uVar2 | local_1a;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_52238590 @ 52238590 ==== 
 * signature: undefined __cdecl FUN_52238590(int * param_1, uint param_2, int param_3)
 * body: 52238590-5223860a
 */

void __cdecl FUN_52238590(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_5223dae8;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = &DAT_5223dc48;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x54;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_522382e0(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 52238610 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 52238610-5223864e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 52238650 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 52238650-522386ae
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_52235190(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_522386b0 @ 522386b0 ==== 
 * signature: undefined4 __cdecl FUN_522386b0(uint param_1)
 * body: 522386b0-52238751
 */

undefined4 __cdecl FUN_522386b0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_52250dc0 <= param_1) {
LAB_5223873e:
    piVar4 = FUN_522382c0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5223873e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_52238c00(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5223872f;
    puVar3 = FUN_522382d0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_522382c0();
  *piVar4 = 9;
LAB_5223872f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 52238760 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 52238760-522387d7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_52250dc0) &&
     ((*(byte *)(*(int *)((int)&DAT_52250dd0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_522382c0();
  *piVar2 = 9;
  puVar3 = FUN_522382d0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 522387e0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 522387e0-522389da
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_52238914:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_52238914;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_522382c0();
    *piVar3 = 0x1c;
    puVar4 = FUN_522382d0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_522382c0();
  *piVar3 = 9;
  puVar4 = FUN_522382d0();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_522389e0 @ 522389e0 ==== 
 * signature: char * __cdecl FUN_522389e0(char * param_1, char * param_2, int param_3)
 * body: 522389e0-52238a10
 */

char * __cdecl FUN_522389e0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 52238a20 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 52238a20-52238a8d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_52250dc0) &&
     ((*(byte *)(*(int *)((int)&DAT_52250dd0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_522382c0();
  *piVar2 = 9;
  puVar3 = FUN_522382d0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 52238a90 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 52238a90-52238b18
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_52238c00(2);
    iVar2 = FUN_52238c00(1);
    if (iVar1 != iVar2) goto LAB_52238aba;
  }
  else {
LAB_52238aba:
    hObject = (HANDLE)FUN_52238c00(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_52238ada;
    }
  }
  DVar4 = 0;
LAB_52238ada:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 52238b20 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 52238b20-52238b58
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_52235190(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 52238b60 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 52238b60-52238bf0
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_52250dc0) {
    piVar3 = (int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_5223c7b8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_52238bc5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_52238bc5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_522382c0();
  *piVar3 = 9;
  puVar4 = FUN_522382d0();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_52238c00 @ 52238c00 ==== 
 * signature: undefined4 __cdecl FUN_52238c00(uint param_1)
 * body: 52238c00-52238c49
 */

undefined4 __cdecl FUN_52238c00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_52250dc0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_522382c0();
  *piVar2 = 9;
  puVar3 = FUN_522382d0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 52238c50 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 52238c50-52238cb0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_52250dd0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_52235030(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 52238cc0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 52238cc0-52238ce7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_52250dd0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 52238cf0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 52238cf0-52238d71
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_52238c00(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_522382c0();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_52238d80 @ 52238d80 ==== 
 * signature: undefined8 __stdcall FUN_52238d80(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 52238d80-52238de7
 */

undefined8 FUN_52238d80(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_52238df0 @ 52238df0 ==== 
 * signature: undefined8 __stdcall FUN_52238df0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 52238df0-52238e10
 */

undefined8 FUN_52238df0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_52238e11 @ 52238e11 ==== 
 * signature: undefined8 __stdcall FUN_52238e11(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 52238e11-52238e64
 */

undefined8 FUN_52238e11(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== KERNEL32.DLL::Ordinal_93 @ 52238e66 ==== 
 * signature: undefined Ordinal_93(void)
 * body: 52238e66-52238e6b
 * thunk to: KERNEL32.DLL::Ordinal_93
 */

void Ordinal_93(void)

{
                    /* WARNING: Could not recover jumptable at 0x52238e66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_93();
  return;
}



/* ==== KERNEL32.DLL::Ordinal_98 @ 52238e6c ==== 
 * signature: undefined Ordinal_98(void)
 * body: 52238e6c-52238e71
 * thunk to: KERNEL32.DLL::Ordinal_98
 */

void Ordinal_98(void)

{
                    /* WARNING: Could not recover jumptable at 0x52238e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_98();
  return;
}



/* ==== KERNEL32.DLL::Ordinal_97 @ 52238e72 ==== 
 * signature: undefined Ordinal_97(void)
 * body: 52238e72-52238e77
 * thunk to: KERNEL32.DLL::Ordinal_97
 */

void Ordinal_97(void)

{
                    /* WARNING: Could not recover jumptable at 0x52238e72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_97();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 52238e78 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 52238e78-52238e7d
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x52238e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== DDRAW.DLL::DDInternalLock @ 52238e7e ==== 
 * signature: undefined DDInternalLock(void)
 * body: 52238e7e-52238e83
 * thunk to: DDRAW.DLL::DDInternalLock
 */

void DDInternalLock(void)

{
                    /* WARNING: Could not recover jumptable at 0x52238e7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DDInternalLock();
  return;
}



/* ==== DDRAW.DLL::DDInternalUnlock @ 52238e84 ==== 
 * signature: undefined DDInternalUnlock(void)
 * body: 52238e84-52238e89
 * thunk to: DDRAW.DLL::DDInternalUnlock
 */

void DDInternalUnlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x52238e84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DDInternalUnlock();
  return;
}


