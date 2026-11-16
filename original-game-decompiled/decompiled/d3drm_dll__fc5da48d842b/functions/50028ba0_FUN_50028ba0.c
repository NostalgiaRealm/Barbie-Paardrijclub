
/* ==== FUN_50028ba0 @ 50028ba0 ==== 
 * signature: undefined __cdecl FUN_50028ba0(int param_1, int param_2, int param_3, int * param_4, float * param_5)
 * body: 50028ba0-50028c82
 */

void __cdecl FUN_50028ba0(int param_1,int param_2,int param_3,int *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  longlong lVar4;
  float local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  local_10 = *(float *)(param_2 + 0x124);
  local_c = *(undefined4 *)(param_2 + 0x128);
  local_8 = *(float *)(param_2 + 300);
  local_4 = 1.0;
  FUN_50023b50(&local_10,&local_10,param_3);
  if (DAT_5004fce4 != 0) {
    __adj_fdiv_m32((uint)local_4);
  }
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (DAT_5004fce4 != 0) {
    iVar1 = __adj_fdiv_m32((uint)local_4);
  }
  iVar1 = iVar1 - *(int *)(param_1 + 0xe4);
  *param_4 = iVar1;
  lVar4 = __ftol();
  iVar2 = (int)lVar4 - *(int *)(param_1 + 0xe8);
  param_4[1] = iVar2;
  if (DAT_5004fce4 == 0) {
    fVar3 = (float10)local_8 / (float10)local_4;
  }
  else {
    iVar2 = __adj_fdiv_m32((uint)local_4);
    fVar3 = extraout_ST0;
  }
  param_4[2] = *(int *)(param_1 + 0x94) + iVar1;
  param_4[3] = *(int *)(param_1 + 0x98) + iVar2;
  *param_5 = (float)fVar3;
  return;
}


