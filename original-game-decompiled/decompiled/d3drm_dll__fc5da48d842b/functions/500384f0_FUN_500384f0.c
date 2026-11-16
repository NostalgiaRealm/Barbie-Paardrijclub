
/* ==== FUN_500384f0 @ 500384f0 ==== 
 * signature: undefined4 __stdcall FUN_500384f0(int param_1, undefined4 param_2)
 * body: 500384f0-5003852b
 */

undefined4 FUN_500384f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x44) = param_2;
  return 0;
}


