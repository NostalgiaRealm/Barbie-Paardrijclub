
/* ==== FUN_2000cdb0 @ 2000cdb0 ==== 
 * signature: undefined __stdcall FUN_2000cdb0(int param_1, int param_2)
 * body: 2000cdb0-2000cdcd
 */

void FUN_2000cdb0(int param_1,int param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x54) != param_2)) {
    *(int *)(param_1 + 0x54) = param_2;
    FUN_2000ca40(param_1);
  }
  return;
}


