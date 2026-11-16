
/* ==== FUN_004648c0 @ 004648c0 ==== 
 * signature: undefined __register FUN_004648c0(undefined * param_1)
 * body: 004648c0-00464904
 */

void FUN_004648c0(undefined *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  pcStack_2c = thunk_FUN_004030e8;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  pcStack_38 = thunk_FUN_00402fb8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_00457478(param_1);
  *in_FS_OFFSET = uStack_3c;
  FUN_00464976();
  return;
}


