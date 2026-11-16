
/* ==== CWindowDC::CWindowDC @ 0041f833 ==== 
 * signature: undefined __thiscall CWindowDC(CWindowDC * this, CWnd * param_1)
 * body: 0041f833-0041f89b
 * note: Library Function - Single Match  public: __thiscall CWindowDC::CWindowDC(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWindowDC::CWindowDC(class CWnd *)
   
   Library: Visual Studio 1998 Release */

CDC * __thiscall CWindowDC::CWindowDC(CWindowDC *this,CWnd *param_1)

{
  CDC *pCVar1;
  HDC pHVar2;
  int iVar3;
  CDC *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDC **)(unaff_EBP + -0x10) = this_00;
  CDC::CDC(this_00);
  iVar3 = *(int *)(unaff_EBP + 8);
  pCVar1 = this_00 + 0x10;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00431444;
  if (iVar3 == 0) {
    *(undefined4 *)pCVar1 = 0;
  }
  else {
    *(undefined4 *)pCVar1 = *(undefined4 *)(iVar3 + 0x1c);
  }
  pHVar2 = GetWindowDC(*(HWND *)pCVar1);
  iVar3 = CDC::Attach(this_00,pHVar2);
  if (iVar3 == 0) {
    AfxThrowResourceException();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


