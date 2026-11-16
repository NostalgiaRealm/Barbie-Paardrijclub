
/* ==== FUN_007e493d @ 007e493d ==== 
 * signature: undefined __cdecl FUN_007e493d(int param_1, undefined4 * param_2)
 * body: 007e493d-007e4957
 */

void __cdecl FUN_007e493d(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


