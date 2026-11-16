
/* ==== TCustomEdit.virtual_25 @ 00429bbc ==== 
 * signature: undefined __register TCustomEdit.virtual_25(int * param_1)
 * body: 00429bbc-00429bfa
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.virtual_25,TEdit.virtual_25,TCustomMemo.virtual_25,TMemo.virtual_25,TRichEditViewer.virtual_25,TPasswordEdit.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomEdit.virtual_25,TEdit.virtual_25,TCustomMemo.virtual_25,TMemo.virtual_25,TRichEditViewer.virtual_25,TPasswordEdit.virtual_25
    */

void TCustomEdit_virtual_25(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x42) = 1;
  pcStack_10 = thunk_FUN_004030e8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  TWinControl_virtual_25(param_1);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(local_8 + 0x42) = 0;
  return;
}


