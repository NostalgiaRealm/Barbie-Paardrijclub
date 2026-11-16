
/* ==== FUN_500368d0 @ 500368d0 ==== 
 * signature: undefined4 __stdcall FUN_500368d0(int param_1)
 * body: 500368d0-5003692f
 */

undefined4 FUN_500368d0(int param_1)

{
  uint uVar1;
  int unaff_EBX;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return 0;
  }
  if (*(int *)(local_4 + 0x1f0) == 0) {
    return 0;
  }
  (**(code **)(**(int **)(local_4 + 0x1f8) + 4))(*(int **)(local_4 + 0x1f8));
  return *(undefined4 *)(unaff_EBX + 0x1f8);
}


