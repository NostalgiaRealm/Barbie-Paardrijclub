
/* ==== TPanel.set_BevelWidth @ 00430348 ==== 
 * signature: undefined __register TPanel.set_BevelWidth(int * param_1, int param_2)
 * body: 00430348-00430360
 * note: Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelWidth
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelWidth */

void TPanel_set_BevelWidth(int *param_1,int param_2)

{
  param_1[0x41] = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


