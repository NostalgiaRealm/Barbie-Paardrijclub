
/* ==== operator+ @ 0041b69d ==== 
 * signature: CString __stdcall operator+(CString * param_1, CString * param_2)
 * body: 0041b69d-0041b704
 * note: Library Function - Single Match  class CString __stdcall operator+(class CString const &,class CString const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CString __stdcall operator+(class CString const &,class CString const &)
   
   Library: Visual Studio 1998 Release */

undefined4 operator+(CString *param_1,CString *param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  CString::ConcatCopy((CString *)(unaff_EBP + -0x10),
                      *(int *)((char *)**(undefined4 **)(unaff_EBP + 0xc) + -8),
                      (char *)**(undefined4 **)(unaff_EBP + 0xc),
                      *(int *)((char *)**(undefined4 **)(unaff_EBP + 0x10) + -8),
                      (char *)**(undefined4 **)(unaff_EBP + 0x10));
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041b71e();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


