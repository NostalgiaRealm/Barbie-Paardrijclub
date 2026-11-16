
/* ==== FUN_500376c0 @ 500376c0 ==== 
 * signature: undefined4 __stdcall FUN_500376c0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 500376c0-50037724
 */

undefined4
FUN_500376c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = *(undefined4 *)(local_4 + 0x102);
  *param_3 = *(undefined4 *)(local_4 + 0x106);
  *param_4 = *(undefined4 *)(local_4 + 0x10e);
  *param_5 = *(undefined4 *)(local_4 + 0x10a);
  return 0;
}


