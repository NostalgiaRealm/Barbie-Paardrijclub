
/* ==== FUN_5001c3e0 @ 5001c3e0 ==== 
 * signature: undefined4 __stdcall FUN_5001c3e0(int param_1, undefined4 * param_2)
 * body: 5001c3e0-5001c422
 */

undefined4 FUN_5001c3e0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_5000e6c0(local_4,param_2);
  return 0;
}


