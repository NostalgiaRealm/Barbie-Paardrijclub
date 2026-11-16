
/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 00408dcc ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 00408dcc-00408e0c;00408e15-00408e2d
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = CNoTrackObject::operator_new(0x1074);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (this == (CNoTrackObject *)0x0) {
    this = (CNoTrackObject *)0x0;
  }
  else {
    AFX_MODULE_STATE::AFX_MODULE_STATE((AFX_MODULE_STATE *)this,1);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)this = &PTR_FUN_0043160c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


