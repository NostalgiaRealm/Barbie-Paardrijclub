
/* ==== FUN_2000cd70 @ 2000cd70 ==== 
 * signature: undefined __stdcall FUN_2000cd70(int param_1, int param_2)
 * body: 2000cd70-2000cd8d
 */

void FUN_2000cd70(int param_1,int param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x50) != param_2)) {
    *(int *)(param_1 + 0x50) = param_2;
    FUN_2000ca40(param_1);
  }
  return;
}


