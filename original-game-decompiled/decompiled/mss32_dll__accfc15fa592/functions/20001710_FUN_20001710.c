
/* ==== FUN_20001710 @ 20001710 ==== 
 * signature: undefined __stdcall FUN_20001710(int param_1)
 * body: 20001710-20001731
 */

void FUN_20001710(int param_1)

{
  int *piVar1;
  
  if ((param_1 != -1) && (piVar1 = (int *)(param_1 * 0x20 + DAT_2003403c), *piVar1 == 2)) {
    *piVar1 = 1;
  }
  return;
}


