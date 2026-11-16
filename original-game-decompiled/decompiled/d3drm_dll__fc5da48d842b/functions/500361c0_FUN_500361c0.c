
/* ==== FUN_500361c0 @ 500361c0 ==== 
 * signature: undefined4 __stdcall FUN_500361c0(int param_1)
 * body: 500361c0-500361f5
 */

undefined4 FUN_500361c0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  return *(undefined4 *)(local_4 + 0x34);
}


