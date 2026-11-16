
/* ==== FUN_50038570 @ 50038570 ==== 
 * signature: undefined4 __stdcall FUN_50038570(int param_1, float * param_2, float * param_3)
 * body: 50038570-500385f9
 */

undefined4 FUN_50038570(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = FUN_50013530(&local_24,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_14 = 0x3f800000;
  local_20 = *param_3;
  local_1c = param_3[1];
  local_18 = param_3[2];
  FUN_50023b50(&local_10,&local_20,local_24);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_4;
  return 0;
}


