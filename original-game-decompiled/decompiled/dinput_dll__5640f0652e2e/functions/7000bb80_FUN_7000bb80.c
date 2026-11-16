
/* ==== FUN_7000bb80 @ 7000bb80 ==== 
 * signature: int __stdcall FUN_7000bb80(int param_1, int * param_2, undefined4 param_3)
 * body: 7000bb80-7000bbcb
 */

int FUN_7000bb80(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000ba30(param_1,param_2);
  if (-1 < iVar1) {
    iVar1 = -0x7ffbfdfd;
    if (*param_2 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                        (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*param_2,param_3);
    }
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


