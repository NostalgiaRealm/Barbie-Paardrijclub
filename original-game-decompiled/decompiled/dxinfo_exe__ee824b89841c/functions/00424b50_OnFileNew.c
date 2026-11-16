
/* ==== CDocManager::OnFileNew @ 00424b50 ==== 
 * signature: void __thiscall OnFileNew(CDocManager * this)
 * body: 00424b50-00424bfd
 * note: Library Function - Single Match  public: virtual void __thiscall CDocManager::OnFileNew(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocManager::OnFileNew(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocManager::OnFileNew(CDocManager *this)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  iVar1 = *(int *)(extraout_ECX + 0x10);
  if (iVar1 == 0) {
    AfxMessageBox(0xf104,0,0xffffffff);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(*(int *)(extraout_ECX + 8) + 8);
    if (1 < iVar1) {
      CDialog::CDialog((CDialog *)(unaff_EBP + -0x74),0x7801,(CWnd *)0x0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(int *)(unaff_EBP + -0x18) = extraout_ECX + 4;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined ***)(unaff_EBP + -0x74) = &PTR_FUN_00432e64;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      iVar1 = FUN_004170a0();
      if (iVar1 != 1) {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00424c10();
        goto LAB_00424be1;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x14);
      FUN_00424c10();
    }
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x88))(0,1);
  }
LAB_00424be1:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


