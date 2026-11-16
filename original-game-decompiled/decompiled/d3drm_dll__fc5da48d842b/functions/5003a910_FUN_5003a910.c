
/* ==== FUN_5003a910 @ 5003a910 ==== 
 * signature: undefined4 __stdcall FUN_5003a910(int param_1, int param_2, float param_3, undefined4 param_4, undefined4 param_5, float param_6)
 * body: 5003a910-5003a9ae
 */

undefined4
FUN_5003a910(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  uint uVar1;
  int local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [13];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_50013530(&local_54,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_50 = param_3;
  local_4c = param_4;
  local_48 = param_5;
  FUN_50011150(local_44);
  FUN_50011190(local_44,&local_50,param_6);
  FUN_50015110(local_54);
  FUN_50014a00(local_54,param_2,local_44);
  return 0;
}


