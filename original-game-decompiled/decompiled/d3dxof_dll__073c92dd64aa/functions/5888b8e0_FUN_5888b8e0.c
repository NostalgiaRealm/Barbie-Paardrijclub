
/* ==== FUN_5888b8e0 @ 5888b8e0 ==== 
 * signature: undefined __cdecl FUN_5888b8e0(HANDLE param_1, int param_2)
 * body: 5888b8e0-5888b919
 */

void __cdecl FUN_5888b8e0(HANDLE param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = *(uint **)(param_2 + 0x24);
  if (*puVar1 != 0) {
    FUN_5888b920(param_1,(uint *)puVar1[2],*puVar1);
    FUN_58883740((int)puVar1);
    piVar2 = FUN_58883650((int *)0x0);
    *(int **)(param_2 + 0x24) = piVar2;
  }
  return;
}


