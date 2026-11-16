
/* ==== FUN_500240c0 @ 500240c0 ==== 
 * signature: float __cdecl FUN_500240c0(int param_1)
 * body: 500240c0-5002435a
 */

float __cdecl FUN_500240c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  float extraout_EDX_05;
  float fVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  uint uVar13;
  undefined4 local_c;
  
  fVar6 = *(float *)(param_1 + 0xce);
  iVar1 = *(int *)(param_1 + 0x40);
  iVar4 = *(int *)(*(int *)(param_1 + 0x2c) + 0x70);
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x74);
  iVar3 = *(int *)(param_1 + 0x3c) * iVar4;
  iVar9 = iVar1 * iVar2;
  iVar5 = iVar3;
  if (iVar3 - iVar9 == 0 || iVar3 < iVar9) {
    iVar5 = iVar9;
  }
  fVar10 = (float10)fVar6 - (float10)*(float *)(param_1 + 0xfe);
  fVar11 = (float10)*(float *)(param_1 + 0xfe) * (float10)fVar6;
  if (DAT_5004fce4 == 0) {
    fVar12 = (float10)fVar6 / fVar10;
  }
  else {
    fVar12 = FUN_5003fd87();
    param_1 = extraout_ECX;
    iVar4 = extraout_EDX;
    fVar11 = extraout_ST1;
  }
  fVar6 = (float)fVar12;
  if (DAT_5004fce4 == 0) {
    fVar11 = fVar11 / fVar10;
  }
  else {
    fVar11 = FUN_5003fd87();
    param_1 = extraout_ECX_00;
    iVar4 = extraout_EDX_00;
  }
  fVar8 = (float)fVar11;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)*(float *)(param_1 + 0xfe) / (float10)*(float *)(param_1 + 0x106);
  }
  else {
    iVar3 = __adj_fdiv_m32(*(uint *)(param_1 + 0x106));
    param_1 = extraout_ECX_01;
    iVar4 = extraout_EDX_01;
    fVar11 = extraout_ST0;
  }
  uVar13 = (uint)(*(int *)(param_1 + 0xe2) == 0) * 0x40;
  if (DAT_5004fce4 == 0) {
    fVar10 = (float10)*(float *)(param_1 + 0xfe) / (float10)*(float *)(param_1 + 0x10a);
  }
  else {
    iVar3 = __adj_fdiv_m32(*(uint *)(param_1 + 0x10a));
    param_1 = extraout_ECX_02;
    iVar4 = extraout_EDX_02;
    fVar10 = extraout_ST0_00;
    fVar11 = extraout_ST1_00;
  }
  *(float *)(param_1 + 0x19a) = (float)fVar10;
  *(float *)(param_1 + 0x196) = (float)fVar11;
  if ((uVar13 & 0x40) == 0) {
    if (DAT_5004fce4 == 0) {
      fVar11 = (float10)iVar3 / (float10)iVar9;
    }
    else {
      fVar11 = FUN_5003fd87();
      param_1 = extraout_ECX_03;
      iVar4 = extraout_EDX_03;
    }
    fVar7 = (float)fVar11;
    if (fVar11 <= (float10)1.0) {
      if (DAT_5004fce4 == 0) {
        fVar11 = (float10)*(float *)(param_1 + 0x196) / (float10)fVar7;
      }
      else {
        __adj_fdiv_m32((uint)fVar7);
        param_1 = extraout_ECX_04;
        iVar4 = extraout_EDX_04;
        fVar11 = extraout_ST0_01;
      }
      *(float *)(param_1 + 0x196) = (float)fVar11;
    }
    else {
      *(float *)(param_1 + 0x19a) = *(float *)(param_1 + 0x19a) * fVar7;
    }
    iVar4 = iVar5 / (iVar4 * 2);
    iVar5 = iVar5 / (iVar2 * 2);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x3c) / 2;
    iVar5 = iVar1 / 2;
  }
  local_c = (float)iVar4;
  fVar7 = (float)iVar5;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)*(int *)(param_1 + 0x3c) / ((float10)iVar4 * (float10)2.0);
  }
  else {
    fVar11 = FUN_5003fd87();
    param_1 = extraout_ECX_05;
    fVar8 = extraout_EDX_05;
  }
  *(float *)(param_1 + 0xea) = fVar8;
  *(float *)(param_1 + 0xe6) = fVar6;
  *(float *)(param_1 + 0xee) = local_c;
  *(float *)(param_1 + 0xf2) = fVar7;
  *(float *)(param_1 + 0xf6) = (float)fVar11;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)iVar1 / ((float10)iVar5 * (float10)2.0);
  }
  else {
    fVar11 = FUN_5003fd87();
    param_1 = extraout_ECX_06;
  }
  *(float *)(param_1 + 0xfa) = (float)fVar11;
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)1.0 / (float10)*(float *)(param_1 + 0x196);
  }
  else {
    fVar7 = (float)__adj_fdivr_m32(0x3f800000);
    param_1 = extraout_ECX_07;
    fVar11 = extraout_ST0_02;
  }
  *(float *)(param_1 + 0x19e) =
       (float)(SQRT(fVar11 * fVar11 + (float10)1.0) * (float10)*(float *)(param_1 + 0x196));
  if (DAT_5004fce4 == 0) {
    fVar11 = (float10)1.0 / (float10)*(float *)(param_1 + 0x19a);
  }
  else {
    fVar7 = (float)__adj_fdivr_m32(0x3f800000);
    param_1 = extraout_ECX_08;
    fVar11 = extraout_ST0_03;
  }
  *(float *)(param_1 + 0x1a2) =
       (float)(SQRT(fVar11 * fVar11 + (float10)1.0) * (float10)*(float *)(param_1 + 0x19a));
  return fVar7;
}


