
/* ==== FUN_2bfd1330 @ 2bfd1330 ==== 
 * signature: undefined4 __cdecl FUN_2bfd1330(HWND param_1)
 * body: 2bfd1330-2bfd1384
 */

undefined4 __cdecl FUN_2bfd1330(HWND param_1)

{
  HWND pHVar1;
  
  pHVar1 = GetDlgItem(param_1,0x421);
  CWnd::Attach((CWnd *)&DAT_2bfe7f50,pHVar1);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe7f50,0,&DAT_2bfe6144,0,0x181,-1);
  SendMessageA(DAT_2bfe7f6c,0x1036,0,0x20);
  FUN_2bfd2480();
  return 0;
}


