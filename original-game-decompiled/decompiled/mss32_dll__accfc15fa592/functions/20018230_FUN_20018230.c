
/* ==== FUN_20018230 @ 20018230 ==== 
 * signature: undefined4 * __stdcall FUN_20018230(undefined4 * param_1)
 * body: 20018230-20018285
 */

undefined4 * FUN_20018230(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = _AIL_mem_alloc_lock_4(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3 = puVar1;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[0xe] = param_1[0xe];
  puVar1[10] = param_1[10];
  puVar1[0xb] = param_1[0xb];
  puVar1[9] = param_1[9];
  puVar1 = FUN_20017fc0(puVar1);
  return puVar1;
}


