
/* ==== FUN_00479388 @ 00479388 ==== 
 * signature: undefined __register FUN_00479388(int param_1)
 * body: 00479388-004793c9
 */

void FUN_00479388(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 local_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  pcStack_30 = thunk_FUN_004030e8;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStack_3c = thunk_FUN_00402fb8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  FUN_004438fc(*(int *)(param_1 + 4));
  *in_FS_OFFSET = uStack_40;
  FUN_00479425();
  return;
}


