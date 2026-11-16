
/* ==== FUN_52222210 @ 52222210 ==== 
 * signature: undefined __cdecl FUN_52222210(undefined4 * param_1)
 * body: 52222210-52222240
 */

void __cdecl FUN_52222210(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x12] = 4;
  param_1[0xb] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x17] = 1;
  param_1[0x16] = 2;
  return;
}


