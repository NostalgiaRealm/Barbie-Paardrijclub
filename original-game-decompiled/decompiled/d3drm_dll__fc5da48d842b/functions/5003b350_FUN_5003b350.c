
/* ==== FUN_5003b350 @ 5003b350 ==== 
 * signature: undefined4 __stdcall FUN_5003b350(int param_1, int param_2, float * param_3, undefined4 * param_4)
 * body: 5003b350-5003b462
 */

undefined4 FUN_5003b350(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_14 = 0;
  uVar2 = FUN_50013530(&local_10,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar2 = FUN_50013530(&local_14,param_2,&PTR_PTR_5004e668), uVar2 != 0)) {
    return DAT_50051afc;
  }
  *param_4 = *(undefined4 *)(local_10 + 0x1cc);
  local_c = *(float *)(local_10 + 0x1bc);
  local_8 = *(float *)(local_10 + 0x1c0);
  local_4 = *(float *)(local_10 + 0x1c4);
  FUN_50015110(local_10);
  iVar1 = *(int *)(local_10 + 0x94);
  if (local_14 != iVar1) {
    if (iVar1 != DAT_5004e660) {
      FUN_50012570(&local_c,&local_c,iVar1 + 0xf0);
    }
    if (local_14 != 0) {
      FUN_50015110(local_14);
      FUN_500126d0(&local_c,&local_c,(undefined4 *)(local_14 + 0xf0));
    }
  }
  *param_3 = local_c;
  param_3[1] = local_8;
  param_3[2] = local_4;
  return 0;
}


