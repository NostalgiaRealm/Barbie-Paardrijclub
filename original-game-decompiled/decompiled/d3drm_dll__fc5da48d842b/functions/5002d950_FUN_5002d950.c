
/* ==== FUN_5002d950 @ 5002d950 ==== 
 * signature: undefined4 __stdcall FUN_5002d950(int param_1, undefined4 param_2)
 * body: 5002d950-5002d98e
 */

undefined4 FUN_5002d950(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0xb0) = param_2;
  return 0;
}


