
/* ==== FUN_5003d260 @ 5003d260 ==== 
 * signature: undefined4 __stdcall FUN_5003d260(int param_1, float * param_2, float * param_3)
 * body: 5003d260-5003d2e7
 */

undefined4 FUN_5003d260(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = FUN_50013530(&local_1c,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50015110(local_1c);
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  FUN_50015150(&local_c,&local_18,local_1c);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return 0;
}


