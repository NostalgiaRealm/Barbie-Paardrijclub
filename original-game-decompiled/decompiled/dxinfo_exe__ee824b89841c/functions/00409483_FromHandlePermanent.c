
/* ==== CImageList::FromHandlePermanent @ 00409483 ==== 
 * signature: CImageList * __stdcall FromHandlePermanent(_IMAGELIST * param_1)
 * body: 00409483-004094a0
 * note: Library Function - Single Match  public: static class CImageList * __stdcall CImageList::FromHandlePermanent(struct _IMAGELIST *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CImageList * __stdcall CImageList::FromHandlePermanent(struct _IMAGELIST *)
   
   Library: Visual Studio 1998 Release */

CImageList * CImageList::FromHandlePermanent(_IMAGELIST *param_1)

{
  CHandleMap *this;
  CImageList *pCVar1;
  
  this = afxMapHMENU(0);
  pCVar1 = (CImageList *)0x0;
  if (this != (CHandleMap *)0x0) {
    pCVar1 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,param_1);
  }
  return pCVar1;
}


