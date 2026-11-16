
/* ==== TPage.message_132 @ 00430704 ==== 
 * signature: undefined __register TPage.message_132(int * param_1, int param_2)
 * body: 00430704-00430717
 * note: Independently verified entry; input bytes unchanged. Evidence: TPage.message_132
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPage.message_132 */

void TPage_message_132(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    return;
  }
  TWinControl_message_132(param_1,param_2);
  return;
}


