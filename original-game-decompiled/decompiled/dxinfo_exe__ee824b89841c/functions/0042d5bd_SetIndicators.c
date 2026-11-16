
/* ==== CStatusBar::SetIndicators @ 0042d5bd ==== 
 * signature: int __thiscall SetIndicators(CStatusBar * this, uint * param_1, int param_2)
 * body: 0042d5bd-0042d6f2
 * note: Library Function - Single Match  public: int __thiscall CStatusBar::SetIndicators(unsigned int const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CStatusBar::SetIndicators(unsigned int const *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CStatusBar::SetIndicators(CStatusBar *this,uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  HGDIOBJ h;
  int iVar3;
  CStatusBar *this_00;
  int unaff_EBP;
  HGDIOBJ h_00;
  uint *puVar4;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CStatusBar **)(unaff_EBP + -0x10) = this_00;
  iVar2 = AllocElements(this_00,*(int *)(unaff_EBP + 0xc),0x14);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    if (*(int *)(unaff_EBP + 8) != 0) {
      h = (HGDIOBJ)SendMessageA(*(HWND *)(*(int *)(unaff_EBP + -0x10) + 0x1c),0x31,0,0);
      h_00 = (HGDIOBJ)0x0;
      CClientDC::CClientDC((CClientDC *)(unaff_EBP + -0x28),(CWnd *)0x0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (h != (HGDIOBJ)0x0) {
        h_00 = SelectObject(*(HDC *)(unaff_EBP + -0x24),h);
      }
      iVar2 = 0;
      puVar4 = *(uint **)(*(int *)(unaff_EBP + -0x10) + 0x5c);
      if (0 < *(int *)(unaff_EBP + 0xc)) {
        do {
          puVar1 = *(uint **)(unaff_EBP + 8);
          *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
          *puVar4 = *puVar1;
          *(byte *)(puVar4 + 3) = (byte)puVar4[3] | 1;
          if (*puVar4 != 0) {
            iVar3 = CString::LoadStringA((CString *)(puVar4 + 4),*puVar4);
            if (iVar3 != 0) {
              GetTextExtentPointA(*(HDC *)(unaff_EBP + -0x20),(LPCSTR)puVar4[4],
                                  *(int *)((LPCSTR)puVar4[4] + -8),(LPSIZE)(unaff_EBP + -0x30));
              puVar4[1] = *(uint *)(unaff_EBP + -0x30);
              iVar3 = SetPaneText(*(CStatusBar **)(unaff_EBP + -0x10),iVar2,(char *)puVar4[4],0);
              if (iVar3 != 0) goto LAB_0042d6e4;
            }
            *(undefined4 *)(unaff_EBP + -0x14) = 0;
            break;
          }
          iVar3 = GetSystemMetrics(0);
          puVar4[1] = (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2;
          if (iVar2 == 0) {
            puVar4[2] = puVar4[2] | 0x8000100;
          }
LAB_0042d6e4:
          puVar4 = puVar4 + 5;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(unaff_EBP + 0xc));
      }
      if (h_00 != (HGDIOBJ)0x0) {
        SelectObject(*(HDC *)(unaff_EBP + -0x24),h_00);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0042d6fd();
    }
    UpdateAllPanes(*(CStatusBar **)(unaff_EBP + -0x10),1,1);
    iVar2 = *(int *)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar2;
}


