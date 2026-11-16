
/* ==== FUN_baabb090 @ baabb090 ==== 
 * signature: undefined __cdecl FUN_baabb090(int param_1, int param_2, int param_3)
 * body: baabb090-baabb0ca
 */

void __cdecl FUN_baabb090(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x174);
      (piVar1 != (int *)0x0 && ((piVar1[1] != param_2 || (*piVar1 != param_3))));
      piVar1 = (int *)piVar1[2]) {
  }
  if (piVar1 == (int *)0x0) {
    FUN_baabb040(param_2,param_3);
  }
  return;
}


