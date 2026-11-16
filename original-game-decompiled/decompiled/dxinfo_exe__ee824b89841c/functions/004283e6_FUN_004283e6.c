
/* ==== FUN_004283e6 @ 004283e6 ==== 
 * signature: undefined __fastcall FUN_004283e6(CWnd * param_1)
 * body: 004283e6-00428511
 */

void __fastcall FUN_004283e6(CWnd *param_1)

{
  uint uVar1;
  CWnd *pCVar2;
  HWND pHVar3;
  BOOL BVar4;
  CWnd *pCVar5;
  int iVar6;
  LRESULT LVar7;
  void *pvVar8;
  CWnd *pCVar9;
  int iVar10;
  UINT UVar11;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0xa0) + 1;
  *(uint *)(param_1 + 0xa0) = uVar1;
  if (uVar1 < 2) {
    iVar10 = 0;
    pCVar2 = CWnd::GetTopLevelParent(param_1);
    UVar11 = 5;
    pHVar3 = GetDesktopWindow();
    for (pHVar3 = GetWindow(pHVar3,UVar11); pHVar3 != (HWND)0x0; pHVar3 = GetWindow(pHVar3,2)) {
      BVar4 = IsWindowEnabled(pHVar3);
      if ((((BVar4 != 0) && (pCVar5 = CWnd::FromHandlePermanent(pHVar3), pCVar5 != (CWnd *)0x0)) &&
          (iVar6 = AfxIsDescendant(*(HWND__ **)(pCVar2 + 0x1c),pHVar3), iVar6 != 0)) &&
         (LVar7 = SendMessageA(pHVar3,0x36c,0,0), LVar7 == 0)) {
        iVar10 = iVar10 + 1;
      }
    }
    if (iVar10 != 0) {
      pCVar5 = param_1 + 0xa4;
      iVar6 = 0;
      pvVar8 = FUN_0041ba64(iVar10 * 4 + 4);
      *(void **)pCVar5 = pvVar8;
      UVar11 = 5;
      pHVar3 = GetDesktopWindow();
      pHVar3 = GetWindow(pHVar3,UVar11);
      if (pHVar3 != (HWND)0x0) {
        local_4 = 0;
        do {
          BVar4 = IsWindowEnabled(pHVar3);
          if (((BVar4 != 0) && (pCVar9 = CWnd::FromHandlePermanent(pHVar3), pCVar9 != (CWnd *)0x0))
             && ((iVar10 = AfxIsDescendant(*(HWND__ **)(pCVar2 + 0x1c),pHVar3), iVar10 != 0 &&
                 (LVar7 = SendMessageA(pHVar3,0x36c,0,0), LVar7 == 0)))) {
            iVar6 = iVar6 + 1;
            EnableWindow(pHVar3,0);
            *(HWND *)(*(int *)pCVar5 + local_4) = pHVar3;
            local_4 = local_4 + 4;
          }
          pHVar3 = GetWindow(pHVar3,2);
        } while (pHVar3 != (HWND)0x0);
      }
      *(undefined4 *)(*(int *)pCVar5 + iVar6 * 4) = 0;
    }
  }
  return;
}


