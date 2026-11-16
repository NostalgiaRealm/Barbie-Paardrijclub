
/* ==== TGraphicControl.message_15 @ 00418be0 ==== 
 * signature: undefined __register TGraphicControl.message_15(int * param_1, int param_2)
 * body: 00418be0-00418c31;00418c39-00418c3b
 * note: Independently verified entry; input bytes unchanged. Evidence: TGraphicControl.message_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TGraphicControl.message_15 */

void TGraphicControl_message_15(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_c = (undefined1 *)0x418bfe;
    local_8 = param_1;
    FUN_0041b5ac((int *)param_1[0x2a],*(int *)(param_2 + 4));
    pcStack_10 = thunk_FUN_004030e8;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    puStack_c = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x54))();
    *in_FS_OFFSET = uStack_14;
    puStack_c = (undefined1 *)0x418c39;
    pcStack_10 = (code *)0x418c31;
    FUN_0041b5ac((int *)local_8[0x2a],0);
    return;
  }
  return;
}


