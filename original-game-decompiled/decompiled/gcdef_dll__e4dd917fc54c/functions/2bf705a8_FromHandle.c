
/* ==== CWnd::FromHandle @ 2bf705a8 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 2bf705a8-2bf705d1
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
  this_00 = FUN_2bf73458(this,param_1);
  FUN_2bf72a35(this_00,this);
  return (CWnd *)this_00;
}


