
/* ==== FUN_7000a690 @ 7000a690 ==== 
 * signature: undefined __stdcall FUN_7000a690(int * param_1)
 * body: 7000a690-7000a6c7
 */

void FUN_7000a690(int *param_1)

{
  if ((param_1[3] & 1U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffe;
    FUN_70002050(param_1[1]);
    FUN_7000a650((int)param_1);
    FUN_70002070(param_1[1]);
    FUN_700046c0(param_1[1],param_1);
  }
  return;
}


