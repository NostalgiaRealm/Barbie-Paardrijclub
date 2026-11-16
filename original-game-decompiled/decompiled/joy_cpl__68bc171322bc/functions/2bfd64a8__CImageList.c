
/* ==== CImageList::~CImageList @ 2bfd64a8 ==== 
 * signature: void __thiscall ~CImageList(CImageList * this)
 * body: 2bfd64a8-2bfd64e2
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
  
  FUN_2bfd7560();
  *(undefined ***)this_00 = &PTR_FUN_2bfe2c14;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CGdiObject **)(unaff_EBP + -0x10) = this_00;
  CGdiObject::DeleteObject(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfd64ed();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


