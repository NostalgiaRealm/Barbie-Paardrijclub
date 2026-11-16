
/* ==== FUN_5001be70 @ 5001be70 ==== 
 * signature: undefined __stdcall FUN_5001be70(int param_1, int param_2, uint param_3)
 * body: 5001be70-5001becb
 */

void FUN_5001be70(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    FUN_50031ae0(param_1,0x5001be70,&DAT_5004e7b4);
    return;
  }
  FUN_5000e180((int *)(local_4 + 0x9c),param_2,param_3);
  return;
}


