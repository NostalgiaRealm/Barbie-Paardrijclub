
/* ==== TNewProgressBar.set_Min @ 0044fbd4 ==== 
 * signature: undefined __register TNewProgressBar.set_Min(int * param_1, int param_2)
 * body: 0044fbd4-0044fbe5
 * note: Name source: TNewProgressBar.set_Min
 */

/* Name source: TNewProgressBar.set_Min */

void TNewProgressBar_set_Min(int *param_1,int param_2)

{
  param_1[0x3f] = param_2;
  TNewProgressBar_set_Position(param_1,param_1[0x41]);
  return;
}


