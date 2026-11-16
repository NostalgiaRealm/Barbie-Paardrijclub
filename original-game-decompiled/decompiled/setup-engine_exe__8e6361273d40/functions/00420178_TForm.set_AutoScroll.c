
/* ==== TForm.set_AutoScroll @ 00420178 ==== 
 * signature: undefined __register TForm.set_AutoScroll(int param_1, char param_2)
 * body: 00420178-004201b1
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_AutoScroll
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_AutoScroll */

void TForm_set_AutoScroll(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x104)) {
    *(char *)(param_1 + 0x104) = param_2;
    if (param_2 == '\0') {
      TControlScrollBar_set_Range(*(int *)(param_1 + 0xfc),0);
      TControlScrollBar_set_Range(*(int *)(param_1 + 0x100),0);
    }
    else {
      FUN_00420154(param_1);
    }
  }
  return;
}


