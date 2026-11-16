
/* ==== FUN_5a004d60 @ 5a004d60 ==== 
 * signature: undefined4 __stdcall FUN_5a004d60(int param_1, undefined4 * param_2)
 * body: 5a004d60-5a004dbc
 */

undefined4 FUN_5a004d60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x158);
  puVar2 = (undefined4 *)(param_1 + 0x114);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


