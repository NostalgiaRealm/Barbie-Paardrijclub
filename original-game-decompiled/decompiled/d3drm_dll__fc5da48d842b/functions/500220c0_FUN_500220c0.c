
/* ==== FUN_500220c0 @ 500220c0 ==== 
 * signature: undefined __cdecl FUN_500220c0(int param_1)
 * body: 500220c0-500220de
 */

void __cdecl FUN_500220c0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x44) + 0xdc);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xfc) = 0;
  }
  return;
}


