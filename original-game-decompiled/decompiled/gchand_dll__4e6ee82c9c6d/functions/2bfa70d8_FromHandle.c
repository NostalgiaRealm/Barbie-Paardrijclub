
/* ==== CWnd::FromHandle @ 2bfa70d8 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 2bfa70d8-2bfa7101
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_2bfa9de2(this,param_1);
  FUN_2bfa6bcf(this_00,this);
  return (CWnd *)this_00;
}


