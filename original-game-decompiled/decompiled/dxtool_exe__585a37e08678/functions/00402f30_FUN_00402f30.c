
/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __cdecl FUN_00402f30(HWND param_1)
 * body: 00402f30-00402f72
 */

void __cdecl FUN_00402f30(HWND param_1)

{
  HWND hWnd;
  BOOL bEnable;
  
  FUN_00401200(DAT_004081a0);
  FUN_00401b40(DAT_004081a4);
  bEnable = 0;
  hWnd = GetDlgItem(param_1,3);
  EnableWindow(hWnd,bEnable);
  DAT_00407388 = 0;
  return;
}


