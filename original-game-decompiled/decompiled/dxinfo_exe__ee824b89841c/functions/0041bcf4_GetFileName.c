
/* ==== CFile::GetFileName @ 0041bcf4 ==== 
 * signature: CString __thiscall GetFileName(CFile * this)
 * body: 0041bcf4-0041bd76
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual class CString __thiscall CFile::GetFileName(void)const   public: virtual class CString __thiscall CFile::GetFileTitle(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual class CString __thiscall CFile::GetFileName(void)const 
    public: virtual class CString __thiscall CFile::GetFileTitle(void)const 
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall CFile::GetFileName(CFile *this)

{
  undefined4 uVar1;
  LPSTR pCVar2;
  CFile *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  int iVar3;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  GetStatus(this_00,(CFileStatus *)(unaff_EBP + -300));
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  iVar3 = 0x100;
  pCVar2 = (LPSTR)FUN_0041b903((void *)(unaff_EBP + -0x10),0x100);
  FUN_0042e415((uchar *)(unaff_EBP + -0x11a),pCVar2,iVar3);
  CString::ReleaseBuffer((CString *)(unaff_EBP + -0x10),-1);
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041bd90();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


