
/* ==== CMenu::FromHandlePermanent @ 0041bc8b ==== 
 * signature: CMenu * __stdcall FromHandlePermanent(HMENU__ * param_1)
 * body: 0041bc8b-0041bca8
 * note: Library Function - Single Match  public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandlePermanent(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

CMenu * CMenu::FromHandlePermanent(HMENU__ *param_1)

{
  CHandleMap *this;
  CMenu *pCVar1;
  
  this = afxMapHIMAGELIST(0);
  pCVar1 = (CMenu *)0x0;
  if (this != (CHandleMap *)0x0) {
    pCVar1 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,param_1);
  }
  return pCVar1;
}


