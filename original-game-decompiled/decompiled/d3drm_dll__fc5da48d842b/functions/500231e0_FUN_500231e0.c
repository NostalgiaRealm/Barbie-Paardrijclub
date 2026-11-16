
/* ==== FUN_500231e0 @ 500231e0 ==== 
 * signature: uint __stdcall FUN_500231e0(int param_1, undefined4 param_2)
 * body: 500231e0-50023232
 */

uint FUN_500231e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x500231e0,&DAT_5004f474);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x5c) = param_2;
  return 0;
}


