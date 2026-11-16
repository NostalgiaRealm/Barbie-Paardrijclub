
/* ==== CWnd::WinHelpA @ 00418864 ==== 
 * signature: void __thiscall WinHelpA(CWnd * this, ulong param_1, uint param_2)
 * body: 00418864-00418944
 * note: Library Function - Single Match  public: virtual void __thiscall CWnd::WinHelpA(unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWnd::WinHelpA(unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::WinHelpA(CWnd *this,ulong param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  CWnd *pCVar5;
  HWND hWnd;
  BOOL BVar6;
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  pAVar3 = AfxGetModuleState();
  iVar1 = *(int *)(pAVar3 + 4);
  pAVar3 = AfxGetModuleState();
  CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar3 + 4));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)this_00;
  iVar4 = (**(code **)(iVar2 + 0xb8))();
  if (iVar4 != 0) {
    (**(code **)(iVar2 + 0xf8))();
  }
  SendMessageA(*(HWND *)(this_00 + 0x1c),0x1f,0,0);
  FUN_00419536(*(HWND *)(this_00 + 0x1c),0x1f,0,0,1,1);
  pCVar5 = GetTopLevelParent(this_00);
  pCVar5 = pCVar5 + 0x1c;
  SendMessageA(*(HWND *)pCVar5,0x1f,0,0);
  FUN_00419536(*(HWND *)pCVar5,0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar6 = ::WinHelpA(*(HWND *)pCVar5,*(LPCSTR *)(iVar1 + 0x8c),*(UINT *)(unaff_EBP + 0xc),
                     *(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar6 == 0) {
    AfxMessageBox(0xf107,0,0xffffffff);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041894f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


