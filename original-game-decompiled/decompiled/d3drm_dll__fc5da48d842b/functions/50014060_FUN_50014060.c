
/* ==== FUN_50014060 @ 50014060 ==== 
 * signature: undefined4 __stdcall FUN_50014060(int param_1)
 * body: 50014060-50014095
 */

undefined4 FUN_50014060(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(local_4 + 0x18) + 4);
}


