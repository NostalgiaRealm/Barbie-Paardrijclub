
/* ==== FUN_700651b0 @ 700651b0 ==== 
 * signature: undefined4 __cdecl FUN_700651b0(int param_1)
 * body: 700651b0-70065216
 */

undefined4 __cdecl FUN_700651b0(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  if (*(LPVOID *)(param_1 + 0x10) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x10));
  }
  if (*(LPVOID *)(param_1 + 0x18) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x18));
  }
  if (*(LPVOID *)(param_1 + 0x14) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x14));
  }
  if (*(LPVOID *)(param_1 + 0x1c) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x1c));
  }
  if (*(LPVOID *)(param_1 + 0x20) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x20));
  }
  return 1;
}


