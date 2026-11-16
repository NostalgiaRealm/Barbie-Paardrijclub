
/* ==== FUN_5003f020 @ 5003f020 ==== 
 * signature: undefined4 __stdcall FUN_5003f020(int param_1, undefined4 param_2)
 * body: 5003f020-5003f072
 */

undefined4 FUN_5003f020(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x100) = param_2;
  (**(code **)(**(int **)(local_4 + 0x9c) + 100))(*(int **)(local_4 + 0x9c),param_2);
  return 0;
}


