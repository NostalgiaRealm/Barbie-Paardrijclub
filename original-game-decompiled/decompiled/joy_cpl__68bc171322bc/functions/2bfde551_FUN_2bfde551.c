
/* ==== FUN_2bfde551 @ 2bfde551 ==== 
 * signature: undefined __fastcall FUN_2bfde551(int param_1)
 * body: 2bfde551-2bfde573
 */

void __fastcall FUN_2bfde551(int param_1)

{
  HWND pHVar1;
  
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    pHVar1 = SetFocus(*(HWND *)(param_1 + 0x1c));
    CWnd::FromHandle(pHVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfde56d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb0))();
  return;
}


