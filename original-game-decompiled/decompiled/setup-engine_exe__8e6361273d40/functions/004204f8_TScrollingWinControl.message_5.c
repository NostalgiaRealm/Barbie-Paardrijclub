
/* ==== TScrollingWinControl.message_5 @ 004204f8 ==== 
 * signature: undefined __register TScrollingWinControl.message_5(int * param_1, undefined4 param_2)
 * body: 004204f8-00420536
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.message_5 */

void TScrollingWinControl_message_5(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)((int)param_1 + 0x105) = 1;
  pcStack_10 = thunk_FUN_004030e8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  TWinControl_message_5(param_1,param_2);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)((int)local_8 + 0x105) = 0;
  return;
}


