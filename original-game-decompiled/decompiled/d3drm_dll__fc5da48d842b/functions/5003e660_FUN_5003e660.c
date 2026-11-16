
/* ==== FUN_5003e660 @ 5003e660 ==== 
 * signature: undefined4 __stdcall FUN_5003e660(int param_1, int param_2)
 * body: 5003e660-5003e6bc
 */

undefined4 FUN_5003e660(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  if (param_2 != 0) {
    return 0x80070057;
  }
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  (**(code **)(**(int **)(local_4 + 0x9c) + 0x58))(*(int **)(local_4 + 0x9c),0);
  return 0;
}


