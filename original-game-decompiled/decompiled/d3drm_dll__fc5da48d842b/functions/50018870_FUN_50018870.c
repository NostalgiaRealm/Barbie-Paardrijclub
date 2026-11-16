
/* ==== FUN_50018870 @ 50018870 ==== 
 * signature: undefined4 __stdcall FUN_50018870(int param_1, int param_2)
 * body: 50018870-500188da
 */

undefined4 FUN_50018870(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4c;
  int local_48;
  int local_44 [17];
  
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_4c,param_2,&PTR_PTR_5004ded0);
    if (uVar1 == 0) {
      FUN_50011150(local_44);
      uVar2 = FUN_50018450(local_48,local_4c,local_44);
      return uVar2;
    }
  }
  return DAT_50051afc;
}


