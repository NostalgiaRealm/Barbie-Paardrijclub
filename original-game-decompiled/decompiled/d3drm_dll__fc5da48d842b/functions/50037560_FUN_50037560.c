
/* ==== FUN_50037560 @ 50037560 ==== 
 * signature: undefined4 __stdcall FUN_50037560(int param_1)
 * body: 50037560-50037592
 */

undefined4 FUN_50037560(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x30);
}


