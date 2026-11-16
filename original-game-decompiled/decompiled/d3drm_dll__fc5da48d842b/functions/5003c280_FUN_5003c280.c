
/* ==== FUN_5003c280 @ 5003c280 ==== 
 * signature: uint __stdcall FUN_5003c280(int param_1, int param_2)
 * body: 5003c280-5003c325
 */

uint FUN_5003c280(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f730);
    if (uVar1 == 0) {
      iVar2 = FUN_50014590((int *)(local_4 + 0x260),local_8);
      if (iVar2 == 0) {
        uVar1 = FUN_500134b0(0x88760311);
        return uVar1;
      }
      FUN_500145c0((int *)(local_4 + 0x260),local_8);
      *(undefined4 *)(local_8 + 0x30) = 0;
      FUN_50013fd0(local_8);
      return 0;
    }
  }
  return DAT_50051afc;
}


