
/* ==== FUN_2000cf20 @ 2000cf20 ==== 
 * signature: undefined __stdcall FUN_2000cf20(int param_1)
 * body: 2000cf20-2000cf7b
 */

void FUN_2000cf20(int param_1)

{
  int iVar1;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) &&
      (iVar1 = param_1 + *(int *)(param_1 + 0x2c) * 4,
      *(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x2c) * 4) != 0)) && (*(int *)(iVar1 + 0xc) != 0)
     ) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x858) = 1;
    if (*(int *)(*(int *)(param_1 + 4) + 0xc0) != 0) {
      *(undefined4 *)(param_1 + 8) = 0x10;
      return;
    }
    *(undefined4 *)(param_1 + 8) = 4;
    FUN_2000c830(*(int *)(param_1 + 4));
  }
  return;
}


