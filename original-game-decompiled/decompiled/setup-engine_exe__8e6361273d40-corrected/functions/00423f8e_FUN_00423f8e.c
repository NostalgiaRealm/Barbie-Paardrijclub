
/* ==== FUN_00423f8e @ 00423f8e ==== 
 * signature: undefined __register FUN_00423f8e(void)
 * body: 00423f8e-00423f8f
 */

void FUN_00423f8e(void)

{
  HDC hDC;
  HICON hIcon;
  int in_stack_00000004;
  tagPAINTSTRUCT tStack_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x20),&tStack_44);
  hIcon = (HICON)FUN_00424548(*(int *)(in_stack_00000004 + -4));
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x20),&tStack_44);
  return;
}


