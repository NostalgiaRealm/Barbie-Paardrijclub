
/* ==== FUN_007e7476 @ 007e7476 ==== 
 * signature: undefined4 * __cdecl FUN_007e7476(int param_1)
 * body: 007e7476-007e74ba
 */

undefined4 * __cdecl FUN_007e7476(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00808c90;
  if (DAT_00808c94 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00808c90 + DAT_00808d10 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00808c90 + DAT_00808d10 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


