
/* ==== TWinControl.message_45067 @ 00417ce4 ==== 
 * signature: undefined __register TWinControl.message_45067(int * param_1)
 * body: 00417ce4-00417d10
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45067
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45067 */

void TWinControl_message_45067(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x37) == '\0') && (param_1[8] != 0)) {
    FUN_00416538(param_1,'\0');
  }
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x35) & 4) != 0)) {
    FUN_00416d00(param_1);
  }
  return;
}


