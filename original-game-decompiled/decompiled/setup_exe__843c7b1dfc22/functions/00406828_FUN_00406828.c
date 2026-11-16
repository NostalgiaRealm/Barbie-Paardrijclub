
/* ==== FUN_00406828 @ 00406828 ==== 
 * signature: undefined __register FUN_00406828(undefined4 param_1, undefined4 param_2)
 * body: 00406828-0040685d
 */

void FUN_00406828(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00405f08(0,param_2);
  FUN_00405500();
  FUN_00405644();
  FUN_00405f54();
  *in_FS_OFFSET = uStack_1c;
  return;
}


