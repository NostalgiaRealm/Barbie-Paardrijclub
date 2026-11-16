
/* ==== FUN_50022820 @ 50022820 ==== 
 * signature: uint __stdcall FUN_50022820(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 50022820-50022893
 */

uint FUN_50022820(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if ((-1 < param_2) && (param_2 < *(int *)(*(int *)(local_4 + 0x2c) + 0x18))) {
    iVar1 = *(int *)(*(int *)(*(int *)(local_4 + 0x2c) + 0x20) + param_2 * 4);
    *param_3 = *(undefined4 *)(iVar1 + 0x10);
    *param_4 = *(undefined4 *)(iVar1 + 0x14);
    return 0;
  }
  uVar2 = FUN_500134b0(0x88760316);
  return uVar2;
}


