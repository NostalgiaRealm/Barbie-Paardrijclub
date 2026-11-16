
/* ==== FUN_5003b4f0 @ 5003b4f0 ==== 
 * signature: undefined4 __stdcall FUN_5003b4f0(int param_1)
 * body: 5003b4f0-5003b525
 */

undefined4 FUN_5003b4f0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x1e8);
}


