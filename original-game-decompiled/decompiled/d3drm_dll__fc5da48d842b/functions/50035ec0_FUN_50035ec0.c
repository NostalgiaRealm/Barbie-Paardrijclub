
/* ==== FUN_50035ec0 @ 50035ec0 ==== 
 * signature: undefined4 __stdcall FUN_50035ec0(int param_1)
 * body: 50035ec0-50035f00
 */

undefined4 FUN_50035ec0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 != 0) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)(local_4 + 0x18) + 0x20))(local_4);
  return uVar2;
}


