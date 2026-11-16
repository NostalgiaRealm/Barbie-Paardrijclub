
/* ==== FUN_7000af90 @ 7000af90 ==== 
 * signature: uint __stdcall FUN_7000af90(int param_1)
 * body: 7000af90-7000aff9
 */

uint FUN_7000af90(int param_1)

{
  uint *puVar1;
  BOOL BVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0x10) {
    return 0x80070057;
  }
  puVar1 = *(uint **)(param_1 + 0x30);
  if (*puVar1 == 0) {
    return 0x80070057;
  }
  if (puVar1[2] % *puVar1 != 0) {
    return 0x80070057;
  }
  BVar2 = IsBadReadPtr((void *)puVar1[3],puVar1[2] << 2);
  return (BVar2 == 0) - 1 & 0x80070057;
}


