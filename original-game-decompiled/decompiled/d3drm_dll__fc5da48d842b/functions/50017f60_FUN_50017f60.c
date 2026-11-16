
/* ==== FUN_50017f60 @ 50017f60 ==== 
 * signature: uint __stdcall FUN_50017f60(int param_1)
 * body: 50017f60-50017f9c
 */

uint FUN_50017f60(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(local_4 + 0xa8) != 0);
}


