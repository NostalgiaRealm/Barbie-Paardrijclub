
/* ==== FUN_50017f00 @ 50017f00 ==== 
 * signature: undefined4 __stdcall FUN_50017f00(int param_1, int param_2)
 * body: 50017f00-50017f5c
 */

undefined4 FUN_50017f00(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == 0) {
    *(undefined4 *)(local_4 + 0xa8) = 0;
  }
  else {
    *(undefined4 *)(local_4 + 0xa8) = 1;
  }
  *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
  return 0;
}


