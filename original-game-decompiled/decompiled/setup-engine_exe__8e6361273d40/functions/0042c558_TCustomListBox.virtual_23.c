
/* ==== TCustomListBox.virtual_23 @ 0042c558 ==== 
 * signature: undefined __register TCustomListBox.virtual_23(int * param_1, int * param_2)
 * body: 0042c558-0042c62e
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_23,TListBox.virtual_23,TNewCheckListBox.virtual_23,TNewDirectoryListBox.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_23,TListBox.virtual_23,TNewCheckListBox.virtual_23,TNewDirectoryListBox.virtual_23
    */

void TCustomListBox_virtual_23(int *param_1,int *param_2)

{
  undefined *puVar1;
  
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)(DelphiKnownData_0042c62f + 1));
  puVar1 = &DAT_0047b70c;
  if ((char)param_1[0x45] != '\0') {
    puVar1 = &DAT_0047b714;
  }
  param_2[1] = param_2[1] | 0x300041U |
               *(uint *)(&DAT_0047b6f8 + (uint)*(byte *)(param_1 + 0x44) * 4) |
               *(uint *)(&DAT_0047b704 + (uint)*(byte *)((int)param_1 + 0x113) * 4) |
               *(uint *)(puVar1 + (uint)*(byte *)((int)param_1 + 0x112) * 4) |
               *(uint *)(&DAT_0047b71c + (uint)*(byte *)((int)param_1 + 0x111) * 4) |
               *(uint *)(&DAT_0047b724 + (uint)(param_1[0x42] != 0) * 4) |
               *(uint *)(&DAT_0047b658 + (uint)*(byte *)(param_1 + 0x40) * 4) |
               *(uint *)(&DAT_0047b72c + (uint)(param_1[0x46] != 0) * 4);
  if (((DAT_0047e5c0 != '\0') && (*(char *)((int)param_1 + 0xc5) != '\0')) &&
     ((char)param_1[0x40] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


