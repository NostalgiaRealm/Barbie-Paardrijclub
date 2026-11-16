
/* ==== FUN_70004d20 @ 70004d20 ==== 
 * signature: int __stdcall FUN_70004d20(int * param_1, uint * param_2)
 * body: 70004d20-70004d82
 */

int FUN_70004d20(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008580(param_2);
    if (-1 < iVar1) {
      iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x18))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,param_2);
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}


