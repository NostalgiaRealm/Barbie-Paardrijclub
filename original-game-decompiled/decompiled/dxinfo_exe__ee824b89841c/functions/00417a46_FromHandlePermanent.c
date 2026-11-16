
/* ==== CWnd::FromHandlePermanent @ 00417a46 ==== 
 * signature: CWnd * __stdcall FromHandlePermanent(HWND__ * param_1)
 * body: 00417a46-00417a63
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandlePermanent(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandlePermanent(HWND__ *param_1)

{
  CHandleMap *this;
  CWnd *pCVar1;
  
  this = afxMapHIMAGELIST(0);
  pCVar1 = (CWnd *)0x0;
  if (this != (CHandleMap *)0x0) {
    pCVar1 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,param_1);
  }
  return pCVar1;
}


