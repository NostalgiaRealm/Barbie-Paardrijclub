
/* ==== thunk_FUN_00416529 @ 00416524 ==== 
 * signature: bool __register thunk_FUN_00416529(int param_1, int param_2)
 * body: 00416524-00416525
 * thunk to: FUN_00416529
 */

bool thunk_FUN_00416529(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x20)) {
  }
  return param_2 != 0;
}


