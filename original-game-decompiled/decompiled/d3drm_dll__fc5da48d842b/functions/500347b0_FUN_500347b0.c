
/* ==== FUN_500347b0 @ 500347b0 ==== 
 * signature: undefined __cdecl FUN_500347b0(int * param_1, int * param_2)
 * body: 500347b0-500347f9
 */

void __cdecl FUN_500347b0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  param_2[1] = piVar1[2];
  if ((undefined **)piVar1[2] != &PTR_LOOP_5004fb58) {
    *(undefined **)piVar1[2] = (undefined *)param_2;
  }
  *piVar1 = *param_2;
  if ((int *)*param_1 == param_2) {
    *param_1 = (int)piVar1;
    piVar1[2] = (int)param_2;
    *param_2 = (int)piVar1;
    return;
  }
  iVar2 = *param_2;
  if (*(int **)(iVar2 + 8) == param_2) {
    *(int **)(iVar2 + 8) = piVar1;
    piVar1[2] = (int)param_2;
    *param_2 = (int)piVar1;
    return;
  }
  *(int **)(iVar2 + 4) = piVar1;
  piVar1[2] = (int)param_2;
  *param_2 = (int)piVar1;
  return;
}


