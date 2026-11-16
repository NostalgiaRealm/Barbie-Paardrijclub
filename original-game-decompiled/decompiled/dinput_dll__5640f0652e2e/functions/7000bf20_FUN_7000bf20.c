
/* ==== FUN_7000bf20 @ 7000bf20 ==== 
 * signature: int __stdcall FUN_7000bf20(int param_1, int * param_2)
 * body: 7000bf20-7000bf5d
 */

int FUN_7000bf20(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


