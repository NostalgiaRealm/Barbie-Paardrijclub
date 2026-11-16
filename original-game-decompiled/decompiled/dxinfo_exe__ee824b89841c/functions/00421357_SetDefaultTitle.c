
/* ==== CSingleDocTemplate::SetDefaultTitle @ 00421357 ==== 
 * signature: void __thiscall SetDefaultTitle(CSingleDocTemplate * this, CDocument * param_1)
 * body: 00421357-004213c2
 * note: Library Function - Single Match  public: virtual void __thiscall CSingleDocTemplate::SetDefaultTitle(class CDocument *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CSingleDocTemplate::SetDefaultTitle(class CDocument *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CSingleDocTemplate::SetDefaultTitle(CSingleDocTemplate *this,CDocument *param_1)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = (**(code **)(*extraout_ECX + 0x6c))(unaff_EBP + -0x10,1);
  if ((iVar1 == 0) || (*(int *)(*(int *)(unaff_EBP + -0x10) + -8) == 0)) {
    CString::LoadStringA((CString *)(unaff_EBP + -0x10),0xf003);
  }
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x58))(*(undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004213cd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


