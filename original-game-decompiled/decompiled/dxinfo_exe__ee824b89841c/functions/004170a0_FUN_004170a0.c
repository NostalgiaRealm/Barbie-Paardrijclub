
/* ==== FUN_004170a0 @ 004170a0 ==== 
 * signature: undefined4 __stdcall FUN_004170a0(void)
 * body: 004170a0-00417216
 */

undefined4 FUN_004170a0(void)

{
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar2;
  undefined4 uVar3;
  HWND__ *pHVar4;
  BOOL BVar5;
  CWnd *pCVar6;
  int iVar7;
  ulong uVar8;
  HWND pHVar9;
  int extraout_ECX;
  int *piVar10;
  int unaff_EBP;
  HMODULE hModule;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  uVar3 = *(undefined4 *)(extraout_ECX + 0x48);
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar3;
  hResData = *(HGLOBAL *)(extraout_ECX + 0x44);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffd8;
  pAVar1 = AfxGetModuleState();
  hModule = *(HMODULE *)(pAVar1 + 0xc);
  piVar10 = (int *)(*(int *)(unaff_EBP + -0x14) + 0x40);
  if (*piVar10 != 0) {
    pAVar1 = AfxGetModuleState();
    hModule = *(HMODULE *)(pAVar1 + 0xc);
    hResInfo = FindResourceA(hModule,(LPCSTR)*piVar10,(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    pvVar2 = LockResource(hResData);
    *(LPVOID *)(unaff_EBP + -0x1c) = pvVar2;
  }
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    pHVar4 = CDialog::PreModal(*(CDialog **)(unaff_EBP + -0x14));
    *(HWND__ **)(unaff_EBP + -0x18) = pHVar4;
    AfxUnhookWindowCreate();
    CWnd::FromHandle(*(HWND__ **)(unaff_EBP + -0x18));
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    if (*(int *)(unaff_EBP + -0x18) != 0) {
      BVar5 = IsWindowEnabled(*(HWND *)(unaff_EBP + -0x18));
      if (BVar5 != 0) {
        EnableWindow(*(HWND *)(unaff_EBP + -0x18),0);
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_00417f72(*(int *)(unaff_EBP + -0x14));
    pCVar6 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + -0x18));
    iVar7 = CWnd::CreateDlgIndirect
                      (*(CWnd **)(unaff_EBP + -0x14),*(DLGTEMPLATE **)(unaff_EBP + -0x1c),pCVar6,
                       hModule);
    if (iVar7 != 0) {
      if (((byte)(*(CWnd **)(unaff_EBP + -0x14))[0x24] & 0x10) != 0) {
        *(undefined4 *)(unaff_EBP + -0x24) = 4;
        uVar8 = CWnd::GetExStyle(*(CWnd **)(unaff_EBP + -0x14));
        if ((uVar8 & 0x100) != 0) {
          *(byte *)(unaff_EBP + -0x24) = *(byte *)(unaff_EBP + -0x24) | 1;
        }
        CWnd::RunModalLoop(*(CWnd **)(unaff_EBP + -0x14),*(ulong *)(unaff_EBP + -0x24));
      }
      if (*(int *)(*(CWnd **)(unaff_EBP + -0x14) + 0x1c) != 0) {
        CWnd::SetWindowPos(*(CWnd **)(unaff_EBP + -0x14),(CWnd *)0x0,0,0,0,0,0x97);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      EnableWindow(*(HWND *)(unaff_EBP + -0x18),1);
    }
    if (*(int *)(unaff_EBP + -0x18) != 0) {
      pHVar9 = GetActiveWindow();
      if (pHVar9 == *(HWND *)(*(int *)(unaff_EBP + -0x14) + 0x1c)) {
        SetActiveWindow(*(HWND *)(unaff_EBP + -0x18));
      }
    }
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x60))();
    CDialog::PostModal(*(CDialog **)(unaff_EBP + -0x14));
    uVar3 = *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x2c);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


