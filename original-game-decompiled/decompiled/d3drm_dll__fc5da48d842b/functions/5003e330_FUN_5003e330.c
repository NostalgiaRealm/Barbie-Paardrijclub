
/* ==== FUN_5003e330 @ 5003e330 ==== 
 * signature: int __cdecl FUN_5003e330(int param_1, int param_2)
 * body: 5003e330-5003e3ec
 */

int __cdecl FUN_5003e330(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_2,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010ee0((int *)(param_1 + 0x38),*(int *)(param_1 + 0x40) * 4 + 4);
  if (uVar1 != 0) {
    return -1;
  }
  uVar1 = FUN_50010ee0((int *)(param_1 + 0x34),*(int *)(param_1 + 0x40) * 4 + 4);
  if (uVar1 != 0) {
    return -1;
  }
  *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x40) * 4) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x40) * 4) = 0;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  *(int *)(local_4 + 0xc) = *(int *)(local_4 + 0xc) + 1;
  if (0 < *(int *)(local_4 + 0x10)) {
    *(int *)(local_4 + 0x10) = *(int *)(local_4 + 0x10) + -1;
  }
  return *(int *)(param_1 + 0x40) + -1;
}


