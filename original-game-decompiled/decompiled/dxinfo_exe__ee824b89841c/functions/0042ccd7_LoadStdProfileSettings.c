
/* ==== CWinApp::LoadStdProfileSettings @ 0042ccd7 ==== 
 * signature: void __thiscall LoadStdProfileSettings(CWinApp * this, uint param_1)
 * body: 0042ccd7-0042cd60
 * note: Library Function - Single Match  protected: void __thiscall CWinApp::LoadStdProfileSettings(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::LoadStdProfileSettings(unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::LoadStdProfileSettings(CWinApp *this,uint param_1)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  CWinApp *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  if (*(int *)(unaff_EBP + 8) != 0) {
    pvVar1 = FUN_0041ba64(0x20);
    *(void **)(unaff_EBP + -0x10) = pvVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    piVar2 = (int *)0x0;
    if (pvVar1 != (void *)0x0) {
      piVar2 = FUN_0041e6a0();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(int **)(this_00 + 0xa8) = piVar2;
    (**(code **)(*piVar2 + 0xc))();
  }
  uVar3 = GetProfileIntA(this_00,"Settings","PreviewPages",0);
  *(uint *)(this_00 + 0xb4) = uVar3;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


