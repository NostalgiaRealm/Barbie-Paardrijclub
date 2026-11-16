
/* ==== FUN_200172d0 @ 200172d0 ==== 
 * signature: undefined __cdecl FUN_200172d0(int param_1)
 * body: 200172d0-20017329
 */

void __cdecl FUN_200172d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xf;
  if ((*(int *)(param_1 + 0x18) == 2) || (*(int *)(param_1 + 0x18) == 3)) {
    uVar1 = uVar1 | 0x10;
  }
  if ((*(int *)(param_1 + 0x18) == 1) || (*(int *)(param_1 + 0x18) == 3)) {
    uVar1 = uVar1 | 0x20;
  }
  if (1 < *(uint *)(param_1 + 0xc)) {
    uVar1 = uVar1 | 0x40;
  }
  (*(code *)miles_callback_dispatch_arrays[uVar1])();
  return;
}


