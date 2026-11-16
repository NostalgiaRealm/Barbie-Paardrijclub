
/* ==== FUN_5003aa50 @ 5003aa50 ==== 
 * signature: undefined4 __stdcall FUN_5003aa50(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 5003aa50-5003aad1
 */

undefined4
FUN_5003aa50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int local_48 [14];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_50013530(local_48,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50011150(local_48 + 1);
  local_10 = param_3;
  local_c = param_4;
  local_48[1] = 2;
  local_8 = param_5;
  FUN_50015110(local_48[0]);
  FUN_50014a00(local_48[0],param_2,local_48 + 1);
  return 0;
}


