
/* ==== FUN_58881410 @ 58881410 ==== 
 * signature: int __stdcall FUN_58881410(int param_1)
 * body: 58881410-58881426
 */

int FUN_58881410(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar1;
  return iVar1;
}


