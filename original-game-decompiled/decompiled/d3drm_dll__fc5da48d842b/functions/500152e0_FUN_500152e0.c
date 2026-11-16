
/* ==== FUN_500152e0 @ 500152e0 ==== 
 * signature: undefined __stdcall FUN_500152e0(int param_1, int param_2, int param_3, int param_4)
 * body: 500152e0-500153d7
 */

void FUN_500152e0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = FUN_5003b230(param_2,param_3,&local_18);
  if (uVar1 != 0) {
    FUN_50013490();
    return;
  }
  uVar1 = FUN_5003b230(param_1,param_3,&local_c);
  if (uVar1 != 0) {
    FUN_50013490();
    return;
  }
  local_24 = local_18 - local_c;
  local_20 = local_14 - local_8;
  local_1c = local_10 - local_4;
  pfVar2 = D3DRMVectorNormalize(&local_24);
  if (pfVar2 == (float *)0x0) {
    FUN_50013490();
    return;
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      FUN_500154b0(param_1,param_3,&local_24);
      return;
    }
    if (param_4 != 2) {
      FUN_500134b0(0x88760316);
      return;
    }
    FUN_50015590(param_1,param_3,&local_24);
    return;
  }
  FUN_500153e0(param_1,param_3,&local_24);
  return;
}


