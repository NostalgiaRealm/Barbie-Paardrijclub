
/* ==== FUN_700046c0 @ 700046c0 ==== 
 * signature: int __stdcall FUN_700046c0(int param_1, int * param_2)
 * body: 700046c0-700046f9
 */

int FUN_700046c0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_70002050(param_1);
  iVar1 = FUN_70008240((int *)(param_1 + 0xac),(int)param_2);
  FUN_70002070(param_1);
  if (-1 < iVar1) {
    iVar1 = 0;
    FUN_70007660(param_2);
  }
  return iVar1;
}


