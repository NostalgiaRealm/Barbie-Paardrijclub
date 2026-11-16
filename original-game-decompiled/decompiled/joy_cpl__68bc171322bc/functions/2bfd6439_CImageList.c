
/* ==== CImageList::CImageList @ 2bfd6439 ==== 
 * signature: undefined __thiscall CImageList(CImageList * this)
 * body: 2bfd6439-2bfd6477
 * note: Library Function - Single Match  public: __thiscall CImageList::CImageList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CImageList::CImageList(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CImageList::CImageList(CImageList *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfe2b34;
  *extraout_ECX = &PTR_FUN_2bfe2c14;
  extraout_ECX[1] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


