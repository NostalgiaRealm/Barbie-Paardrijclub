
/* ==== CMiniDockFrameWnd::CreateObject @ 0042ef12 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 0042ef12-0042ef5e
 * note: Library Function - Single Match  public: static class CObject * __stdcall CMiniDockFrameWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CMiniDockFrameWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CMiniDockFrameWnd::CreateObject(void)

{
  CMiniDockFrameWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = FUN_0041ba64(0x170);
  *(CMiniDockFrameWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CMiniDockFrameWnd *)0x0) {
    pCVar1 = (CObject *)CMiniDockFrameWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


