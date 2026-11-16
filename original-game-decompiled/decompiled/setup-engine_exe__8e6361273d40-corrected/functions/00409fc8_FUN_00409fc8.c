
/* ==== FUN_00409fc8 @ 00409fc8 ==== 
 * signature: undefined __register FUN_00409fc8(undefined4 param_1, undefined4 param_2)
 * body: 00409fc8-00409ffd
 */

void FUN_00409fc8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004096a0(0,param_2);
  FUN_00408c58();
  FUN_00408d9c();
  FUN_004096ec();
  *in_FS_OFFSET = uStack_1c;
  return;
}


