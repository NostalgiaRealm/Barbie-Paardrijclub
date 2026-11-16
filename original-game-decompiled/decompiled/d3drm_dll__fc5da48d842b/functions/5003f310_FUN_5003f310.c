
/* ==== FUN_5003f310 @ 5003f310 ==== 
 * signature: uint __stdcall FUN_5003f310(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 5003f310-5003f37c
 */

uint FUN_5003f310(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_4 != 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(local_4 + 0x9c) + 0x54))
                    (*(int **)(local_4 + 0x9c),param_2,param_3,0);
  return (-1 < (int)uVar1) - 1 & uVar1;
}


