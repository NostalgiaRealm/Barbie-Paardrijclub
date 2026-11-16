
/* ==== FUN_50036880 @ 50036880 ==== 
 * signature: undefined4 __stdcall FUN_50036880(int param_1)
 * body: 50036880-500368c8
 */

undefined4 FUN_50036880(int param_1)

{
  uint uVar1;
  int unaff_EBX;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return 0;
  }
  (**(code **)(**(int **)(local_4 + 0x1ec) + 4))(*(int **)(local_4 + 0x1ec));
  return *(undefined4 *)(unaff_EBX + 0x1ec);
}


