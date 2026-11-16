
/* ==== FUN_5002f8d0 @ 5002f8d0 ==== 
 * signature: undefined4 __stdcall FUN_5002f8d0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5002f8d0-5002f91f
 */

undefined4 FUN_5002f8d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f950);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = *(undefined4 *)(local_4 + 100);
  *param_3 = *(undefined4 *)(local_4 + 0x68);
  *param_4 = *(undefined4 *)(local_4 + 0x6c);
  return 0;
}


