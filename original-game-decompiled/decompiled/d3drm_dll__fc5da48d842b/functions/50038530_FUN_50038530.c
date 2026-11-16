
/* ==== FUN_50038530 @ 50038530 ==== 
 * signature: undefined4 __stdcall FUN_50038530(int param_1, undefined4 param_2)
 * body: 50038530-5003856e
 */

undefined4 FUN_50038530(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0xe2) = param_2;
  return 0;
}


