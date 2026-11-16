
/* ==== FUN_5001b870 @ 5001b870 ==== 
 * signature: undefined __cdecl FUN_5001b870(int param_1, int * param_2)
 * body: 5001b870-5001b90f
 */

void __cdecl FUN_5001b870(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)param_2[2];
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x18);
  }
  else if ((int *)*piVar3 != param_2) {
    piVar3 = piVar3 + 1;
  }
  piVar4 = (int *)param_2[1];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)*param_2;
  }
  else {
    if ((int *)*piVar4 == (int *)0x0) {
      *piVar4 = *param_2;
      iVar1 = *param_2;
    }
    else {
      iVar1 = *(int *)*piVar4;
      while (iVar1 != 0) {
        piVar4 = (int *)*piVar4;
        iVar1 = *(int *)*piVar4;
      }
      piVar2 = (int *)*piVar4;
      *piVar4 = piVar2[1];
      if (piVar2[1] != 0) {
        *(int **)(piVar2[1] + 8) = piVar4;
      }
      *piVar2 = *param_2;
      if (*param_2 != 0) {
        *(int **)(*param_2 + 8) = piVar2;
      }
      piVar2[1] = param_2[1];
      iVar1 = param_2[1];
      piVar4 = piVar2;
    }
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar4;
    }
  }
  if (piVar4 != (int *)0x0) {
    piVar4[2] = param_2[2];
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *piVar3 = (int)piVar4;
  return;
}


