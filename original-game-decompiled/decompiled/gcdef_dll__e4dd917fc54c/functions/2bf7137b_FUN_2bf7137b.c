
/* ==== FUN_2bf7137b @ 2bf7137b ==== 
 * signature: undefined __stdcall FUN_2bf7137b(void)
 * body: 2bf7137b-2bf7145b
 */

void FUN_2bf7137b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  iVar2 = FUN_2bf74b55();
  iVar2 = *(int *)(iVar2 + 4);
  FUN_2bf74b55();
  FUN_2bf72da7();
  iVar1 = *(int *)this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = (**(code **)(iVar1 + 0xb4))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0xf4))();
  }
  SendMessageA(*(HWND *)(this + 0x1c),0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x1f,0,0,1,1);
  pCVar4 = CWnd::GetTopLevelParent(this);
  pCVar4 = pCVar4 + 0x1c;
  SendMessageA(*(HWND *)pCVar4,0x1f,0,0);
  CWnd::SendMessageToDescendants(*(HWND__ **)pCVar4,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = WinHelpA(*(HWND *)pCVar4,*(LPCSTR *)(iVar2 + 0x84),*(UINT *)(unaff_EBP + 0xc),
                   *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar5 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf71466();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


