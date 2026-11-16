
/* ==== FUN_50017e90 @ 50017e90 ==== 
 * signature: uint __stdcall FUN_50017e90(int param_1, int param_2)
 * body: 50017e90-50017ef6
 */

uint FUN_50017e90(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return 0;
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(local_4 + 0xac))) {
    return *(uint *)(*(int *)(local_4 + 0xb4) + 0xc + param_2 * 0x24);
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


