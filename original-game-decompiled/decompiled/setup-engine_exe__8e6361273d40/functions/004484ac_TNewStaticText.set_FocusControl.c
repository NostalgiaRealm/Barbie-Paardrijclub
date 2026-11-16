
/* ==== TNewStaticText.set_FocusControl @ 004484ac ==== 
 * signature: undefined __register TNewStaticText.set_FocusControl(int param_1, int param_2, undefined4 param_3)
 * body: 004484ac-004484bc
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_FocusControl
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.set_FocusControl */

void TNewStaticText_set_FocusControl(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x100) = param_2;
  if (param_2 != 0) {
    FUN_004107ac(param_2,param_1,param_3);
  }
  return;
}


