
/* ==== FUN_5003ce40 @ 5003ce40 ==== 
 * signature: undefined4 __stdcall FUN_5003ce40(int param_1, undefined4 param_2)
 * body: 5003ce40-5003ce7e
 */

undefined4 FUN_5003ce40(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x244) = param_2;
  return 0;
}


