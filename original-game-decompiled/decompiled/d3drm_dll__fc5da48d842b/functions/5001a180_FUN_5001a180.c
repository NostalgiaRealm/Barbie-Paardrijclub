
/* ==== FUN_5001a180 @ 5001a180 ==== 
 * signature: undefined4 __stdcall FUN_5001a180(int param_1, int param_2)
 * body: 5001a180-5001a1d4
 */

undefined4 FUN_5001a180(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(int *)(local_4 + 0xa0) != param_2) {
    *(int *)(local_4 + 0xa0) = param_2;
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
  }
  return 0;
}


