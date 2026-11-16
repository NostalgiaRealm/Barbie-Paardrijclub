
/* ==== FUN_70004530 @ 70004530 ==== 
 * signature: int __stdcall FUN_70004530(int param_1)
 * body: 70004530-70004579
 */

int FUN_70004530(int param_1)

{
  int iVar1;
  
  FUN_70002050(param_1);
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x48))
                      (*(int **)(param_1 + 0x10),param_1 + 0xa4);
    if ((iVar1 < 0) || ((*(uint *)(param_1 + 0x14) & 1) == 0)) goto LAB_7000456c;
    FUN_70002e70(param_1);
  }
  iVar1 = 0;
LAB_7000456c:
  FUN_70002070(param_1);
  return iVar1;
}


