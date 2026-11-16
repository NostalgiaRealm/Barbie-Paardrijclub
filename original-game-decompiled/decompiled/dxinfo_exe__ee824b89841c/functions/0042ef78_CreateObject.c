
/* ==== CMiniFrameWnd::CreateObject @ 0042ef78 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 0042ef78-0042efc4
 * note: Library Function - Single Match  public: static class CObject * __stdcall CMiniFrameWnd::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CMiniFrameWnd::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CMiniFrameWnd::CreateObject(void)

{
  CMiniFrameWnd *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = FUN_0041ba64(0xcc);
  *(CMiniFrameWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CMiniFrameWnd *)0x0) {
    pCVar1 = (CObject *)CMiniFrameWnd(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


