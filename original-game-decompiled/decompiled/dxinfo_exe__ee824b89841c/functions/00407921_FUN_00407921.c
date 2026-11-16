
/* ==== FUN_00407921 @ 00407921 ==== 
 * signature: undefined __stdcall FUN_00407921(void)
 * body: 00407921-00407a70
 */

void FUN_00407921(void)

{
  int *this;
  HWND pHVar1;
  CWnd *pCVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  FUN_00407fdd();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pHVar1 = GetWindow(*(HWND *)(extraout_ECX + 0x1c),5);
  pCVar2 = CWnd::FromHandle(pHVar1);
  this = *(int **)(pCVar2 + 0x3c);
  CString::operator=((CString *)(unaff_EBP + -0x30),(CString *)(this + 0x1a));
  CString::operator=((CString *)(unaff_EBP + -0x2c),(CString *)(this + 0x14));
  CString::operator=((CString *)(unaff_EBP + -0x14),(CString *)(this + 0x15));
  CString::operator=((CString *)(unaff_EBP + -0x28),(CString *)(this + 0x17));
  CString::operator=((CString *)(unaff_EBP + -0x24),(CString *)(this + 0x1b));
  CString::operator=((CString *)(unaff_EBP + -0x10),(CString *)(this + 0x1c));
  CString::operator=((CString *)(unaff_EBP + -0x20),(CString *)(this + 0x18));
  CString::operator=((CString *)(unaff_EBP + -0x1c),(CString *)(this + 0x16));
  CString::operator=((CString *)(unaff_EBP + -0x18),(CString *)(this + 0x19));
  iVar3 = FUN_004170a0();
  if (iVar3 == 1) {
    CString::operator=((CString *)(this + 0x1a),(CString *)(unaff_EBP + -0x30));
    CString::operator=((CString *)(this + 0x14),(CString *)(unaff_EBP + -0x2c));
    CString::operator=((CString *)(this + 0x15),(CString *)(unaff_EBP + -0x14));
    CString::operator=((CString *)(this + 0x17),(CString *)(unaff_EBP + -0x28));
    CString::operator=((CString *)(this + 0x1b),(CString *)(unaff_EBP + -0x24));
    CString::operator=((CString *)(this + 0x1c),(CString *)(unaff_EBP + -0x10));
    CString::operator=((CString *)(this + 0x18),(CString *)(unaff_EBP + -0x20));
    CString::operator=((CString *)(this + 0x16),(CString *)(unaff_EBP + -0x1c));
    CString::operator=((CString *)(this + 0x19),(CString *)(unaff_EBP + -0x18));
    (**(code **)(*this + 100))(1);
    FUN_00420cd4(this,(int *)0x0,0,0);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00407a7b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


