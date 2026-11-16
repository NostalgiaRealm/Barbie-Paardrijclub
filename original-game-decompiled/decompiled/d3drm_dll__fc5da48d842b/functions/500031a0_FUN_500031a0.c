
/* ==== FUN_500031a0 @ 500031a0 ==== 
 * signature: int __cdecl FUN_500031a0(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 500031a0-500031df
 */

int __cdecl FUN_500031a0(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*param_4 == 0) {
    return 0;
  }
  while ((piVar1 = (int *)*param_4, *piVar1 != param_2 || (piVar1[1] != param_3))) {
    param_4 = piVar1 + 2;
    if (piVar1[2] == 0) {
      return 0;
    }
  }
  iVar2 = *param_4;
  *param_4 = *(int *)(iVar2 + 8);
  return iVar2;
}


