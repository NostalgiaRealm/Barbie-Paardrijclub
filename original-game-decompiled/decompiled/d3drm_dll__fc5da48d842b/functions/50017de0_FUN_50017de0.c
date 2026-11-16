
/* ==== FUN_50017de0 @ 50017de0 ==== 
 * signature: uint __stdcall FUN_50017de0(int param_1, int param_2, undefined4 param_3)
 * body: 50017de0-50017e5d
 */

uint FUN_50017de0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((-1 < param_2) && (param_2 <= *(int *)(local_4 + 0xac))) {
    *(undefined4 *)(*(int *)(local_4 + 0xb4) + 0xc + param_2 * 0x24) = param_3;
    *(int *)(local_4 + 0xdc) = *(int *)(local_4 + 0xdc) + 1;
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


