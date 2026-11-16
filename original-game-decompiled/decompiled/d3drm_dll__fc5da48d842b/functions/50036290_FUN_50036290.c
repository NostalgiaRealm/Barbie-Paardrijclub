
/* ==== FUN_50036290 @ 50036290 ==== 
 * signature: undefined4 __stdcall FUN_50036290(int param_1)
 * body: 50036290-500362c5
 */

undefined4 FUN_50036290(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(local_4 + 0x60);
}


