
/* ==== FUN_00423f90 @ 00423f90 ==== 
 * signature: undefined __register FUN_00423f90(void)
 * body: 00423f90-00423fd9
 */

void FUN_00423f90(void)

{
  HDC hDC;
  HICON hIcon;
  int in_stack_00000004;
  tagPAINTSTRUCT local_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x20),&local_44);
  hIcon = (HICON)FUN_00424548(*(int *)(in_stack_00000004 + -4));
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x20),&local_44);
  return;
}


