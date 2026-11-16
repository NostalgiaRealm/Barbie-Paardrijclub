
/* ==== FUN_5001bf70 @ 5001bf70 ==== 
 * signature: uint __stdcall FUN_5001bf70(int param_1, int param_2, int param_3)
 * body: 5001bf70-5001bff1
 */

uint FUN_5001bf70(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int ***local_8;
  int local_4;
  
  local_8 = (int ***)0x0;
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_3 == 0) {
    local_8 = (int ***)0x0;
  }
  else {
    uVar1 = FUN_50013530((int *)&local_8,param_3,&PTR_PTR_5004f8c8);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
  }
  uVar1 = FUN_5000e070((int *)(local_4 + 0x9c),param_2,local_8);
  return uVar1;
}


