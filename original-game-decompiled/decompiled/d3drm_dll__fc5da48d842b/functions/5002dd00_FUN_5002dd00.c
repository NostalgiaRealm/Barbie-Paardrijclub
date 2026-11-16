
/* ==== FUN_5002dd00 @ 5002dd00 ==== 
 * signature: uint __stdcall FUN_5002dd00(int param_1, undefined4 param_2)
 * body: 5002dd00-5002dd5e
 */

uint FUN_5002dd00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5002dd00,&DAT_5004f914);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0xf0) = param_2;
  *(int *)(local_4 + 0xbc) = *(int *)(local_4 + 0xbc) + 1;
  return 0;
}


