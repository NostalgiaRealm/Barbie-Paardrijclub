
/* ==== FUN_beb04350 @ beb04350 ==== 
 * signature: undefined4 __stdcall FUN_beb04350(int param_1, float param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, undefined4 param_7, int param_8)
 * body: beb04350-beb04596
 */

undefined4
FUN_beb04350(int param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_8 != 0) && (param_8 != 1)) {
    return 0x80070057;
  }
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  local_24 = param_5;
  local_20 = param_6;
  local_1c = param_7;
  local_30 = param_5;
  local_2c = param_6;
  local_28 = param_7;
  iVar1 = FUN_beb07790(&local_3c,&local_30);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  FUN_beb08060(&local_48,&local_44,&local_40,&local_3c,&local_30);
  if (((*(float *)(param_1 + 0x4c) == local_48) && (*(float *)(param_1 + 0x50) == local_44)) &&
     (*(float *)(param_1 + 0x54) == local_40)) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0xa4) = local_48;
  *(float *)(param_1 + 0xa8) = local_44;
  *(float *)(param_1 + 0xac) = local_40;
  *(float *)(param_1 + 0x80) = local_3c;
  *(undefined4 *)(param_1 + 0x84) = local_38;
  *(undefined4 *)(param_1 + 0x88) = local_34;
  *(float *)(param_1 + 0x8c) = local_30;
  *(undefined4 *)(param_1 + 0x90) = local_2c;
  *(undefined4 *)(param_1 + 0x94) = local_28;
  if (param_8 == 1) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  else {
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      local_18 = local_3c;
      local_14 = local_38;
      local_10 = local_34;
      local_c = local_24;
      local_8 = local_20;
      local_4 = local_1c;
      uVar2 = FUN_beaf7f80();
    }
    *(float *)(param_1 + 0x4c) = local_48;
    *(float *)(param_1 + 0x50) = local_44;
    *(float *)(param_1 + 0x54) = local_40;
    *(float *)(param_1 + 0x24) = local_3c;
    *(undefined4 *)(param_1 + 0x28) = local_38;
    *(undefined4 *)(param_1 + 0x2c) = local_34;
    *(float *)(param_1 + 0x30) = local_30;
    *(undefined4 *)(param_1 + 0x34) = local_2c;
    *(undefined4 *)(param_1 + 0x38) = local_28;
    FUN_beb03b20(param_1,0,1,0,0);
  }
  FUN_beafaa40();
  return uVar2;
}


