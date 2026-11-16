
/* ==== FUN_beb05520 @ beb05520 ==== 
 * signature: undefined __cdecl FUN_beb05520(int param_1, int param_2)
 * body: beb05520-beb05826
 */

void __cdecl FUN_beb05520(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [10];
  float10 fVar4;
  
  fVar1 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x3c);
  if (((ABS(fVar1) != 0.0) && ((uint)fVar1 < 0xb8d1b717)) && ((int)fVar1 < 0x38d1b717)) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  }
  if (((ABS(fVar2) != 0.0) && ((uint)fVar2 < 0xb8d1b717)) && ((int)fVar2 < 0x38d1b717)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  }
  if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x34)) {
    if (*(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    }
    else {
      if ((*(uint *)(param_1 + 0x30) & 0x7fffffff) == 0) {
        fVar1 = 999999.0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x30);
      }
      auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
      if ((float10)auVar3 <= (float10)fVar1) {
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
        auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
        *(float *)(param_1 + 0x48) = (float)((float10)1.0 / (float10)auVar3);
      }
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x34) & 0x7fffffff) == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x38d1b717;
    }
    fVar1 = *(float *)(param_1 + 0x30) / *(float *)(param_1 + 0x34);
    auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
    if ((float10)auVar3 <= (float10)fVar1) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
      auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x48) = (float)(float10)auVar3;
    }
  }
  if (*(float *)(param_1 + 0x3c) < *(float *)(param_1 + 0x38)) {
    if ((*(uint *)(param_1 + 0x3c) & 0x7fffffff) == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0x38d1b717;
    }
    fVar1 = *(float *)(param_1 + 0x38) / *(float *)(param_1 + 0x3c);
    auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
    if ((float10)fVar1 < (float10)auVar3) {
      fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
      auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x4c) = (float)(float10)auVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(float *)(param_1 + 0x3c) <= *(float *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    return;
  }
  if ((*(uint *)(param_1 + 0x38) & 0x7fffffff) == 0) {
    fVar1 = 999999.0;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x3c) / *(float *)(param_1 + 0x38);
  }
  auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
  if ((float10)fVar1 < (float10)auVar3) {
    fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
    auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
    *(float *)(param_1 + 0x4c) = (float)((float10)1.0 / (float10)auVar3);
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
  return;
}


