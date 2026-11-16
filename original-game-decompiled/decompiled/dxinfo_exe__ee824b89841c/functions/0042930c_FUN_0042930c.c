
/* ==== FUN_0042930c @ 0042930c ==== 
 * signature: undefined __fastcall FUN_0042930c(CWnd * param_1)
 * body: 0042930c-00429326
 */

void __fastcall FUN_0042930c(CWnd *param_1)

{
  if (*(CWnd **)(param_1 + 0x98) == (CWnd *)0x0) {
    CWnd::Default(param_1);
  }
  else {
    CWnd::SetFocus(*(CWnd **)(param_1 + 0x98));
  }
  return;
}


