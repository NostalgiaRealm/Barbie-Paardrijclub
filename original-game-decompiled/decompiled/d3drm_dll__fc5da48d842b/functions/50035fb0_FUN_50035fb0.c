
/* ==== FUN_50035fb0 @ 50035fb0 ==== 
 * signature: undefined4 __stdcall FUN_50035fb0(int param_1)
 * body: 50035fb0-50035fe7
 */

undefined4 FUN_50035fb0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(int *)(local_4 + 0x10) = *(int *)(local_4 + 0x10) + 1;
  return 0;
}


