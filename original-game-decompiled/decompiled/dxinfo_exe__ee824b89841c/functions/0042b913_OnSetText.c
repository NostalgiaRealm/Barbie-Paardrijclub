
/* ==== CMiniFrameWnd::OnSetText @ 0042b913 ==== 
 * signature: long __thiscall OnSetText(CMiniFrameWnd * this, uint param_1, long param_2)
 * body: 0042b913-0042b99c
 * note: Library Function - Single Match  public: long __thiscall CMiniFrameWnd::OnSetText(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: long __thiscall CMiniFrameWnd::OnSetText(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CMiniFrameWnd::OnSetText(CMiniFrameWnd *this,uint param_1,long param_2)

{
  long lVar1;
  int iVar2;
  char *lpString1;
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar3;
  LPCSTR lpString;
  
  FUN_0040a0bc();
  bVar3 = DAT_0044010c == 0;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (bVar3) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    lpString = *(LPCSTR *)(unaff_EBP + 0xc);
    if (lpString == (LPCSTR)0x0) {
      CString::Empty((CString *)(this_00 + 200));
    }
    else {
      iVar2 = lstrlenA(lpString);
      lpString1 = CString::GetBufferSetLength((CString *)(this_00 + 200),iVar2);
      lstrcpyA(lpString1,lpString);
    }
    SendMessageA(*(HWND *)(this_00 + 0x1c),0x85,0,0);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lVar1 = 1;
  }
  else {
    lVar1 = CWnd::Default(this_00);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar1;
}


