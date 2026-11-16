
/* ==== TPanel.set_BorderStyle @ 00430380 ==== 
 * signature: undefined __register TPanel.set_BorderStyle(int * param_1, char param_2)
 * body: 00430380-00430393
 * note: Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BorderStyle
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BorderStyle */

void TPanel_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x43]) {
    *(char *)(param_1 + 0x43) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


