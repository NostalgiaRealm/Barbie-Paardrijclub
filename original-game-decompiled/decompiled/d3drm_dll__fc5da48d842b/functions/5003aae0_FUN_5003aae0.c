
/* ==== FUN_5003aae0 @ 5003aae0 ==== 
 * signature: uint __stdcall FUN_5003aae0(int param_1, int param_2, undefined4 * param_3)
 * body: 5003aae0-5003ac03
 */

uint FUN_5003aae0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
      ((param_3[0xb] & 0x7fffffff) == 0)) && (param_3[0xf] == 0x3f800000)) {
    local_40 = *param_3;
    local_3c = param_3[1];
    local_38 = param_3[2];
    local_30 = param_3[4];
    local_2c = param_3[5];
    local_28 = param_3[6];
    local_20 = param_3[8];
    local_1c = param_3[9];
    local_18 = param_3[10];
    local_10 = param_3[0xc];
    local_c = param_3[0xd];
    local_8 = param_3[0xe];
    local_4 = 0x3f800000;
    local_34 = 0;
    local_24 = 0;
    local_14 = 0;
    FUN_500113c0(&local_44);
    FUN_50015110(local_48);
    FUN_50014a00(local_48,param_2,&local_44);
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


