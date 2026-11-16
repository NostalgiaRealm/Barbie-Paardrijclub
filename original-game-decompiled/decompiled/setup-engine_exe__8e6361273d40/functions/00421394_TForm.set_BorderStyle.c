
/* ==== TForm.set_BorderStyle @ 00421394 ==== 
 * signature: undefined __register TForm.set_BorderStyle(int * param_1, char param_2)
 * body: 00421394-004213ca
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_BorderStyle
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_BorderStyle */

void TForm_set_BorderStyle(int *param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)((int)param_1 + 0x111)) {
    *(char *)((int)param_1 + 0x111) = param_2;
    if ((param_2 == '\x02') || (param_2 == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    TForm_set_AutoScroll((int)param_1,cVar1);
    if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
      FUN_00416bc8(param_1);
    }
  }
  return;
}


