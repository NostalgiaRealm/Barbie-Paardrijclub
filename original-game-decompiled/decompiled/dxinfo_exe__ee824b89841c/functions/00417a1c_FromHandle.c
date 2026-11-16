
/* ==== CWnd::FromHandle @ 00417a1c ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 00417a1c-00417a45
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CHandleMap *this;
  CObject *this_00;
  
  this = afxMapHIMAGELIST(1);
  this_00 = CHandleMap::FromHandle(this,param_1);
  AttachControlSite((CWnd *)this_00,this);
  return (CWnd *)this_00;
}


