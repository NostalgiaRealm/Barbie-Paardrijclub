
/* ==== FUN_5003cb60 @ 5003cb60 ==== 
 * signature: uint __stdcall FUN_5003cb60(int param_1, int param_2, float param_3, undefined4 param_4, undefined4 param_5)
 * body: 5003cb60-5003cce5
 */

uint FUN_5003cb60(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_50013530(&local_10,param_2,&PTR_PTR_5004e668);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
  }
  uVar2 = FUN_50013530(&local_14,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    uVar2 = FUN_50031ae0(param_1,0x5003cb60,s_O_v_v_v_5004fc04);
    return uVar2;
  }
  FUN_50015110(local_14);
  iVar1 = *(int *)(local_14 + 0x94);
  if (local_10 == iVar1) {
    local_c = param_3;
    local_8 = param_4;
    local_4 = param_5;
  }
  else {
    if (local_10 == 0) {
      local_c = param_3;
      local_8 = param_4;
      local_4 = param_5;
    }
    else {
      FUN_50015110(local_10);
      local_c = param_3;
      local_8 = param_4;
      local_4 = param_5;
      FUN_50015150(&local_c,&local_c,local_10);
    }
    if (iVar1 != DAT_5004e660) {
      FUN_50015170(&local_c,&local_c,iVar1);
    }
  }
  *(float *)(local_14 + 0xe0) = local_c;
  *(undefined4 *)(local_14 + 0xe4) = local_8;
  *(undefined4 *)(local_14 + 0xe8) = local_4;
  if (*(int *)(local_14 + 0xac) == 0) {
    *(undefined4 *)(local_14 + 0xac) = 1;
  }
  *(undefined1 *)(local_14 + 0xa8) = 1;
  return 0;
}


