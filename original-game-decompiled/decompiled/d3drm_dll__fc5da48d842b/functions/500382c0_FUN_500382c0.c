
/* ==== FUN_500382c0 @ 500382c0 ==== 
 * signature: undefined4 __stdcall FUN_500382c0(int param_1, int param_2)
 * body: 500382c0-50038331
 */

undefined4 FUN_500382c0(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_PTR_5004e668);
    if (uVar1 == 0) {
      *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      if (*(int *)(local_4 + 0x30) != 0) {
        FUN_50013fd0(*(int *)(local_4 + 0x30));
      }
      *(int *)(local_4 + 0x30) = local_8;
      return 0;
    }
  }
  return DAT_50051afc;
}


