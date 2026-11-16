
/* ==== FUN_0040c204 @ 0040c204 ==== 
 * signature: undefined __register FUN_0040c204(void)
 * body: 0040c204-0040c242
 */

void FUN_0040c204(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00402be8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404490((undefined4 *)&DAT_0040ecd0,0);
  FUN_0040264c();
  FUN_004044c4((undefined4 *)&DAT_0040ecd0);
  FUN_0040264c();
  *in_FS_OFFSET = uStack_20;
  FUN_0040c24d();
  return;
}


