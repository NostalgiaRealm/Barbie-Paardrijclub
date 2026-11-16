
/* ==== FUN_50022f00 @ 50022f00 ==== 
 * signature: uint __stdcall FUN_50022f00(int param_1, undefined4 param_2)
 * body: 50022f00-50022f52
 */

uint FUN_50022f00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50022f00,&DAT_5004f474);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x44) = param_2;
  return 0;
}


