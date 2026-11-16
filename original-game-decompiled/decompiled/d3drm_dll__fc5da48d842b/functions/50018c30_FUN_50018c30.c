
/* ==== FUN_50018c30 @ 50018c30 ==== 
 * signature: undefined4 __stdcall FUN_50018c30(int param_1, int param_2)
 * body: 50018c30-50018d18
 */

undefined4 FUN_50018c30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [17];
  
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  uVar1 = FUN_50013530(&local_48,param_1,&PTR_PTR_5004e760);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_4c,param_2,&PTR_PTR_5004e668);
    if (uVar1 == 0) {
      iVar2 = FUN_50018e90(local_4c,&local_50,&local_54,&local_58);
      if (iVar2 != 0) {
        return DAT_50051afc;
      }
      iVar2 = FUN_50017a10(local_48,local_50,local_54,local_58);
      if (iVar2 != 0) {
        return DAT_50051afc;
      }
      FUN_50011150(local_44);
      iVar2 = FUN_50018d20(local_48,local_4c,local_44);
      if (iVar2 != 0) {
        return DAT_50051afc;
      }
      return 0;
    }
  }
  return DAT_50051afc;
}


