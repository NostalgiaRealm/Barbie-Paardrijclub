
/* ==== TForm.message_45074 @ 00422fc4 ==== 
 * signature: undefined __register TForm.message_45074(int * param_1)
 * body: 00422fc4-00423011
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_45074
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_45074 */

void TForm_message_45074(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  if (((*(char *)((int)param_1 + 0x116) == '\x01') && (*(int *)(DAT_0047e624 + 0x28) != 0)) &&
     (*(int *)(*(int *)(DAT_0047e624 + 0x28) + 0x130) != 0)) {
    SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x234,0,0);
  }
  return;
}


