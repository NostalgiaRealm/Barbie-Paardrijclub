
/* ==== TFont.set_Color @ 0041a6a8 ==== 
 * signature: undefined __register TFont.set_Color(int * param_1, int param_2, undefined4 param_3)
 * body: 0041a6a8-0041a6bb
 * note: Independently verified entry; input bytes unchanged. Evidence: TFont.set_Color
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFont.set_Color */

void TFont_set_Color(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[4]) {
    param_1[4] = param_2;
    FUN_00402c84(param_1,param_2,param_3);
  }
  return;
}


