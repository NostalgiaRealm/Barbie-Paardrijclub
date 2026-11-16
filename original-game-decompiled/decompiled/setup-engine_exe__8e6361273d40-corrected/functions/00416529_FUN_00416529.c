
/* ==== FUN_00416529 @ 00416529 ==== 
 * signature: bool __register FUN_00416529(int param_1, int param_2)
 * body: 00416526-00416536
 */

bool FUN_00416529(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x20)) {
  }
  return param_2 != 0;
}


