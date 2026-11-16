
/* ==== TMainForm.message_4924 @ 0046c858 ==== 
 * signature: undefined __register TMainForm.message_4924(int * param_1)
 * body: 0046c858-0046c883
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.message_4924
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.message_4924 */

void TMainForm_message_4924(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = &stack0xfffffffc;
  pcStack_2c = thunk_FUN_00402ef4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  FUN_0046c2dc(param_1);
  *in_FS_OFFSET = uStack_30;
  FUN_0046c8e5();
  return;
}


