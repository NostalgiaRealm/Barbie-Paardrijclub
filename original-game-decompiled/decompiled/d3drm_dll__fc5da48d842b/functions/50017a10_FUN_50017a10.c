
/* ==== FUN_50017a10 @ 50017a10 ==== 
 * signature: undefined4 __stdcall FUN_50017a10(int param_1, int param_2, int param_3, int param_4)
 * body: 50017a10-50017a57
 */

undefined4 FUN_50017a10(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar2 = FUN_50016f00(local_4,param_2,param_3,param_4);
  return uVar2;
}


