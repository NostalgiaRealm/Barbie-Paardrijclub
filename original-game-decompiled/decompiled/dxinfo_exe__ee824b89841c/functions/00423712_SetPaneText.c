
/* ==== CStatusBar::SetPaneText @ 00423712 ==== 
 * signature: int __thiscall SetPaneText(CStatusBar * this, int param_1, char * param_2, int param_3)
 * body: 00423712-004237b9;004237cc-00423804
 * note: Library Function - Single Match  public: int __thiscall CStatusBar::SetPaneText(int,char const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CStatusBar::SetPaneText(int,char const *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CStatusBar::SetPaneText(CStatusBar *this,int param_1,char *param_2,int param_3)

{
  uchar *_Str2;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  iVar2 = *(int *)(extraout_ECX + 0x5c);
  *(int *)(unaff_EBP + -0x18) = extraout_ECX;
  iVar2 = iVar2 + *(int *)(unaff_EBP + 8) * 0x14;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  _Str2 = *(uchar **)(unaff_EBP + 0xc);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  pbVar3 = (byte *)(iVar2 + 0xc);
  *(byte **)(unaff_EBP + -0x1c) = pbVar3;
  if ((*pbVar3 & 1) == 0) {
    if (_Str2 == (uchar *)0x0) {
      iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + 0x10) + -8);
    }
    else {
      iVar2 = __mbscmp(*(uchar **)(*(int *)(unaff_EBP + -0x14) + 0x10),_Str2);
    }
    if (iVar2 == 0) goto LAB_0042376b;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (_Str2 == (uchar *)0x0) {
    CString::Empty((CString *)(*(int *)(unaff_EBP + -0x14) + 0x10));
  }
  else {
    CString::operator=((CString *)(*(int *)(unaff_EBP + -0x14) + 0x10),(char *)_Str2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  pbVar3 = *(byte **)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    *pbVar3 = *pbVar3 | 1;
  }
  else {
    iVar2 = *(int *)(unaff_EBP + -0x14);
    *pbVar3 = *pbVar3 & 0xfe;
    uVar4 = 0;
    uVar1 = *(uint *)(iVar2 + 8);
    if ((uVar1 & 0x4000000) == 0) {
      uVar4 = *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x10);
    }
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xa8))
              (0x401,uVar1 & 0xffff | *(uint *)(unaff_EBP + 8),uVar4);
  }
LAB_0042376b:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 1;
}


