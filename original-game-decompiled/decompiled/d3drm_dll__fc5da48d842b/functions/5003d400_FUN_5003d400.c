
/* ==== FUN_5003d400 @ 5003d400 ==== 
 * signature: undefined4 __stdcall FUN_5003d400(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5003d400-5003d458
 */

undefined4 FUN_5003d400(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(local_4 + 0x2d8);
  *param_3 = *(undefined4 *)(local_4 + 0x2dc);
  *param_4 = *(undefined4 *)(local_4 + 0x2e0);
  return 0;
}


