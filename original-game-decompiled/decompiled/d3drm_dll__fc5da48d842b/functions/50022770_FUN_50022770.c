
/* ==== FUN_50022770 @ 50022770 ==== 
 * signature: uint __stdcall FUN_50022770(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 50022770-5002281a
 */

uint FUN_50022770(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (-1 < param_2) {
    if (param_2 < *(int *)(*(int *)(local_4 + 0x2c) + 0x18)) {
      if (param_3 != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(local_4 + 0x2c) + 0x20) + param_2 * 4);
        *param_3 = *puVar1;
        param_3[1] = puVar1[1];
        param_3[2] = puVar1[2];
      }
      if (param_4 != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(local_4 + 0x2c) + 0x24) + param_2 * 4);
        *param_4 = *puVar1;
        param_4[1] = puVar1[1];
        param_4[2] = puVar1[2];
      }
      return 0;
    }
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


