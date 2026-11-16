
/* ==== CListCtrl::GetItemText @ 2bfd620a ==== 
 * signature: CString __thiscall GetItemText(CListCtrl * this, int param_1, int param_2)
 * body: 2bfd620a-2bfd62b2
 * note: Library Function - Single Match  public: class CString __thiscall CListCtrl::GetItemText(int,int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString __thiscall CListCtrl::GetItemText(int,int)const 
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall CListCtrl::GetItemText(CListCtrl *this,int param_1,int param_2)

{
  WPARAM wParam;
  undefined4 uVar1;
  char *pcVar2;
  LRESULT LVar3;
  int extraout_ECX;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  _memset((void *)(unaff_EBP + -0x38),0,0x24);
  iVar4 = 0x80;
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_2bfdeb88((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  wParam = *(WPARAM *)(unaff_EBP + 0xc);
  do {
    iVar4 = iVar4 * 2;
    *(int *)(unaff_EBP + -0x20) = iVar4;
    pcVar2 = CString::GetBufferSetLength((CString *)(unaff_EBP + -0x10),iVar4);
    *(char **)(unaff_EBP + -0x24) = pcVar2;
    LVar3 = SendMessageA(*(HWND *)(extraout_ECX + 0x1c),0x102d,wParam,unaff_EBP + -0x38);
  } while (iVar4 - LVar3 == 1);
  CString::ReleaseBuffer((CString *)(unaff_EBP + -0x10),-1);
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfd62cc();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


