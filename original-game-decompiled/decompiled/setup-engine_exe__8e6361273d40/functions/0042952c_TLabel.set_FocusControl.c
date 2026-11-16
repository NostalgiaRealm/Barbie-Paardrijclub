
/* ==== TLabel.set_FocusControl @ 0042952c ==== 
 * signature: undefined __register TLabel.set_FocusControl(int param_1, int param_2, undefined4 param_3)
 * body: 0042952c-0042953c
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_FocusControl,TNewPathLabel.set_FocusControl
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_FocusControl,TNewPathLabel.set_FocusControl */

void TLabel_set_FocusControl(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0xac) = param_2;
  if (param_2 != 0) {
    FUN_004107ac(param_2,param_1,param_3);
  }
  return;
}


