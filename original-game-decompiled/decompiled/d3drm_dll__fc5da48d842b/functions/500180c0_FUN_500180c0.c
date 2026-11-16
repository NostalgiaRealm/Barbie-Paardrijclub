
/* ==== FUN_500180c0 @ 500180c0 ==== 
 * signature: uint __stdcall FUN_500180c0(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 500180c0-5001815f
 */

uint FUN_500180c0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((-1 < param_2) && (param_2 < *(int *)(local_4 + 0xac))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(local_4 + 0xb4) + 0x10 + param_2 * 0x24);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(int *)(local_4 + 0xb4) + 0x14 + param_2 * 0x24);
    }
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


