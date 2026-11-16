
/* ==== FUN_5003ada0 @ 5003ada0 ==== 
 * signature: undefined4 __stdcall FUN_5003ada0(int param_1, undefined4 * param_2, int * param_3)
 * body: 5003ada0-5003ae74
 */

undefined4 FUN_5003ada0(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(int *)(local_8 + 0x260) == 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    uVar1 = FUN_50010e20(&local_4,*(int *)(local_8 + 0x260) << 2);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    iVar3 = 0;
    *param_2 = *(undefined4 *)(local_8 + 0x260);
    *param_3 = local_4;
    if (0 < *(int *)(local_8 + 0x260)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(local_4 + -4 + iVar2) =
             *(undefined4 *)(*(int *)(local_8 + 0x268) + -4 + iVar2);
      } while (iVar3 < *(int *)(local_8 + 0x260));
      return 0;
    }
  }
  return 0;
}


