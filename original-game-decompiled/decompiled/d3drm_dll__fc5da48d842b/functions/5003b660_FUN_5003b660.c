
/* ==== FUN_5003b660 @ 5003b660 ==== 
 * signature: undefined4 __stdcall FUN_5003b660(int param_1, int param_2, float * param_3, int param_4)
 * body: 5003b660-5003b773
 */

undefined4 FUN_5003b660(int param_1,int param_2,float *param_3,int param_4)

{
  uint uVar1;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_20 = 0;
  uVar1 = FUN_50013530(&local_10,param_1,&PTR_PTR_5004e668);
  if ((uVar1 == 0) &&
     ((param_2 == 0 || (uVar1 = FUN_50013530(&local_20,param_2,&PTR_PTR_5004e668), uVar1 == 0)))) {
    if (*(int *)(local_10 + 0x94) == local_20) {
      FUN_50014db0(local_10,&local_1c,param_4);
    }
    else {
      FUN_50014f60(local_10,&local_1c,param_4);
      if (local_20 != 0) {
        FUN_50015110(local_20);
        FUN_50014f60(local_20,&local_c,param_4);
        local_1c = local_1c - local_c;
        local_18 = local_18 - local_8;
        local_14 = local_14 - local_4;
        FUN_500126d0(&local_1c,&local_1c,(undefined4 *)(local_20 + 0xf0));
      }
    }
    *param_3 = local_1c;
    param_3[1] = local_18;
    param_3[2] = local_14;
    return 0;
  }
  return DAT_50051afc;
}


