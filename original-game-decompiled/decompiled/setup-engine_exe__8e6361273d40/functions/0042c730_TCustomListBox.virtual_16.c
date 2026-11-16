
/* ==== TCustomListBox.virtual_16 @ 0042c730 ==== 
 * signature: undefined __register TCustomListBox.virtual_16(int * param_1, ushort * param_2)
 * body: 0042c730-0042c78f
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_16,TListBox.virtual_16,TNewCheckListBox.virtual_16,TNewDirectoryListBox.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_16,TListBox.virtual_16,TNewCheckListBox.virtual_16,TNewDirectoryListBox.virtual_16
    */

void TCustomListBox_virtual_16(int *param_1,ushort *param_2)

{
  bool bVar1;
  
  if ((((*(byte *)(param_1 + 7) & 0x10) == 0) &&
      (((*(int *)param_2 == 0x201 || (*(int *)param_2 == 0x203)) &&
       (bVar1 = FUN_004155c8((int)param_1), !bVar1)))) && ((char)param_1[0xf] == '\x01')) {
    bVar1 = FUN_00416e64(param_1,(undefined4 *)param_2);
    if (bVar1) {
      return;
    }
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 1;
    TObject_Dispatch(param_1,param_2);
    return;
  }
  TWinControl_virtual_16(param_1,param_2);
  return;
}


