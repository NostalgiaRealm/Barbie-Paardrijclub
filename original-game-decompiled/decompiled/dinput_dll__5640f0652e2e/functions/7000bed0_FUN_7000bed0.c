
/* ==== FUN_7000bed0 @ 7000bed0 ==== 
 * signature: int __stdcall FUN_7000bed0(int param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000bed0-7000bf19
 */

int FUN_7000bed0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3,param_4)
    ;
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


