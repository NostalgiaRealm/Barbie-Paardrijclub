
/* ==== FUN_5002dd60 @ 5002dd60 ==== 
 * signature: undefined4 __stdcall FUN_5002dd60(int param_1)
 * body: 5002dd60-5002dd95
 */

undefined4 FUN_5002dd60(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0xf0);
}


