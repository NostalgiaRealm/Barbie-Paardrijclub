
/* ==== FUN_50021500 @ 50021500 ==== 
 * signature: uint __stdcall FUN_50021500(int param_1, int param_2, float * param_3, uint param_4, size_t * param_5, undefined4 * param_6)
 * body: 50021500-50021679
 */

uint FUN_50021500(int param_1,int param_2,float *param_3,uint param_4,size_t *param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  int local_2c;
  int local_28;
  size_t local_24 [2];
  void *local_1c;
  float local_18 [3];
  float local_c [3];
  
  local_2c = 0;
  if (param_3 == (float *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  uVar1 = FUN_50013530(&local_28,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_2c,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  FUN_50020dc0(local_24);
  D3DRMVectorNormalize(param_3);
  if (local_2c == 0) {
    iVar2 = FUN_50021680(local_28,param_3,(int *)local_24,1,param_4,&local_28);
    if (iVar2 != 0) {
      FUN_500214c0((int *)local_24);
      return DAT_50051afc;
    }
  }
  else {
    FUN_500126d0(local_18,param_3,(undefined4 *)(local_2c + 0xf0));
    FUN_500125d0(local_c,param_3 + 3,(undefined4 *)(local_2c + 0xf0));
    iVar2 = FUN_50021680(local_28,local_18,(int *)local_24,1,param_4,&local_28);
    if (iVar2 != 0) {
      FUN_500214c0((int *)local_24);
      return DAT_50051afc;
    }
  }
  _qsort(local_1c,local_24[0],0x40,FUN_50021030);
  if (param_5 != (size_t *)0x0) {
    *param_5 = local_24[0];
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = local_1c;
  }
  return 0;
}


