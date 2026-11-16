
/* ==== FUN_5003c330 @ 5003c330 ==== 
 * signature: uint __stdcall FUN_5003c330(int param_1, int param_2)
 * body: 5003c330-5003c3ca
 */

uint FUN_5003c330(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004e708);
    if (uVar1 == 0) {
      iVar2 = FUN_50014470((int *)(local_4 + 0x254),local_8);
      if (iVar2 == 0) {
        uVar1 = FUN_500134b0(0x88760311);
        return uVar1;
      }
      FUN_500144a0((int *)(local_4 + 0x254),local_8);
      FUN_50013fd0(local_8);
      return 0;
    }
  }
  return DAT_50051afc;
}


