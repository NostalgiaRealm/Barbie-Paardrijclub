
/* ==== CWinApp::AddDocTemplate @ 00423614 ==== 
 * signature: void __thiscall AddDocTemplate(CWinApp * this, CDocTemplate * param_1)
 * body: 00423614-00423676
 * note: Library Function - Single Match  public: void __thiscall CWinApp::AddDocTemplate(class CDocTemplate *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWinApp::AddDocTemplate(class CDocTemplate *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::AddDocTemplate(CWinApp *this,CDocTemplate *param_1)

{
  int *piVar1;
  CDocManager *this_00;
  int iVar2;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  piVar1 = (int *)(extraout_ECX + 0x80);
  if (*piVar1 == 0) {
    this_00 = FUN_0041ba64(0x20);
    *(CDocManager **)(unaff_EBP + -0x10) = this_00;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = 0;
    if (this_00 != (CDocManager *)0x0) {
      iVar2 = CDocManager::CDocManager(this_00);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *piVar1 = iVar2;
  }
  (**(code **)(*(int *)*piVar1 + 0x14))(*(undefined4 *)(unaff_EBP + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


