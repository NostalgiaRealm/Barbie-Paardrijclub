
/* ==== FUN_2bf62760 @ 2bf62760 ==== 
 * signature: undefined __cdecl FUN_2bf62760(undefined4 * param_1)
 * body: 2bf62760-2bf62794
 */

void __cdecl FUN_2bf62760(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7913c + 1);
  }
  puVar2 = param_1 + 0x1d;
  for (iVar1 = 0x1c; param_1 = param_1 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    puVar2 = puVar2 + 1;
  }
  return;
}


