
/* ==== FUN_5002dad0 @ 5002dad0 ==== 
 * signature: uint __stdcall FUN_5002dad0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5002dad0-5002db45
 */

uint FUN_5002dad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5002dad0,&DAT_5004f910);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0xe4) = param_2;
  *(undefined4 *)(local_4 + 0xe8) = param_3;
  FUN_5002da50(local_4);
  return 0;
}


