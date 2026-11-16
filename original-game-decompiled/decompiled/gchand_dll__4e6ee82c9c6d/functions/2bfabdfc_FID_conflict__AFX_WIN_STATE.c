
/* ==== FID_conflict:_AFX_WIN_STATE @ 2bfabdfc ==== 
 * signature: undefined4 * __stdcall FID_conflict:_AFX_WIN_STATE(void)
 * body: 2bfabdfc-2bfabe39
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)  public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall _AFX_OLE_STATE::_AFX_OLE_STATE(void)
    public: __thiscall _AFX_WIN_STATE::_AFX_WIN_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * FID_conflict__AFX_WIN_STATE(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad54c;
  *extraout_ECX = &PTR__scalar_deleting_destructor__2bfadc84;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


