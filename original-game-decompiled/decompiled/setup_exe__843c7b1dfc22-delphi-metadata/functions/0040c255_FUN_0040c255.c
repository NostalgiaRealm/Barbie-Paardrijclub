
/* ==== FUN_0040c255 @ 0040c255 ==== 
 * signature: undefined4 __register FUN_0040c255(void)
 * body: 0040c255-0040c257
 */

undefined4 FUN_0040c255(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  UINT in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  uStack_8 = 0;
  if (in_stack_00000008 != 0x11) {
    if (in_stack_00000008 != 0x496) {
      uVar1 = FUN_0040c2c6(in_stack_00000008);
      return uVar1;
    }
    if (in_stack_0000000c == 10000) {
      DAT_0040e7f8 = 1;
      uStack_8 = 1;
    }
    else if (in_stack_0000000c == 0x2711) {
      pcStack_1c = thunk_FUN_00402bec;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_0040c128(in_stack_00000010);
      *in_FS_OFFSET = uStack_20;
    }
  }
  return uStack_8;
}


