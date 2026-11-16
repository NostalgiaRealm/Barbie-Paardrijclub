
/* ==== CFile::GetFileTitle @ 0041bd98 ==== 
 * signature: CString __thiscall GetFileTitle(CFile * this)
 * body: 0041bd98-0041be1a
 * note: Library Function - Single Match  public: virtual class CString __thiscall CFile::GetFileTitle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CString __thiscall CFile::GetFileTitle(void)const 
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall CFile::GetFileTitle(CFile *this)

{
  undefined4 uVar1;
  char *pcVar2;
  CFile *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  uint uVar3;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  GetStatus(this_00,(CFileStatus *)(unaff_EBP + -300));
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar3 = 0x100;
  pcVar2 = (char *)FUN_0041b903((void *)(unaff_EBP + -0x10),0x100);
  AfxGetFileTitle((char *)(unaff_EBP + -0x11a),pcVar2,uVar3);
  CString::ReleaseBuffer((CString *)(unaff_EBP + -0x10),-1);
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041be34();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


