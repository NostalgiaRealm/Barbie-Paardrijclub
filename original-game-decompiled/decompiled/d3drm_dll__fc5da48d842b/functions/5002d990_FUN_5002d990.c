
/* ==== FUN_5002d990 @ 5002d990 ==== 
 * signature: undefined4 __stdcall FUN_5002d990(int param_1)
 * body: 5002d990-5002d9c8
 */

undefined4 FUN_5002d990(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0xb0);
}


