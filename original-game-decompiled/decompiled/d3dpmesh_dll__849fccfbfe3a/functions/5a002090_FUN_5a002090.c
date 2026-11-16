
/* ==== FUN_5a002090 @ 5a002090 ==== 
 * signature: undefined __fastcall FUN_5a002090(int param_1)
 * body: 5a002090-5a0021b8
 */

void __fastcall FUN_5a002090(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0x104); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10) != 0) {
        FUN_5a001180(*(LPVOID *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0xc + local_8 * 0x10) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10) != 0) {
        FUN_5a001180(*(LPVOID *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0xc4) + 8 + local_8 * 0x10) = 0;
      }
    }
    FUN_5a001180(*(LPVOID *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}


