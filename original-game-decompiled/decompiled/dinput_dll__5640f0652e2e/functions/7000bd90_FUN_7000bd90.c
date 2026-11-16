
/* ==== FUN_7000bd90 @ 7000bd90 ==== 
 * signature: int __stdcall FUN_7000bd90(int param_1, int param_2, undefined4 param_3)
 * body: 7000bd90-7000bdd1
 */

int FUN_7000bd90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_7000b9d0(param_1,param_2,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))
                      (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3);
    ReleaseMutex(DAT_70010414);
  }
  return iVar1;
}


