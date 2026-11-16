
/* ==== CImageList::CImageList @ 004092db ==== 
 * signature: undefined __thiscall CImageList(CImageList * this)
 * body: 004092db-00409319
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
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0043114c;
  *extraout_ECX = &PTR_FUN_004335b4;
  extraout_ECX[1] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


