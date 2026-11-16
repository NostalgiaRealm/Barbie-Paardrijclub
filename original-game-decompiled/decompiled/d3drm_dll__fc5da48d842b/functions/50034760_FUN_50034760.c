
/* ==== FUN_50034760 @ 50034760 ==== 
 * signature: undefined __cdecl FUN_50034760(int * param_1, int * param_2)
 * body: 50034760-500347a9
 */

void __cdecl FUN_50034760(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[2];
  param_2[2] = piVar1[1];
  if ((undefined **)piVar1[1] != &PTR_LOOP_5004fb58) {
    *(undefined **)piVar1[1] = (undefined *)param_2;
  }
  *piVar1 = *param_2;
  if ((int *)*param_1 == param_2) {
    *param_1 = (int)piVar1;
    piVar1[1] = (int)param_2;
    *param_2 = (int)piVar1;
    return;
  }
  iVar2 = *param_2;
  if (*(int **)(iVar2 + 4) == param_2) {
    *(int **)(iVar2 + 4) = piVar1;
    piVar1[1] = (int)param_2;
    *param_2 = (int)piVar1;
    return;
  }
  *(int **)(iVar2 + 8) = piVar1;
  piVar1[1] = (int)param_2;
  *param_2 = (int)piVar1;
  return;
}


