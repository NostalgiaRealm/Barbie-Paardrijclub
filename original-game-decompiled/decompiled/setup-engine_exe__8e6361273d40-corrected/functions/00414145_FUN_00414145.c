
/* ==== FUN_00414145 @ 00414145 ==== 
 * signature: HWND __register FUN_00414145(POINT * param_1)
 * body: 00414145-00414147
 */

HWND FUN_00414145(POINT *param_1)

{
  DWORD DVar1;
  HWND hWnd;
  undefined4 uVar2;
  DWORD extraout_ECX;
  DWORD extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  hWnd = WindowFromPoint(*param_1);
  DVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  while ((hWnd != (HWND)0x0 && (uVar2 = FUN_0041410c(hWnd,uVar2,DVar1), (char)uVar2 == '\0'))) {
    hWnd = GetParent(hWnd);
    DVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  return hWnd;
}


