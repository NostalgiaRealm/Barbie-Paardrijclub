
/* ==== FUN_00401200 @ 00401200 ==== 
 * signature: undefined __stdcall FUN_00401200(void)
 * body: 00401200-004012ac;004012bf-004012d5
 */

void FUN_00401200(void)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  BVar1 = IsIconic(*(HWND *)(this + 0x1c));
  if (BVar1 == 0) {
    CWnd::Default(this);
  }
  else {
    CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x70),this);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    CWnd::SetDlgItemTextA(this,0x402,DAT_0043e4a0);
    SendMessageA(*(HWND *)(this + 0x1c),0x27,*(WPARAM *)(unaff_EBP + -0x6c),0);
    iVar2 = GetSystemMetrics(0xb);
    iVar3 = GetSystemMetrics(0xc);
    GetClientRect(*(HWND *)(this + 0x1c),(LPRECT)(unaff_EBP + -0x1c));
    DrawIcon(*(HDC *)(unaff_EBP + -0x6c),
             (((*(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x1c)) - iVar2) + 1) / 2,
             (((*(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBP + -0x18)) - iVar3) + 1) / 2,
             *(HICON *)(this + 0x5c));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_004012b7();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


