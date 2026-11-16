
/* ==== TForm.message_6 @ 00422840 ==== 
 * signature: undefined __register TForm.message_6(int * param_1, int param_2, undefined4 param_3)
 * body: 00422840-0042285c
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_6
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_6 */

void TForm_message_6(int *param_1,int param_2,undefined4 param_3)

{
  if ((*(char *)((int)param_1 + 0x116) != '\x02') || ((*(byte *)(param_1 + 7) & 0x10) != 0)) {
    FUN_00422148(param_1,*(short *)(param_2 + 4) != 0,param_3);
  }
  return;
}


