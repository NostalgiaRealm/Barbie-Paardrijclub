
/* ==== FUN_00406ef8 @ 00406ef8 ==== 
 * signature: undefined __register FUN_00406ef8(undefined4 param_1, undefined4 param_2)
 * body: 00406ef8-00406f2d
 */

void FUN_00406ef8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004065d8(0,param_2);
  FUN_00405bdc();
  FUN_00405d20();
  FUN_00406624();
  *in_FS_OFFSET = uStack_1c;
  return;
}


