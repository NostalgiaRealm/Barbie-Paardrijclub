
/* ==== FUN_5003b1e0 @ 5003b1e0 ==== 
 * signature: uint __stdcall FUN_5003b1e0(int param_1)
 * body: 5003b1e0-5003b22c
 */

uint FUN_5003b1e0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return 0;
  }
  return (*(uint *)(local_4 + 0x94) == DAT_5004e660) - 1 & *(uint *)(local_4 + 0x94);
}


