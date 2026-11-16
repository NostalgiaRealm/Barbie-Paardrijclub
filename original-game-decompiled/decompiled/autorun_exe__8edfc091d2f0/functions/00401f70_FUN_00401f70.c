
/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined __cdecl FUN_00401f70(int param_1)
 * body: 00401f70-00401f91
 */

void __cdecl FUN_00401f70(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != DAT_0040f1c4) {
    DAT_0040f1c4 = *(int *)(param_1 + 0x2c);
    DAT_0040f5c8 = *(int *)(param_1 + 0x2c);
  }
  return;
}


