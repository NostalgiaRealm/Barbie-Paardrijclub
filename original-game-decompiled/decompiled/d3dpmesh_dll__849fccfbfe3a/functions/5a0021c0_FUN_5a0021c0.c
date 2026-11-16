
/* ==== FUN_5a0021c0 @ 5a0021c0 ==== 
 * signature: undefined __fastcall FUN_5a0021c0(int param_1)
 * body: 5a0021c0-5a002275
 */

void __fastcall FUN_5a0021c0(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 200) != 0) {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x104); local_8 = local_8 + 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 200) + local_8 * 4) + 8))
                (*(undefined4 *)(*(int *)(param_1 + 200) + local_8 * 4));
    }
    FUN_5a001180(*(LPVOID *)(param_1 + 200));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_5a001180(*(LPVOID *)(param_1 + 0x20));
  }
  return;
}


