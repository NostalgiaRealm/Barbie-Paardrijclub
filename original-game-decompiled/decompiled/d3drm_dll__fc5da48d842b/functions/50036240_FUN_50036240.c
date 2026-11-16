
/* ==== FUN_50036240 @ 50036240 ==== 
 * signature: undefined4 __stdcall FUN_50036240(int param_1, undefined4 param_2)
 * body: 50036240-50036283
 */

undefined4 FUN_50036240(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  (**(code **)(*(int *)(local_4 + 0x18) + 0x34))(local_4,param_2);
  return 0;
}


