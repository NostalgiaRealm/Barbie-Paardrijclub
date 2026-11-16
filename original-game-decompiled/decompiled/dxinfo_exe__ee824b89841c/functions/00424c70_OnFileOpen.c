
/* ==== CDocManager::OnFileOpen @ 00424c70 ==== 
 * signature: void __thiscall OnFileOpen(CDocManager * this)
 * body: 00424c70-00424cd7
 * note: Library Function - Single Match  public: virtual void __thiscall CDocManager::OnFileOpen(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocManager::OnFileOpen(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocManager::OnFileOpen(CDocManager *this)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = (**(code **)(*extraout_ECX + 0x34))(unaff_EBP + -0x10,0xf000,0x1004,1,0);
  if (iVar1 != 0) {
    pAVar2 = AfxGetModuleState();
    (**(code **)(**(int **)(pAVar2 + 4) + 0x84))(*(undefined4 *)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00424ce2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


