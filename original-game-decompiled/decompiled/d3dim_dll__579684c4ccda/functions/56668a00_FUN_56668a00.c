
/* ==== FUN_56668a00 @ 56668a00 ==== 
 * signature: undefined __cdecl FUN_56668a00(int param_1)
 * body: 56668a00-56668bf4
 */

void __cdecl FUN_56668a00(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x20) == 0x4c) {
    *piVar1 = 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
  }
  else {
    *piVar1 = 2;
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x6c);
  }
  puVar3 = (uint *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x40);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  FUN_56662990((float *)(param_1 + 0xa4));
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x50);
  *(float *)(param_1 + 0x88) =
       (*(float *)(param_1 + 0x30) * 29.0 +
       *(float *)(param_1 + 0x28) * 77.0 + *(float *)(param_1 + 0x2c) * 150.0) * 0.00390625;
  if (*(int *)(param_1 + 0x24) == 2) {
    fVar4 = (float10)fcos((float10)*(float *)(param_1 + 100) * (float10)0.5);
    *(float *)(param_1 + 0xf8) = (float)fVar4;
    fVar4 = (float10)fcos((float10)*(float *)(param_1 + 0x68) * (float10)0.5);
    if (*piVar1 == 1) {
      *(float *)(param_1 + 0xfc) = (float)fVar4;
      if (*(float *)(param_1 + 0xf8) <= *(float *)(param_1 + 0xfc)) {
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
      else {
        if (DAT_5668519c == 0) {
          fVar4 = (float10)1.0 /
                  ((float10)*(float *)(param_1 + 0xf8) - (float10)*(float *)(param_1 + 0xfc));
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          fVar4 = extraout_ST0;
        }
        *(float *)(param_1 + 0xe8) = (float)fVar4;
      }
    }
    else {
      *(float *)(param_1 + 0xfc) = (float)fVar4;
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x54);
    }
  }
  if (*piVar1 != 1) {
    if ((*(uint *)(param_1 + 0xec) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x10000;
    }
    if ((*(uint *)(param_1 + 0xf0) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x20000;
    }
    if ((*(uint *)(param_1 + 0xf4) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x40000;
    }
    if (*(int *)(param_1 + 0xe8) == 0x3f800000) {
      *puVar3 = *puVar3 | 0x80000;
    }
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x70) = 1;
  }
  return;
}


