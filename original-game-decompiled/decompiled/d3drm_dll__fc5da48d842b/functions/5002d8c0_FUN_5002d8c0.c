
/* ==== FUN_5002d8c0 @ 5002d8c0 ==== 
 * signature: undefined4 __stdcall FUN_5002d8c0(int param_1, undefined4 param_2)
 * body: 5002d8c0-5002d90f
 */

undefined4 FUN_5002d8c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0xac) = param_2;
  *(int *)(local_4 + 0xb8) = *(int *)(local_4 + 0xb8) + 1;
  return 0;
}


