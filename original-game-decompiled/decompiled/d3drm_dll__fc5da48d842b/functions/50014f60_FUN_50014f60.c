
/* ==== FUN_50014f60 @ 50014f60 ==== 
 * signature: undefined __cdecl FUN_50014f60(int param_1, float * param_2, int param_3)
 * body: 50014f60-50015014
 */

void __cdecl FUN_50014f60(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 0x94);
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  if (iVar1 == DAT_5004e660) {
    *param_2 = *(float *)(param_1 + 0x1d0);
    param_2[1] = *(float *)(param_1 + 0x1d4);
    param_2[2] = *(float *)(param_1 + 0x1d8);
    return;
  }
  FUN_50014db0(param_1,&local_18,param_3);
  FUN_50012570(&local_18,&local_18,iVar1 + 0xf0);
  FUN_50014f60(iVar1,&local_c,param_3);
  param_2[1] = local_14 + local_8;
  param_2[2] = local_10 + local_4;
  *param_2 = local_18 + local_c;
  return;
}


