
/* ==== FUN_5003ac10 @ 5003ac10 ==== 
 * signature: undefined4 __stdcall FUN_5003ac10(int param_1, int param_2)
 * body: 5003ac10-5003ac95
 */

undefined4 FUN_5003ac10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004e708);
    if (uVar1 == 0) {
      *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      iVar2 = FUN_50014420((int *)(local_4 + 0x254),local_8);
      if (iVar2 != 0) {
        FUN_50013fd0(local_8);
        return DAT_50051afc;
      }
      return 0;
    }
  }
  return DAT_50051afc;
}


