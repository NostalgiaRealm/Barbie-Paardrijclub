
/* ==== FUN_50026510 @ 50026510 ==== 
 * signature: undefined __cdecl FUN_50026510(int param_1, undefined4 param_2)
 * body: 50026510-50026522
 */

void __cdecl FUN_50026510(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return;
}


