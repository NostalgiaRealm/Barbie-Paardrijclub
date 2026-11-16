
/* ==== FUN_5003b840 @ 5003b840 ==== 
 * signature: undefined4 __stdcall FUN_5003b840(int param_1)
 * body: 5003b840-5003b878
 */

undefined4 FUN_5003b840(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0x240);
}


