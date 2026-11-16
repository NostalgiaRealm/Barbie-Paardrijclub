
/* ==== FUN_5002d810 @ 5002d810 ==== 
 * signature: undefined4 __stdcall FUN_5002d810(int param_1, int param_2, int param_3)
 * body: 5002d810-5002d864
 */

undefined4 FUN_5002d810(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    *(int *)(local_4 + 0xb4) = *(int *)(local_4 + 0xb4) + 1;
  }
  if (param_3 != 0) {
    *(int *)(local_4 + 0xb8) = *(int *)(local_4 + 0xb8) + 1;
  }
  return 0;
}


