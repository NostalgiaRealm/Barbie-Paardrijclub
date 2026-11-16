
/* ==== FUN_50035f10 @ 50035f10 ==== 
 * signature: undefined4 __stdcall FUN_50035f10(int param_1)
 * body: 50035f10-50035f6f
 */

undefined4 FUN_50035f10(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (0 < *(int *)(local_4 + 0x10)) {
    *(int *)(local_4 + 0x10) = *(int *)(local_4 + 0x10) + -1;
  }
  if ((*(int *)(local_4 + 0xc) == 0) && (*(int *)(local_4 + 0x10) == 0)) {
    uVar2 = FUN_50014010(local_4);
    return uVar2;
  }
  return 0;
}


