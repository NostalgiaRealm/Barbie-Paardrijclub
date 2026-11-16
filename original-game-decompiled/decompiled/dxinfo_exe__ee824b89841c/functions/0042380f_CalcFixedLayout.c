
/* ==== CStatusBar::CalcFixedLayout @ 0042380f ==== 
 * signature: CSize __thiscall CalcFixedLayout(CStatusBar * this, int param_1, int param_2)
 * body: 0042380f-004238fd
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CStatusBar::CalcFixedLayout(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CStatusBar::CalcFixedLayout(int,int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CStatusBar::CalcFixedLayout(CStatusBar *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  HGDIOBJ h;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_EBP;
  HGDIOBJ h_00;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  CClientDC::CClientDC((CClientDC *)(unaff_EBP + -0x24),(CWnd *)0x0);
  h_00 = (HGDIOBJ)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  h = (HGDIOBJ)SendMessageA(*(HWND *)(*(int *)(unaff_EBP + -0x10) + 0x1c),0x31,0,0);
  if (h != (HGDIOBJ)0x0) {
    h_00 = SelectObject(*(HDC *)(unaff_EBP + -0x20),h);
  }
  GetTextMetricsA(*(HDC *)(unaff_EBP + -0x1c),(LPTEXTMETRICA)(unaff_EBP + -0x78));
  if (h_00 != (HGDIOBJ)0x0) {
    SelectObject(*(HDC *)(unaff_EBP + -0x20),h_00);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00423908();
  SetRectEmpty((LPRECT)(unaff_EBP + -0x34));
  CalcInsideRect(*(CStatusBar **)(unaff_EBP + -0x10),(CRect *)(unaff_EBP + -0x34),
                 *(int *)(unaff_EBP + 0x10));
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xa8))(0x407,0,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x18) = 0x7fff;
  iVar4 = GetSystemMetrics(6);
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x78);
  iVar4 = (((*(int *)(unaff_EBP + -0x3c) + iVar4) * 2 - *(int *)(unaff_EBP + -0x28)) -
          *(int *)(unaff_EBP + -0x6c)) + *(int *)(unaff_EBP + -0x78) + *(int *)(unaff_EBP + -0x30) +
          -1;
  *(int *)(unaff_EBP + -0x14) = iVar4;
  if (iVar4 < iVar1) {
    *(int *)(unaff_EBP + -0x14) = iVar1;
  }
  uVar2 = *(undefined4 *)(unaff_EBP + -0x14);
  puVar3 = *(undefined4 **)(unaff_EBP + 8);
  *puVar3 = *(undefined4 *)(unaff_EBP + -0x18);
  puVar3[1] = uVar2;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar3;
}


