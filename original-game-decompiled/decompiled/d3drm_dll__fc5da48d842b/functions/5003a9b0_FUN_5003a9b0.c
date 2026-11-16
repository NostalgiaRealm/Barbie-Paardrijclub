
/* ==== FUN_5003a9b0 @ 5003a9b0 ==== 
 * signature: undefined4 __stdcall FUN_5003a9b0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 5003a9b0-5003aa4e
 */

undefined4 FUN_5003a9b0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int local_48 [7];
  int local_2c;
  int local_18;
  
  uVar1 = FUN_50013530(local_48,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50011150(local_48 + 1);
  if (((param_3 != 0x3f800000) || (param_4 != 0x3f800000)) || (param_5 != 0x3f800000)) {
    local_48[2] = param_3;
    local_2c = param_4;
    local_18 = param_5;
    local_48[1] = 3;
  }
  FUN_50015110(local_48[0]);
  FUN_50014a00(local_48[0],param_2,local_48 + 1);
  return 0;
}


