
/* ==== FUN_70004b30 @ 70004b30 ==== 
 * signature: int __stdcall FUN_70004b30(int * param_1, uint param_2)
 * body: 70004b30-70004bb9
 */

int FUN_70004b30(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    if (((param_2 == 0) || ((param_2 & 0xffffffc0) != 0)) ||
       (iVar1 = 0, (param_2 & param_2 - 1) != 0)) {
      iVar1 = -0x7ff8ffa9;
    }
    if (-1 < iVar1) {
      iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x20))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,param_2);
        if ((-1 < iVar1) && ((param_2 & 1) != 0)) {
          FUN_70004d90(iVar2);
        }
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}


