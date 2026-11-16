
/* ==== TPanel.set_BorderWidth @ 00430364 ==== 
 * signature: undefined __register TPanel.set_BorderWidth(int * param_1, int param_2)
 * body: 00430364-0043037c
 * note: Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BorderWidth
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BorderWidth */

void TPanel_set_BorderWidth(int *param_1,int param_2)

{
  param_1[0x42] = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


