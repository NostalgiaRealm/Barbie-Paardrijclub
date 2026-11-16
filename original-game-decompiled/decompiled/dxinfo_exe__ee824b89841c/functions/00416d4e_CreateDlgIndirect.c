
/* ==== CWnd::CreateDlgIndirect @ 00416d4e ==== 
 * signature: int __thiscall CreateDlgIndirect(CWnd * this, DLGTEMPLATE * param_1, CWnd * param_2, HINSTANCE__ * param_3)
 * body: 00416d4e-00416ed7;00416ee0-00416f7b
 * note: Library Function - Single Match  protected: int __thiscall CWnd::CreateDlgIndirect(struct DLGTEMPLATE const *,class CWnd *,struct HINSTANCE__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::CreateDlgIndirect(struct DLGTEMPLATE const *,class CWnd *,struct
   HINSTANCE__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::CreateDlgIndirect(CWnd *this,DLGTEMPLATE *param_1,CWnd *param_2,HINSTANCE__ *param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x18) = extraout_ECX;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffbc;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    pAVar1 = AfxGetModuleState();
    *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(pAVar1 + 8);
  }
  pAVar1 = AfxGetModuleState();
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(pAVar1 + 0x1038);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pAVar1 = AfxGetModuleState();
  if (((byte)pAVar1[0x18] & 0x10) == 0) {
    AfxEndDeferRegisterClass(0x10);
  }
  if (*(int *)(unaff_EBP + -0x20) == 0) {
LAB_00416de6:
    if (*(int *)(unaff_EBP + 8) != 0) {
      FUN_0041b386((undefined4 *)(unaff_EBP + -0x2c));
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(undefined2 *)(unaff_EBP + -0x12) = 0;
      iVar2 = CDialogTemplate::GetFont
                        (*(DLGTEMPLATE **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x2c),
                         (ushort *)(unaff_EBP + -0x12));
      *(uint *)(unaff_EBP + -0x24) = (uint)(iVar2 == 0);
      if ((iVar2 == 0) == 0) {
        iVar2 = GetSystemMetrics(0x2a);
        if (iVar2 != 0) {
          iVar2 = __mbscmp(*(uchar **)(unaff_EBP + -0x2c),(uchar *)"MS Sans Serif");
          if (iVar2 == 0) {
LAB_00416e5a:
            *(undefined4 *)(unaff_EBP + -0x24) = 1;
          }
          else {
            iVar2 = __mbscmp(*(uchar **)(unaff_EBP + -0x2c),"Helv");
            if (iVar2 == 0) goto LAB_00416e5a;
            *(undefined4 *)(unaff_EBP + -0x24) = 0;
          }
          if ((*(int *)(unaff_EBP + -0x24) != 0) && (*(short *)(unaff_EBP + -0x12) == 8)) {
            *(undefined2 *)(unaff_EBP + -0x12) = 0;
          }
        }
      }
      if (*(int *)(unaff_EBP + -0x24) != 0) {
        CDialogTemplate::CDialogTemplate
                  ((CDialogTemplate *)(unaff_EBP + -0x44),*(DLGTEMPLATE **)(unaff_EBP + 8));
        *(undefined1 *)(unaff_EBP + -4) = 2;
        CDialogTemplate::SetSystemFont
                  ((CDialogTemplate *)(unaff_EBP + -0x44),(ushort)*(undefined4 *)(unaff_EBP + -0x12)
                  );
        uVar4 = FUN_0041d992((undefined4 *)(unaff_EBP + -0x44));
        *(undefined4 *)(unaff_EBP + -0x1c) = uVar4;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_00416ed8();
      }
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        pvVar5 = GlobalLock(*(HGLOBAL *)(unaff_EBP + -0x1c));
        *(LPVOID *)(unaff_EBP + 8) = pvVar5;
      }
      iVar2 = *(int *)(unaff_EBP + -0x18);
      *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
      *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) | 0x10;
      FUN_00417f72(iVar2);
      if (*(int *)(unaff_EBP + 0xc) == 0) {
        pHVar6 = (HWND)0x0;
      }
      else {
        pHVar6 = *(HWND *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
      }
      pHVar6 = CreateDialogIndirectParamA
                         (*(HINSTANCE *)(unaff_EBP + 0x10),*(LPCDLGTEMPLATEA *)(unaff_EBP + 8),
                          pHVar6,AfxDlgProc,0);
      *(HWND *)(unaff_EBP + -0x28) = pHVar6;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_00416f7c();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (*(int *)(unaff_EBP + -0x20) != 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))(unaff_EBP + -0x38);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xbc))(0);
      }
      iVar2 = AfxUnhookWindowCreate();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xac))();
      }
      if ((*(byte *)(*(int *)(unaff_EBP + -0x18) + 0x24) & 0x10) == 0) {
        ::DestroyWindow(*(HWND *)(unaff_EBP + -0x28));
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
      }
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        GlobalUnlock(*(HGLOBAL *)(unaff_EBP + -0x1c));
        GlobalFree(*(HGLOBAL *)(unaff_EBP + -0x1c));
      }
      uVar3 = (uint)(*(int *)(unaff_EBP + -0x28) != 0);
      goto LAB_00416dbe;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xbc))(unaff_EBP + -0x38);
    if (iVar2 != 0) {
      uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x10))
                        (unaff_EBP + -0x38,*(undefined4 *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + 8) = uVar4;
      goto LAB_00416de6;
    }
  }
  uVar3 = 0;
LAB_00416dbe:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


