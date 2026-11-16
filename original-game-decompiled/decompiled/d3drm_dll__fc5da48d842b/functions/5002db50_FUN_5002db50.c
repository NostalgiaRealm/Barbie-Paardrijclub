
/* ==== FUN_5002db50 @ 5002db50 ==== 
 * signature: undefined4 __stdcall FUN_5002db50(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5002db50-5002db9c
 */

undefined4 FUN_5002db50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = *(undefined4 *)(local_4 + 0xe4);
  *param_3 = *(undefined4 *)(local_4 + 0xe8);
  return 0;
}


