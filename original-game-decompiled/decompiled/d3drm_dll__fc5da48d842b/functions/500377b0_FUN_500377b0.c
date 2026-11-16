
/* ==== FUN_500377b0 @ 500377b0 ==== 
 * signature: undefined4 __stdcall FUN_500377b0(int param_1)
 * body: 500377b0-500377e5
 */

undefined4 FUN_500377b0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0x3c);
}


