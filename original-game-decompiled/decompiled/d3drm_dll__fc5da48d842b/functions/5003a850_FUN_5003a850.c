
/* ==== FUN_5003a850 @ 5003a850 ==== 
 * signature: undefined4 __stdcall FUN_5003a850(int param_1, int param_2)
 * body: 5003a850-5003a90f
 */

undefined4 FUN_5003a850(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f730);
    if (uVar1 == 0) {
      *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      if (*(int *)(local_8 + 0x30) != 0) {
        FUN_500145c0((int *)(*(int *)(local_8 + 0x30) + 0x260),local_8);
        FUN_50013fd0(local_8);
      }
      iVar2 = FUN_50014540((int *)(local_4 + 0x260),local_8);
      if (iVar2 != 0) {
        FUN_50013fd0(local_8);
        return DAT_50051afc;
      }
      *(int *)(local_8 + 0x30) = local_4;
      return 0;
    }
  }
  return DAT_50051afc;
}


