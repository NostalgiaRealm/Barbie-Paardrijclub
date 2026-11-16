
/* ==== FUN_20013480 @ 20013480 ==== 
 * signature: undefined __stdcall FUN_20013480(int param_1, undefined1 * param_2)
 * body: 20013480-200134c8
 */

void FUN_20013480(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *local_4;
  
  FUN_20011130((int *)(param_1 + 0xc));
  local_4 = param_2 + 1;
  uVar1 = FUN_200107c0(&local_4);
  FUN_20011170(param_1,param_2,(int)(local_4 + (uVar1 - (int)param_2)));
  FUN_20011150((int *)(param_1 + 0xc));
  return;
}


