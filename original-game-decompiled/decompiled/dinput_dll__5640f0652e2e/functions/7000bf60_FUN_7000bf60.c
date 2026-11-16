
/* ==== FUN_7000bf60 @ 7000bf60 ==== 
 * signature: int __stdcall FUN_7000bf60(int param_1, int * param_2, undefined4 param_3)
 * body: 7000bf60-7000bfa2
 */

int FUN_7000bf60(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x34))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


