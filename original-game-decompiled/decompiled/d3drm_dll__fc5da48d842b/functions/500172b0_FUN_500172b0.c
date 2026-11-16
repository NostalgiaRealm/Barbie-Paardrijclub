
/* ==== FUN_500172b0 @ 500172b0 ==== 
 * signature: undefined __cdecl FUN_500172b0(int param_1)
 * body: 500172b0-500173b3
 */

void __cdecl FUN_500172b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = -1e+30;
  local_14 = -1e+30;
  local_18 = -1e+30;
  pfVar4 = *(float **)(param_1 + 0xb4);
  iVar5 = *(int *)(param_1 + 0xac);
  local_4 = 1e+30;
  local_8 = 1e+30;
  local_c = 1e+30;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    fVar1 = *pfVar4;
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    if (fVar1 < local_c) {
      local_c = fVar1;
    }
    if (fVar2 < local_8) {
      local_8 = fVar2;
    }
    if (fVar3 < local_4) {
      local_4 = fVar3;
    }
    if (local_18 < fVar1) {
      local_18 = fVar1;
    }
    if (local_14 < fVar2) {
      local_14 = fVar2;
    }
    if (local_10 < fVar3) {
      local_10 = fVar3;
    }
    pfVar4 = pfVar4 + 9;
  }
  FUN_50015860(param_1,&local_c,&local_18);
  return;
}


