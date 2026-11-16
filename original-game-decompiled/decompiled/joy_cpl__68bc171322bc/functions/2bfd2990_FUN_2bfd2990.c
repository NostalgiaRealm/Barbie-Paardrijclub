
/* ==== FUN_2bfd2990 @ 2bfd2990 ==== 
 * signature: undefined4 __cdecl FUN_2bfd2990(HWND param_1)
 * body: 2bfd2990-2bfd29b7
 */

undefined4 __cdecl FUN_2bfd2990(HWND param_1)

{
  HWND pHVar1;
  
  DAT_2bfe7f90 = param_1;
  pHVar1 = GetDlgItem(param_1,0x2005);
  CWnd::Attach((CWnd *)&DAT_2bfe8018,pHVar1);
  return 1;
}


