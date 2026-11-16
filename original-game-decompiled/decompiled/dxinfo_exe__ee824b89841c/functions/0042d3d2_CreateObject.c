
/* ==== CFrameWnd::CreateObject @ 0042d3d2 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 0042d3d2-0042d41e
 * note: Library Function - Single Match  public: static class CObject * __stdcall CFrameWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CFrameWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CFrameWnd::CreateObject(void)

{
  CFrameWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = FUN_0041ba64(0xbc);
  *(CFrameWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CFrameWnd *)0x0) {
    pCVar1 = (CObject *)CFrameWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


