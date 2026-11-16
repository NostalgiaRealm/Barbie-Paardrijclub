
/* ==== FUN_004690f8 @ 004690f8 ==== 
 * signature: undefined __register FUN_004690f8(int param_1, undefined * param_2)
 * body: 004690f8-00469136
 */

void FUN_004690f8(int param_1,undefined *param_2)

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
  FUN_0040d464(param_1,param_2);
  *in_FS_OFFSET = uStack_40;
  FUN_004691a3();
  return;
}


