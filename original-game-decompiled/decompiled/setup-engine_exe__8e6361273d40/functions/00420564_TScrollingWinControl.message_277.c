
/* ==== TScrollingWinControl.message_277 @ 00420564 ==== 
 * signature: undefined __register TScrollingWinControl.message_277(int * param_1, int * param_2, DWORD param_3)
 * body: 00420564-0042057b
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_277
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_277
    */

void TScrollingWinControl_message_277(int *param_1,int *param_2,DWORD param_3)

{
  if (param_2[2] == 0) {
    UnrecoveredWindowHelper(param_1[0x40],(int)param_2);
    return;
  }
  TWinControl_message_277(param_1,param_2,param_3);
  return;
}


