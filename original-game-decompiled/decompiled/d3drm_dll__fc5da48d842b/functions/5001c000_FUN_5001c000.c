
/* ==== FUN_5001c000 @ 5001c000 ==== 
 * signature: uint __stdcall FUN_5001c000(int param_1, int param_2, int param_3)
 * body: 5001c000-5001c047
 */

uint FUN_5001c000(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_5000e230((int *)(local_4 + 0x9c),param_2,param_3);
  return uVar1;
}


