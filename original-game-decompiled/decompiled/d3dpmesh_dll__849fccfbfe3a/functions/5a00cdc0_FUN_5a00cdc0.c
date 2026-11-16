
/* ==== FUN_5a00cdc0 @ 5a00cdc0 ==== 
 * signature: undefined __cdecl FUN_5a00cdc0(int param_1, undefined4 * param_2)
 * body: 5a00cdc0-5a00ce0a
 */

void __cdecl FUN_5a00cdc0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = param_2[3];
  *(undefined4 *)(param_1 + 0x1c) = param_2[4];
  return;
}


