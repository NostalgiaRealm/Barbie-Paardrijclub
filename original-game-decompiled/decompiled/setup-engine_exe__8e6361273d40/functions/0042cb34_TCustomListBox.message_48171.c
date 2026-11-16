
/* ==== TCustomListBox.message_48171 @ 0042cb34 ==== 
 * signature: undefined __register TCustomListBox.message_48171(int * param_1, int param_2)
 * body: 0042cb34-0042cbef
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48171
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48171 */

void TCustomListBox_message_48171(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  iVar2 = *(int *)(param_2 + 8);
  bVar1 = *(byte *)(iVar2 + 0x10);
  FUN_0041b5ac((int *)param_1[0x41],*(int *)(iVar2 + 0x18));
  TCanvas_set_Font(param_1[0x41]);
  TCanvas_set_Brush(param_1[0x41]);
  if ((-1 < *(int *)(iVar2 + 8)) && ((bVar1 & 1) != 0)) {
    TBrush_set_Color(*(int **)(param_1[0x41] + 0x14),0x8000000d);
    TFont_set_Color(*(int **)(param_1[0x41] + 0xc),-0x7ffffff2,extraout_ECX);
  }
  if (*(int *)(iVar2 + 8) < 0) {
    FUN_0041b134((int *)param_1[0x41],(RECT *)(iVar2 + 0x1c));
  }
  else {
    (**(code **)(*param_1 + 0x7c))(param_1,*(int *)(iVar2 + 8),iVar2 + 0x1c,bVar1);
  }
  if ((bVar1 & 0x10) != 0) {
    DrawFocusRect(*(HDC *)(iVar2 + 0x18),(RECT *)(iVar2 + 0x1c));
  }
  FUN_0041b5ac((int *)param_1[0x41],0);
  return;
}


