
/* ==== TCustomListBox.message_513 @ 0042c794 ==== 
 * signature: undefined __register TCustomListBox.message_513(int * param_1, int param_2)
 * body: 0042c794-0042c827
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_513
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_513 */

void TCustomListBox_message_513(int *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  WPARAM WVar3;
  POINT PStack_18;
  
  bVar1 = FUN_0041f914(CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_2 + 4)));
  if ((((char)param_1[0xf] == '\x01') && (*(char *)((int)param_1 + 0x112) != '\0')) &&
     (((bVar1 & 1) == 0 || ((bVar1 & 4) != 0)))) {
    FUN_00406658(*(undefined4 *)(param_2 + 8),&PStack_18.x);
    WVar3 = FUN_0042c468(param_1,&PStack_18,'\x01');
    if ((-1 < (int)WVar3) && (bVar2 = FUN_0042c358(param_1,WVar3), bVar2)) {
      FUN_00415530(param_1,'\0');
      return;
    }
  }
  TControl_message_513(param_1,param_2);
  if (((char)param_1[0xf] == '\x01') &&
     ((*(char *)((int)param_1 + 0x112) == '\0' || (((bVar1 & 4) == 0 && ((bVar1 & 1) == 0)))))) {
    FUN_00415530(param_1,'\0');
  }
  return;
}


