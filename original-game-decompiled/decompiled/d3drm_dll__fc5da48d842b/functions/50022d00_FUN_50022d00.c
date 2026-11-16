
/* ==== FUN_50022d00 @ 50022d00 ==== 
 * signature: undefined4 __stdcall FUN_50022d00(int param_1, undefined4 param_2)
 * body: 50022d00-50022d3b
 */

undefined4 FUN_50022d00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x2c) = param_2;
  return 0;
}


