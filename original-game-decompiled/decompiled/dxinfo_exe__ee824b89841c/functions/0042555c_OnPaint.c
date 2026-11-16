
/* ==== CControlBar::OnPaint @ 0042555c ==== 
 * signature: void __thiscall OnPaint(CControlBar * this)
 * body: 0042555c-004255b1
 * note: Library Function - Single Match  public: void __thiscall CControlBar::OnPaint(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::OnPaint(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::OnPaint(CControlBar *this)

{
  int iVar1;
  int iVar2;
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x60),extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)extraout_ECX;
  iVar2 = (**(code **)(iVar1 + 0xd0))();
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0xe0))(unaff_EBP + -0x60);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004255bc();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


