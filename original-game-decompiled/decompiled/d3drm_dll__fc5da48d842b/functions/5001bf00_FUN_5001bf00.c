
/* ==== FUN_5001bf00 @ 5001bf00 ==== 
 * signature: uint __stdcall FUN_5001bf00(int param_1, int param_2, int param_3)
 * body: 5001bf00-5001bf6e
 */

uint FUN_5001bf00(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_3 != 0) && (uVar1 = FUN_50013530(&local_8,param_3,&PTR_DAT_5004f950), uVar1 != 0)) {
    return DAT_50051afc;
  }
  uVar1 = FUN_5000dfc0((int *)(local_4 + 0x9c),param_2,local_8);
  return uVar1;
}


