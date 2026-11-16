
/* ==== FUN_200016c0 @ 200016c0 ==== 
 * signature: undefined __stdcall FUN_200016c0(int param_1)
 * body: 200016c0-200016e1
 */

void FUN_200016c0(int param_1)

{
  int *piVar1;
  
  if ((param_1 != -1) && (piVar1 = (int *)(param_1 * 0x20 + DAT_2003403c), *piVar1 == 1)) {
    *piVar1 = 2;
  }
  return;
}


