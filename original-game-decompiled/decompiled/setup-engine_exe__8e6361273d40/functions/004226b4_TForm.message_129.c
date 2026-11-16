
/* ==== TForm.message_129 @ 004226b4 ==== 
 * signature: undefined __register TForm.message_129(int * param_1)
 * body: 004226b4-004226e6
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_129
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_129 */

void TForm_message_129(int *param_1)

{
  undefined4 extraout_ECX;
  
  (**(code **)(*param_1 + -0x10))();
  TForm_set_Menu(param_1,(int *)param_1[0x49],extraout_ECX);
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    FUN_004225b8();
  }
  return;
}


