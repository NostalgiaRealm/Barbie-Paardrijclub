
/* ==== FUN_5003a5e0 @ 5003a5e0 ==== 
 * signature: undefined4 __stdcall FUN_5003a5e0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5003a5e0-5003a6ab
 */

undefined4 FUN_5003a5e0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010ee0((undefined4 *)(local_4 + 0x270),(*(int *)(local_4 + 0x26c) + 1) * 0x10);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(*(int *)(local_4 + 0x26c) * 0x10 + *(int *)(local_4 + 0x270)) = param_2;
  *(undefined4 *)(*(int *)(local_4 + 0x26c) * 0x10 + 4 + *(int *)(local_4 + 0x270)) = param_3;
  *(uint *)(*(int *)(local_4 + 0x26c) * 0x10 + 0xc + *(int *)(local_4 + 0x270)) = ~param_4 & 1;
  *(int *)(local_4 + 0x26c) = *(int *)(local_4 + 0x26c) + 1;
  return 0;
}


