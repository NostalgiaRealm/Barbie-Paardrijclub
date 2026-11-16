
/* ==== FUN_700333c0 @ 700333c0 ==== 
 * signature: int __cdecl FUN_700333c0(int param_1)
 * body: 700333c0-7003342f
 */

int __cdecl FUN_700333c0(int param_1)

{
  LONG LVar1;
  
  if ((*(HLINEAPP **)(param_1 + 0x6c))[1] == 0) {
    LVar1 = FUN_70033620(*(HLINEAPP **)(param_1 + 0x6c),*(DWORD *)(param_1 + 0x78));
    if (LVar1 != 0) {
      return -0x7788ff56;
    }
    LVar1 = FUN_70033720(*(int *)(param_1 + 0x6c));
    if (LVar1 < 0) {
      FUN_700336f0(*(int *)(param_1 + 0x6c));
      return -0x7788ff56;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x20) = 0;
  }
  return (-(uint)(*(int *)(*(int *)(param_1 + 0x6c) + 0x20) == 1) & 0xffffff4c) + 0x8877015e;
}


