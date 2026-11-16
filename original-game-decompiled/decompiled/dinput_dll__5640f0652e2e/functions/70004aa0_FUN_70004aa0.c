
/* ==== FUN_70004aa0 @ 70004aa0 ==== 
 * signature: int __stdcall FUN_70004aa0(int * param_1, undefined4 * param_2)
 * body: 70004aa0-70004b26
 */

int FUN_70004aa0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  int iVar2;
  undefined4 local_c [3];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_2);
    if (-1 < iVar1) {
      iVar1 = *param_1;
      *param_2 = 0;
      iVar2 = (int)param_1 - *(int *)(iVar1 + -4);
      iVar1 = FUN_70004530(iVar2);
      if (-1 < iVar1) {
        FUN_70002050(iVar2);
        local_c[0] = 0xc;
        iVar1 = (**(code **)(**(int **)(iVar2 + 0xa4) + 0x24))
                          (*(int **)(iVar2 + 0xa4),iVar2 + 0x8c,local_c);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_2 = unaff_ESI;
        }
        FUN_70002070(iVar2);
      }
    }
  }
  return iVar1;
}


