
/* ==== CreateObject @ 004012f9 ==== 
 * signature: CDocument * __stdcall CreateObject(void)
 * body: 004012f9-00401345
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CFrameWnd::CreateObject(void)  public: static class CObject * __stdcall CMDIChildWnd::CreateObject(void)  public: static class CObject * __stdcall CMDIFrameWnd::CreateObject(void)  public: static class CObject * __stdcall CMiniDockFrameWnd::CreateObject(void)   9 names - too many to list  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CFrameWnd::CreateObject(void)
    public: static class CObject * __stdcall CMDIChildWnd::CreateObject(void)
    public: static class CObject * __stdcall CMDIFrameWnd::CreateObject(void)
    public: static class CObject * __stdcall CMiniDockFrameWnd::CreateObject(void)
     9 names - too many to list
   
   Library: Visual Studio 1998 Release */

CDocument * CreateObject(void)

{
  void *pvVar1;
  CDocument *pCVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  pvVar1 = FUN_0041ba64(0x669c);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = (CDocument *)0x0;
  if (pvVar1 != (void *)0x0) {
    pCVar2 = FUN_00401365();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar2;
}


