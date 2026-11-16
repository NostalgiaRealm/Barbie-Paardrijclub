
/* ==== FUN_004732d8 @ 004732d8 ==== 
 * signature: undefined1 __register FUN_004732d8(void)
 * body: 004732d8-00473342
 */

undefined1 FUN_004732d8(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (DAT_0047f228 == '\0') {
    FUN_00471b6c();
  }
  TNotebook_set_PageIndex(*(int **)(DAT_0047ee8c + 0x1b8),1);
  TNotebook_set_PageIndex(*(int **)(DAT_0047ee8c + 0x1bc),0xc);
  TLabel_set_Visible(*(int **)(DAT_0047ee8c + 0x1b4),
                     CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0047f230),extraout_ECX);
  TLabel_set_Visible(*(int **)(DAT_0047ee8c + 0x1b0),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                     extraout_ECX_00);
  FUN_00471c4c();
  return DAT_0047f22a;
}


