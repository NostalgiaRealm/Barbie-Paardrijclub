
/* ==== FUN_5003cf90 @ 5003cf90 ==== 
 * signature: undefined4 __stdcall FUN_5003cf90(int param_1, int param_2, float param_3, float param_4, float param_5, int param_6)
 * body: 5003cf90-5003d130
 */

undefined4
FUN_5003cf90(int param_1,int param_2,float param_3,float param_4,float param_5,int param_6)

{
  uint uVar1;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_1c = 0;
  uVar1 = FUN_50013530(&local_20,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_1c,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  FUN_50015110(local_20);
  if ((*(int *)(local_20 + 0x94) != local_1c) || (param_6 != 0)) {
    if (local_1c == 0) {
      local_18 = param_3;
      local_14 = param_4;
      local_10 = param_5;
    }
    else {
      FUN_50015110(local_1c);
      FUN_50014f60(local_1c,&local_c,param_6);
      local_18 = param_3;
      local_14 = param_4;
      local_10 = param_5;
      FUN_50012570(&local_18,&local_18,local_1c + 0xf0);
      local_18 = local_18 + local_c;
      local_14 = local_14 + local_8;
      local_10 = local_10 + local_4;
    }
    FUN_50015020(local_20,&local_18,param_6);
    return 0;
  }
  *(float *)(local_20 + 0x1d0) = param_3;
  *(float *)(local_20 + 0x1d4) = param_4;
  *(float *)(local_20 + 0x1d8) = param_5;
  if (((ABS(param_3) == 0.0) && (ABS(param_4) == 0.0)) && (ABS(param_5) == 0.0)) {
    *(undefined1 *)(local_20 + 0xaa) = 0;
    return 0;
  }
  *(undefined1 *)(local_20 + 0xaa) = 1;
  return 0;
}


