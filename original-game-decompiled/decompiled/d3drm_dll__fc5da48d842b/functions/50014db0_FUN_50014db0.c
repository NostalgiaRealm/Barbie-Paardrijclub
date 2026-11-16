
/* ==== FUN_50014db0 @ 50014db0 ==== 
 * signature: undefined __cdecl FUN_50014db0(int param_1, float * param_2, int param_3)
 * body: 50014db0-50014f57
 */

void __cdecl FUN_50014db0(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar3 = *(int *)(param_1 + 0x94);
  if (((param_3 == 0) || (iVar3 == DAT_5004e660)) || (*(char *)(iVar3 + 0xa9) == '\0')) {
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
  }
  else {
    local_24 = *(float *)(iVar3 + 0x1bc);
    local_20 = *(float *)(iVar3 + 0x1c0);
    local_1c = *(float *)(iVar3 + 0x1c4);
    FUN_50012910(&local_24);
    fVar1 = *(float *)(param_1 + 0xe0) * local_24 +
            *(float *)(param_1 + 0xe4) * local_20 + *(float *)(param_1 + 0xe8) * local_1c;
    fVar2 = *(float *)(param_1 + 0xe0) - fVar1 * local_24;
    fVar4 = *(float *)(param_1 + 0xe4) - local_20 * fVar1;
    fVar1 = *(float *)(param_1 + 0xe8) - fVar1 * local_1c;
    fVar5 = fVar4 * local_1c;
    fVar6 = fVar1 * local_20;
    fVar7 = fVar2 * local_20;
    local_20 = -((fVar1 * local_24 - fVar2 * local_1c) * *(float *)(iVar3 + 0x1cc));
    local_1c = -((fVar7 - fVar4 * local_24) * *(float *)(iVar3 + 0x1cc));
    local_24 = -((fVar5 - fVar6) * *(float *)(iVar3 + 0x1cc));
  }
  fVar1 = *(float *)(param_1 + 0x1d4);
  fVar2 = *(float *)(param_1 + 0x1d8);
  *param_2 = *(float *)(param_1 + 0x1d0) + local_24;
  param_2[1] = fVar1 + local_20;
  param_2[2] = fVar2 + local_1c;
  return;
}


