
/* ==== FUN_004245ac @ 004245ac ==== 
 * signature: undefined __register FUN_004245ac(int param_1)
 * body: 004245ac-0042460d
 */

void FUN_004245ac(int param_1)

{
  BOOL BVar1;
  HWND hWnd;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x20));
  if (BVar1 != 0) {
    SetActiveWindow(*(HWND *)(param_1 + 0x20));
    FUN_00423a1c(*(HWND *)(param_1 + 0x20),9);
    FUN_00423ee4(param_1);
    if (*(int **)(DAT_0047e628 + 0x3c) != (int *)0x0) {
      hWnd = (HWND)FUN_004186b4(*(int **)(DAT_0047e628 + 0x3c));
      SetFocus(hWnd);
    }
    if (*(short *)(param_1 + 0xd6) != 0) {
      (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd8),param_1);
    }
  }
  return;
}


