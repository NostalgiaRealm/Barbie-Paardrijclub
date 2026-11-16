
/* ==== GetErrorMessage @ 0041e08d ==== 
 * signature: undefined4 __stdcall GetErrorMessage(void)
 * body: 0041e08d-0041e131
 * note: Library Function - Multiple Matches With Same Base Name  public: virtual int __thiscall CArchiveException::GetErrorMessage(char *,unsigned int,unsigned int *)  public: virtual int __thiscall CFileException::GetErrorMessage(char *,unsigned int,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual int __thiscall CArchiveException::GetErrorMessage(char *,unsigned int,unsigned
   int *)
    public: virtual int __thiscall CFileException::GetErrorMessage(char *,unsigned int,unsigned int
   *)
   
   Library: Visual Studio 1998 Release */

undefined4 GetErrorMessage(void)

{
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  if (*(int **)(unaff_EBP + 0x10) != (int *)0x0) {
    **(int **)(unaff_EBP + 0x10) = *(int *)(extraout_ECX + 8) + 0xf1a0;
  }
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CString::CString((CString *)(unaff_EBP + -0x10),(CString *)(extraout_ECX + 0x10));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(int *)(*(int *)(unaff_EBP + -0x10) + -8) == 0) {
    CString::LoadStringA((CString *)(unaff_EBP + -0x10),0xf006);
  }
  AfxFormatString1((CString *)(unaff_EBP + -0x14),*(int *)(extraout_ECX + 8) + 0xf1a0,
                   *(char **)(unaff_EBP + -0x10));
  lstrcpynA(*(LPSTR *)(unaff_EBP + 8),*(LPCSTR *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041e132();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041e144();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 1;
}


