
/* ==== FUN_00460568 @ 00460568 ==== 
 * signature: undefined __register FUN_00460568(void)
 * body: 00460568-00460594
 */

void FUN_00460568(void)

{
  LRESULT LVar1;
  UINT unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  LVar1 = DefWindowProcA(DAT_0047eed4,unaff_EBX,*(WPARAM *)(*(int *)(unaff_EBP + -4) + 4),
                         *(LPARAM *)(*(int *)(unaff_EBP + -4) + 8));
  *(LRESULT *)(*(int *)(unaff_EBP + -4) + 0xc) = LVar1;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004605ab();
  return;
}


