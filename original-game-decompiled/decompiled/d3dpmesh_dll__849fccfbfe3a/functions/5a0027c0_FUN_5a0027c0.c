
/* ==== FUN_5a0027c0 @ 5a0027c0 ==== 
 * signature: undefined4 __stdcall FUN_5a0027c0(int param_1)
 * body: 5a0027c0-5a002856
 */

undefined4 FUN_5a0027c0(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 200));
    *(undefined4 *)(param_1 + 200) = 0;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  _memset((void *)(param_1 + 0x3c),0,0x50);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return 0;
}


