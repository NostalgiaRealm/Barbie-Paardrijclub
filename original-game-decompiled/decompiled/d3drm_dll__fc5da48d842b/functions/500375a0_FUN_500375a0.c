
/* ==== FUN_500375a0 @ 500375a0 ==== 
 * signature: undefined4 __stdcall FUN_500375a0(int param_1)
 * body: 500375a0-500375d2
 */

undefined4 FUN_500375a0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x2c);
}


