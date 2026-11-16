
/* ==== FUN_500360e0 @ 500360e0 ==== 
 * signature: int __stdcall FUN_500360e0(int param_1)
 * body: 500360e0-5003611b
 */

int FUN_500360e0(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return 0;
  }
  return *(int *)(local_4 + 0xc) + *(int *)(local_4 + 0x10);
}


