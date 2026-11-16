
/* ==== CImageList::CreateObject @ 0042ee97 ==== 
 * signature: CObject * __stdcall CreateObject(void)
 * body: 0042ee97-0042eee0
 * note: Library Function - Single Match  public: static class CObject * __stdcall CImageList::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CObject * __stdcall CImageList::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CObject * CImageList::CreateObject(void)

{
  CImageList *this;
  CObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = FUN_0041ba64(8);
  *(CImageList **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar1 = (CObject *)0x0;
  if (this != (CImageList *)0x0) {
    pCVar1 = (CObject *)CImageList(this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


