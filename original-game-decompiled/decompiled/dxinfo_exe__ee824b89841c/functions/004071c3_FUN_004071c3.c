
/* ==== FUN_004071c3 @ 004071c3 ==== 
 * signature: CWinApp * __stdcall FUN_004071c3(void)
 * body: 004071c3-00407253
 */

CWinApp * FUN_004071c3(void)

{
  CWinApp *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CWinApp **)(unaff_EBP + -0x10) = this;
  CWinApp::CWinApp(this,(char *)0x0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this + 0xc0));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041b386((undefined4 *)(this + 0xc4));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041b386((undefined4 *)(this + 200));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined ***)this = &PTR_FUN_00430330;
  CString::operator=((CString *)(this + 0xc0),s_DXInfo_Application_V_1_3_6_26_97_0043b828);
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xcc) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


