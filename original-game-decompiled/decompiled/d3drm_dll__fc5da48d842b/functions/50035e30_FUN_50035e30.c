
/* ==== FUN_50035e30 @ 50035e30 ==== 
 * signature: undefined4 __stdcall FUN_50035e30(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 50035e30-50035eb5
 */

undefined4 FUN_50035e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010ee0((undefined4 *)(local_4 + 0x20),*(int *)(local_4 + 0x1c) * 8 + 8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(*(int *)(local_4 + 0x20) + *(int *)(local_4 + 0x1c) * 8) = param_2;
  *(undefined4 *)(*(int *)(local_4 + 0x20) + 4 + *(int *)(local_4 + 0x1c) * 8) = param_3;
  *(int *)(local_4 + 0x1c) = *(int *)(local_4 + 0x1c) + 1;
  return 0;
}


