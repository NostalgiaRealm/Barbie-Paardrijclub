
/* ==== CMirrorFile::Close @ 00420605 ==== 
 * signature: void __thiscall Close(CMirrorFile * this)
 * body: 00420605-00420663
 * note: Library Function - Single Match  public: virtual void __thiscall CMirrorFile::Close(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CMirrorFile::Close(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMirrorFile::Close(CMirrorFile *this)

{
  CFile *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CString::CString((CString *)(unaff_EBP + -0x10),(CString *)(this_00 + 0xc));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CFile::Close(this_00);
  if (*(int *)(*(int *)(this_00 + 0x10) + -8) != 0) {
    CFile::Remove(*(char **)(unaff_EBP + -0x10));
    CFile::Rename(*(char **)(this_00 + 0x10),*(char **)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042066e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


