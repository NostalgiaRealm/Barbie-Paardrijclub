
/* ==== FUN_50037870 @ 50037870 ==== 
 * signature: undefined4 __stdcall FUN_50037870(int param_1)
 * body: 50037870-500378b8
 */

undefined4 FUN_50037870(int param_1)

{
  uint uVar1;
  int unaff_EBX;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return 0;
  }
  (**(code **)(**(int **)(local_4 + 0x1a6) + 4))(*(int **)(local_4 + 0x1a6));
  return *(undefined4 *)(unaff_EBX + 0x1a6);
}


