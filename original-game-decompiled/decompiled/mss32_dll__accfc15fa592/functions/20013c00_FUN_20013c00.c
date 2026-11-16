
/* ==== FUN_20013c00 @ 20013c00 ==== 
 * signature: bool __stdcall FUN_20013c00(int param_1, int param_2, int param_3)
 * body: 20013c00-20013c25
 */

bool FUN_20013c00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = FUN_20013a70(*(int **)(*(int *)(param_1 + 0x1a4) + 8),param_2,param_3);
  return (bool)('\x01' - (piVar1 == (int *)0x0));
}


