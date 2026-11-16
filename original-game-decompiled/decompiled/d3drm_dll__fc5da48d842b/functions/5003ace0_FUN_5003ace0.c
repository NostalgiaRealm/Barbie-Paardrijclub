
/* ==== FUN_5003ace0 @ 5003ace0 ==== 
 * signature: undefined4 __stdcall FUN_5003ace0(int param_1, int * param_2, undefined4 * param_3)
 * body: 5003ace0-5003ad9c
 */

undefined4 FUN_5003ace0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_8;
  int local_4;
  
  if (param_1 == 0) {
    local_4 = DAT_5004e660;
  }
  else {
    uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
  }
  iVar3 = 0;
  for (iVar1 = *(int *)(local_4 + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x98)) {
    iVar3 = iVar3 + 1;
  }
  uVar2 = FUN_50010e20((int *)&local_8,iVar3 * 4);
  if (uVar2 == 0) {
    *param_2 = iVar3;
    *param_3 = local_8;
    for (iVar1 = *(int *)(local_4 + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x98)) {
      *local_8 = iVar1;
      local_8 = local_8 + 1;
    }
    return 0;
  }
  return DAT_50051afc;
}


