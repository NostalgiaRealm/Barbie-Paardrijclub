
/* ==== FUN_5a002280 @ 5a002280 ==== 
 * signature: undefined __fastcall FUN_5a002280(int param_1)
 * body: 5a002280-5a0022f4
 */

void __fastcall FUN_5a002280(int param_1)

{
  _memset((void *)(param_1 + 0x3c),0,0x50);
  if (*(int *)(param_1 + 0x8c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 8))(*(undefined4 *)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


