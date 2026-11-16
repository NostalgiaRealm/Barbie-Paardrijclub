
/* ==== CRecentFileList::ReadList @ 0041ed42 ==== 
 * signature: void __thiscall ReadList(CRecentFileList * this)
 * body: 0041ed42-0041edf0
 * note: Library Function - Single Match  public: virtual void __thiscall CRecentFileList::ReadList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CRecentFileList::ReadList(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CRecentFileList::ReadList(CRecentFileList *this)

{
  int iVar1;
  void *pvVar2;
  AFX_MODULE_STATE *pAVar3;
  CString *pCVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  iVar1 = *(int *)(extraout_ECX + 0x10);
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  pvVar2 = FUN_0041ba64(*(int *)(iVar1 + -8) + 5);
  *(void **)(unaff_EBP + -0x18) = pvVar2;
  pAVar3 = AfxGetModuleState();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(pAVar3 + 4);
  while( true ) {
    if (*(int *)(*(int *)(unaff_EBP + -0x14) + 4) <= *(int *)(unaff_EBP + -0x10)) break;
    wsprintfA(*(LPSTR *)(unaff_EBP + -0x18),*(LPCSTR *)(*(int *)(unaff_EBP + -0x14) + 0x10),
              *(int *)(unaff_EBP + -0x10) + 1);
    pCVar4 = (CString *)
             CWinApp::GetProfileStringA
                       (*(CWinApp **)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0x1c),
                        *(char **)(*(int *)(unaff_EBP + -0x14) + 0xc),*(char **)(unaff_EBP + -0x18))
    ;
    iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 8);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    CString::operator=((CString *)(iVar1 + *(int *)(unaff_EBP + -0x10) * 4),pCVar4);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0041edfb();
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
  }
  FUN_0041baa4(*(void **)(unaff_EBP + -0x18));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


