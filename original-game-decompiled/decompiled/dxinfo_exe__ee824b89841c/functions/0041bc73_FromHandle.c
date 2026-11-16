
/* ==== CMenu::FromHandle @ 0041bc73 ==== 
 * signature: CMenu * __stdcall FromHandle(HMENU__ * param_1)
 * body: 0041bc73-0041bc8a
 * note: Library Function - Single Match  public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CMenu * __stdcall CMenu::FromHandle(struct HMENU__ *)
   
   Library: Visual Studio 1998 Release */

CMenu * CMenu::FromHandle(HMENU__ *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CMenu *)pCVar1;
}


