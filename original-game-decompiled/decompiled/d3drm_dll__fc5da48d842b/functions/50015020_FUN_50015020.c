
/* ==== FUN_50015020 @ 50015020 ==== 
 * signature: undefined __cdecl FUN_50015020(int param_1, float * param_2, int param_3)
 * body: 50015020-50015106
 */

void __cdecl FUN_50015020(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = *(int *)(param_1 + 0x94);
  if (iVar2 == DAT_5004e660) {
    *(float *)(param_1 + 0x1d0) = *param_2;
    *(float *)(param_1 + 0x1d4) = param_2[1];
    *(float *)(param_1 + 0x1d8) = param_2[2];
    return;
  }
  pfVar1 = (float *)(param_1 + 0x1d0);
  *pfVar1 = 0.0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  FUN_50014f60(param_1,&local_18,param_3);
  local_c = *param_2 - local_18;
  local_8 = param_2[1] - local_14;
  local_4 = param_2[2] - local_10;
  FUN_500126d0(pfVar1,&local_c,(undefined4 *)(iVar2 + 0xf0));
  if (((ABS(*pfVar1) == 0.0) && ((*(uint *)(param_1 + 0x1d4) & 0x7fffffff) == 0)) &&
     ((*(uint *)(param_1 + 0x1d8) & 0x7fffffff) == 0)) {
    *(undefined1 *)(param_1 + 0xaa) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xaa) = 1;
  return;
}


