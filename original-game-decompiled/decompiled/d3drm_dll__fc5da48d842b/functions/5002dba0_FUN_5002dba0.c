
/* ==== FUN_5002dba0 @ 5002dba0 ==== 
 * signature: undefined4 __stdcall FUN_5002dba0(int param_1, int param_2)
 * body: 5002dba0-5002dc0c
 */

undefined4 FUN_5002dba0(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == 0) {
    uVar1 = *(uint *)(local_4 + 0xec) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(local_4 + 0xec) | 1;
  }
  if (*(uint *)(local_4 + 0xec) != uVar1) {
    FUN_5002da50(local_4);
    *(uint *)(local_4 + 0xec) = uVar1;
  }
  return 0;
}


