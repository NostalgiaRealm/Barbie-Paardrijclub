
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


