
/* ==== FUN_2000170e @ 2000170e ==== 
 * signature: undefined __stdcall FUN_2000170e(int param_1)
 * body: 2000170e-2000170f
 */

void FUN_2000170e(int param_1)

{
  int *piVar1;
  
  if ((param_1 != -1) && (piVar1 = (int *)(param_1 * 0x20 + DAT_2003403c), *piVar1 == 2)) {
    *piVar1 = 1;
  }
  return;
}


