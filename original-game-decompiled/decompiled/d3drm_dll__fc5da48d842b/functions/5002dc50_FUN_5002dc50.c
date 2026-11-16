
/* ==== FUN_5002dc50 @ 5002dc50 ==== 
 * signature: undefined4 __stdcall FUN_5002dc50(int param_1, int param_2)
 * body: 5002dc50-5002dcb7
 */

undefined4 FUN_5002dc50(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == 0) {
    uVar1 = *(uint *)(local_4 + 0xec) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(local_4 + 0xec) | 2;
  }
  *(uint *)(local_4 + 0xec) = uVar1;
  FUN_5002da50(local_4);
  *(int *)(local_4 + 0xbc) = *(int *)(local_4 + 0xbc) + 1;
  return 0;
}


