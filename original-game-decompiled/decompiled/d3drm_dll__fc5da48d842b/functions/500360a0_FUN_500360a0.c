
/* ==== FUN_500360a0 @ 500360a0 ==== 
 * signature: undefined4 __stdcall FUN_500360a0(int param_1, undefined4 param_2)
 * body: 500360a0-500360db
 */

undefined4 FUN_500360a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x28) = param_2;
  return 0;
}


