
/* ==== FUN_5001c050 @ 5001c050 ==== 
 * signature: uint __stdcall FUN_5001c050(int param_1, int param_2, uint param_3)
 * body: 5001c050-5001c097
 */

uint FUN_5001c050(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_5000e2a0((int *)(local_4 + 0x9c),param_2,param_3);
  return uVar1;
}


