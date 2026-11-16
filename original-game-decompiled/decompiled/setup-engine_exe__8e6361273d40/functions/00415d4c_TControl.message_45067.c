
/* ==== TControl.message_45067 @ 00415d4c ==== 
 * signature: undefined __register TControl.message_45067(int param_1)
 * body: 00415d4c-00415d71
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_45067
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_45067 */

void TControl_message_45067(int param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0x1c) & 0x10) == 0) || ((*(byte *)(param_1 + 0x35) & 4) != 0)) {
    if ((*(char *)(param_1 + 0x37) == '\0') || ((*(byte *)(param_1 + 0x34) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_00415350(param_1,'\x01',cVar1);
  }
  return;
}


