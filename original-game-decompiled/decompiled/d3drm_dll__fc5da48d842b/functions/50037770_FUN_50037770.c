
/* ==== FUN_50037770 @ 50037770 ==== 
 * signature: undefined4 __stdcall FUN_50037770(int param_1)
 * body: 50037770-500377a8
 */

undefined4 FUN_50037770(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0xe2);
}


