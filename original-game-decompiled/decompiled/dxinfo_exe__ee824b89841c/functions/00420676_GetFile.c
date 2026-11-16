
/* ==== CDocument::GetFile @ 00420676 ==== 
 * signature: CFile * __thiscall GetFile(CDocument * this, char * param_1, uint param_2, CFileException * param_3)
 * body: 00420676-004206c1;004206d5-00420713
 * note: Library Function - Single Match  public: virtual class CFile * __thiscall CDocument::GetFile(char const *,unsigned int,class CFileException *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CFile * __thiscall CDocument::GetFile(char const *,unsigned int,class
   CFileException *)
   
   Library: Visual Studio 1998 Release */

CFile * __thiscall
CDocument::GetFile(CDocument *this,char *param_1,uint param_2,CFileException *param_3)

{
  int iVar1;
  CFile *this_00;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this_00 = FUN_0041ba64(0x14);
  *(CFile **)(unaff_EBP + -0x10) = this_00;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this_00 == (CFile *)0x0) {
    this_00 = (CFile *)0x0;
  }
  else {
    CFile::CFile(this_00);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0041b386((undefined4 *)(this_00 + 0x10));
    *(undefined1 *)(unaff_EBP + -4) = 2;
    *(undefined ***)this_00 = &PTR_FUN_004317a4;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar1 = *(int *)this_00;
  iVar2 = (**(code **)(iVar1 + 0x28))
                    (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                     *(undefined4 *)(unaff_EBP + 0x10));
  if (iVar2 == 0) {
    if (this_00 != (CFile *)0x0) {
      (**(code **)(iVar1 + 4))(1);
    }
    this_00 = (CFile *)0x0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


