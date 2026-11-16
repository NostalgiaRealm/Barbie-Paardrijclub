
/* ==== FUN_610055f0 @ 610055f0 ==== 
 * signature: undefined4 __cdecl FUN_610055f0(HWND param_1)
 * body: 610055f0-61005707
 */

undefined4 __cdecl FUN_610055f0(HWND param_1)

{
  DWORD dwDeviceID;
  LONG LVar1;
  int iVar2;
  HWND pHVar3;
  LRESULT LVar4;
  UINT Msg;
  HICON wParam;
  char *lParam;
  BOOL BVar5;
  HICON local_4;
  
  local_4 = (HICON)0x0;
  dwDeviceID = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
  LVar1 = lineGetIcon(dwDeviceID,&DAT_61008e10,&local_4);
  if (LVar1 == 0) {
    lParam = (char *)0x0;
    Msg = 0x170;
    wParam = local_4;
  }
  else {
    lParam = s_TapiComm_61008e04;
    wParam = (HICON)0x0;
    Msg = 0xc;
  }
  SendDlgItemMessageA(param_1,0x3fe,Msg,(WPARAM)wParam,(LPARAM)lParam);
  iVar2 = FUN_61005290(dwDeviceID);
  pHVar3 = GetDlgItem(param_1,0x3ed);
  DAT_61008560._0_1_ = 0;
  EnableWindow(pHVar3,(uint)(iVar2 == 0));
  if (iVar2 == 1) {
    BVar5 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar3,BVar5);
    BVar5 = 0;
  }
  else {
    BVar5 = 1;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar3,BVar5);
    LVar4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
    if (LVar4 == 0) goto LAB_610056d5;
    BVar5 = 1;
  }
  pHVar3 = GetDlgItem(param_1,0x3eb);
  EnableWindow(pHVar3,BVar5);
LAB_610056d5:
  switch(iVar2) {
  case 0:
    DAT_61008550 = dwDeviceID;
    return 1;
  default:
    DAT_61008550 = 0xffffffff;
    return 0;
  }
}


