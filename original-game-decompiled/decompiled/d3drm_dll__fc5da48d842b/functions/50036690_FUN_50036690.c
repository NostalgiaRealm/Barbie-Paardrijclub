
/* ==== FUN_50036690 @ 50036690 ==== 
 * signature: undefined4 __stdcall FUN_50036690(int param_1, undefined4 param_2)
 * body: 50036690-500366d8
 */

undefined4 FUN_50036690(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x4c) = param_2;
  FUN_50028410();
  return 0;
}


