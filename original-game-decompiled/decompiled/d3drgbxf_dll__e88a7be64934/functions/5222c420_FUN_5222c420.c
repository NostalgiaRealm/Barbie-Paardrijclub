
/* ==== FUN_5222c420 @ 5222c420 ==== 
 * signature: undefined4 __cdecl FUN_5222c420(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 5222c420-5222c59f
 */

undefined4 __cdecl
FUN_5222c420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  puVar3 = param_4;
  puVar4 = (undefined4 *)(param_1 + 0x20);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar2 = 0;
  *(float *)(param_1 + 0x1bc) = (float)*(uint *)(param_1 + 0x24);
  *(float *)(param_1 + 0x1c4) = (float)*(uint *)(param_1 + 0x28);
  *(float *)(param_1 + 0x1c0) = (float)(uint)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x1c8) = (float)(uint)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30));
  if (DAT_5223799c == 0) {
    fVar5 = (float10)*(uint *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x3c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x3c));
    uVar2 = extraout_ECX;
    param_1 = extraout_EDX;
    fVar5 = extraout_ST0;
  }
  *(float *)(param_1 + 0x1d0) = (float)fVar5;
  if (DAT_5223799c == 0) {
    fVar5 = (float10)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x30)) /
            (float10)*(float *)(param_1 + 0x40);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
    uVar2 = extraout_ECX_00;
    param_1 = extraout_EDX_00;
    fVar5 = extraout_ST0_00;
  }
  *(float *)(param_1 + 0x1d4) = (float)fVar5;
  if (DAT_5223799c == 0) {
    fVar5 = (float10)1.0 /
            ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    uVar2 = extraout_ECX_01;
    param_1 = extraout_EDX_01;
    fVar5 = extraout_ST0_01;
  }
  *(float *)(param_1 + 0x1d8) = (float)fVar5;
  *(float *)(param_1 + 0x1dc) =
       (float)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x2c)) * 0.5 + *(float *)(param_1 + 0x1bc);
  *(float *)(param_1 + 0x1e0) =
       (float)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x30)) * 0.5 + *(float *)(param_1 + 0x1c4);
  *(float *)(param_1 + 0x1e4) = -(*(float *)(param_1 + 0x1d8) * *(float *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x44);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


