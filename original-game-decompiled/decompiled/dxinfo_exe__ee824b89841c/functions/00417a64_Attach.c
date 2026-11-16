
/* ==== CWnd::Attach @ 00417a64 ==== 
 * signature: int __thiscall Attach(CWnd * this, HWND__ * param_1)
 * body: 00417a64-00417aa1
 * note: Library Function - Single Match  public: int __thiscall CWnd::Attach(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::Attach(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::Attach(CWnd *this,HWND__ *param_1)

{
  CHandleMap *this_00;
  void **ppvVar1;
  
  if (param_1 != (HWND__ *)0x0) {
    this_00 = afxMapHIMAGELIST(1);
    *(HWND__ **)(this + 0x1c) = param_1;
    ppvVar1 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)this_00,param_1);
    *ppvVar1 = this;
    AttachControlSite(this,this_00);
  }
  return (uint)(param_1 != (HWND__ *)0x0);
}


