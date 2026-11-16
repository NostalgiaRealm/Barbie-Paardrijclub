
/* ==== FUN_2bf627a0 @ 2bf627a0 ==== 
 * signature: undefined __cdecl FUN_2bf627a0(int * param_1)
 * body: 2bf627a0-2bf627df
 */

void __cdecl FUN_2bf627a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79140 + 1);
  }
  piVar2 = param_1 + 0x1d;
  piVar3 = param_1;
  for (iVar1 = 0x1c; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  FUN_2bf611e0(param_1);
  return;
}


