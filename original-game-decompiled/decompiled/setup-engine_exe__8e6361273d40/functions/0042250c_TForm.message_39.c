
/* ==== TForm.message_39 @ 0042250c ==== 
 * signature: undefined __register TForm.message_39(int * param_1, int param_2)
 * body: 0042250c-0042256a
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_39
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_39 */

void TForm_message_39(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  if (*(char *)((int)param_1 + 0x116) == '\x01') {
    if ((*(char *)((int)param_1 + 0x116) == '\x01') && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_0041abb4(*(int *)(*(int *)(DAT_0047e624 + 0x28) + 0xbc));
      (**(code **)(*param_1 + 0x2c))(param_1,&local_18);
      FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


