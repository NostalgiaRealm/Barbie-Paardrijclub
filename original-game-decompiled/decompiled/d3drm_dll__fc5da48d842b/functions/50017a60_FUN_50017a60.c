
/* ==== FUN_50017a60 @ 50017a60 ==== 
 * signature: undefined4 __stdcall FUN_50017a60(int param_1)
 * body: 50017a60-50017a98
 */

undefined4 FUN_50017a60(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0xac);
}


