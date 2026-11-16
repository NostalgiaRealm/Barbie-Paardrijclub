
/* ==== TScrollingWinControl.message_276 @ 0042054c ==== 
 * signature: undefined __register TScrollingWinControl.message_276(int * param_1, int * param_2, DWORD param_3)
 * body: 0042054c-00420563
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_276
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_276
    */

void TScrollingWinControl_message_276(int *param_1,int *param_2,DWORD param_3)

{
  if (param_2[2] == 0) {
    UnrecoveredWindowHelper(param_1[0x3f],(int)param_2);
    return;
  }
  TWinControl_message_276(param_1,param_2,param_3);
  return;
}


