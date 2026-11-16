
/* ==== CImageList::~CImageList @ 0040934a ==== 
 * signature: void __thiscall ~CImageList(CImageList * this)
 * body: 0040934a-00409384
 * note: Library Function - Single Match  public: virtual __thiscall CImageList::~CImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CImageList::~CImageList(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CImageList::~CImageList(CImageList *this)

{
  CGdiObject *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this_00 = &PTR_FUN_004335b4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CGdiObject **)(unaff_EBP + -0x10) = this_00;
  CGdiObject::DeleteObject(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040938f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


