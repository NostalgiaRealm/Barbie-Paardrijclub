
/* ==== CControlBar::EraseNonClient @ 004255c4 ==== 
 * signature: void __thiscall EraseNonClient(CControlBar * this)
 * body: 004255c4-00425693
 * note: Library Function - Single Match  public: void __thiscall CControlBar::EraseNonClient(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::EraseNonClient(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::EraseNonClient(CControlBar *this)

{
  CControlBar *pCVar1;
  CControlBar *this_00;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_ffffffcc;
  
  FUN_0040a0bc();
  CWindowDC::CWindowDC((CWindowDC *)(unaff_EBP + -0x30),(CWnd *)this_00);
  pCVar1 = this_00 + 0x1c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  GetClientRect(*(HWND *)pCVar1,(LPRECT)(unaff_EBP + -0x40));
  GetWindowRect(*(HWND *)pCVar1,(LPRECT)(unaff_EBP + -0x1c));
  ScreenToClient(*(HWND *)pCVar1,(LPPOINT)(unaff_EBP + -0x1c));
  ScreenToClient(*(HWND *)pCVar1,(LPPOINT)(unaff_EBP + -0x14));
  OffsetRect((LPRECT)(unaff_EBP + -0x40),-*(int *)(unaff_EBP + -0x1c),-*(int *)(unaff_EBP + -0x18));
  FID_conflict_ExcludeClipRect
            ((HDC)(unaff_EBP + -0x40),unaff_EDI,unaff_ESI,unaff_EBX,in_stack_ffffffcc);
  OffsetRect((LPRECT)(unaff_EBP + -0x1c),-*(int *)(unaff_EBP + -0x1c),-*(int *)(unaff_EBP + -0x18));
  DrawBorders(this_00,(CDC *)(unaff_EBP + -0x30),(CRect *)(unaff_EBP + -0x1c));
  FID_conflict_ExcludeClipRect
            ((HDC)(unaff_EBP + -0x1c),unaff_EDI,unaff_ESI,unaff_EBX,in_stack_ffffffcc);
  SendMessageA(*(HWND *)pCVar1,0x14,*(WPARAM *)(unaff_EBP + -0x2c),0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042569e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


