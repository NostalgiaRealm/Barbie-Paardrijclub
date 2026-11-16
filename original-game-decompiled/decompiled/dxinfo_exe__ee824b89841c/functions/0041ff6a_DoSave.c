
/* ==== CDocument::DoSave @ 0041ff6a ==== 
 * signature: int __thiscall DoSave(CDocument * this, char * param_1, int param_2)
 * body: 0041ff6a-00420072;0042007b-004200c3;004200d2-00420101
 * note: Library Function - Single Match  public: virtual int __thiscall CDocument::DoSave(char const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDocument::DoSave(char const *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDocument::DoSave(CDocument *this,char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  CString *pCVar5;
  ulong uVar6;
  CDocTemplate *pCVar7;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x1c) = extraout_ECX;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffd8;
  CString::CString((CString *)(unaff_EBP + -0x18),*(char **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(*(int *)(unaff_EBP + -0x18) + -8) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x24);
    CString::operator=((CString *)(unaff_EBP + -0x18),
                       (CString *)(*(int *)(unaff_EBP + -0x1c) + 0x20));
    if ((*(int *)(unaff_EBP + 0xc) != 0) && (*(int *)(*(int *)(unaff_EBP + -0x18) + -8) == 0)) {
      CString::operator=((CString *)(unaff_EBP + -0x18),
                         (CString *)(*(int *)(unaff_EBP + -0x1c) + 0x1c));
      iVar1 = CString::FindOneOf((CString *)(unaff_EBP + -0x18),s_______0043b81c);
      if (iVar1 != -1) {
        CString::ReleaseBuffer((CString *)(unaff_EBP + -0x18),iVar1);
      }
      FUN_0041b386((undefined4 *)(unaff_EBP + -0x20));
      *(undefined1 *)(unaff_EBP + -4) = 1;
      iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x6c))(unaff_EBP + -0x20,4);
      if ((iVar1 != 0) && (*(int *)(*(int *)(unaff_EBP + -0x20) + -8) != 0)) {
        CString::operator+=((CString *)(unaff_EBP + -0x18),(CString *)(unaff_EBP + -0x20));
      }
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_00420073();
    }
    pCVar7 = *(CDocTemplate **)(unaff_EBP + -0x24);
    iVar1 = 0;
    uVar6 = 0x804;
    pCVar5 = (CString *)(unaff_EBP + -0x18);
    uVar2 = (-(uint)(*(int *)(unaff_EBP + 0xc) == 0) & 3) + 0xf001;
    pAVar3 = AfxGetModuleState();
    iVar1 = CWinApp::DoPromptFileName(*(CWinApp **)(pAVar3 + 4),pCVar5,uVar2,uVar6,iVar1,pCVar7);
    if (iVar1 != 0) goto LAB_0042007b;
  }
  else {
LAB_0042007b:
    pAVar3 = AfxGetModuleState();
    CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar3 + 4));
    *(undefined1 *)(unaff_EBP + -4) = 2;
    iVar1 = **(int **)(unaff_EBP + -0x1c);
    iVar4 = (**(code **)(iVar1 + 0x80))(*(undefined4 *)(unaff_EBP + -0x18));
    if (iVar4 != 0) {
      if (*(int *)(unaff_EBP + 0xc) != 0) {
        (**(code **)(iVar1 + 0x5c))(*(undefined4 *)(unaff_EBP + -0x18),1);
      }
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_00420102();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00420114();
      iVar1 = 1;
      goto LAB_00420060;
    }
    if (*(int *)(unaff_EBP + 8) == 0) {
      *(undefined1 *)(unaff_EBP + -4) = 3;
      CFile::Remove(*(char **)(unaff_EBP + -0x18));
      *(undefined4 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_00420102();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00420114();
  iVar1 = 0;
LAB_00420060:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar1;
}


