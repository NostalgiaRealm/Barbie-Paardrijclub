
/* ==== TNewProgressBar.set_Max @ 0044fbe8 ==== 
 * signature: undefined __register TNewProgressBar.set_Max(int * param_1, int param_2)
 * body: 0044fbe8-0044fbf9
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.set_Max
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.set_Max */

void TNewProgressBar_set_Max(int *param_1,int param_2)

{
  param_1[0x40] = param_2;
  TNewProgressBar_set_Position(param_1,param_1[0x41]);
  return;
}


