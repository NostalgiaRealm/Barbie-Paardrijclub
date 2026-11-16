/* Supplemental reconstructed pseudocode for FUN_004189e6 at 004189e6.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004189e6, 00418c7a] [00418c8b, 00418cc6] [00418cd9, 00419020]]
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_004189e6(void)

{
  HWND__ *pHVar1;
  code *pcVar2;
  short sVar3;
  int iVar4;
  CWnd *pCVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  void *pvVar7;
  CWnd *pCVar8;
  CDC *pCVar9;
  CMenu *pCVar10;
  uint uVar11;
  undefined4 uVar12;
  CWnd *extraout_ECX;
  uint uVar13;
  int unaff_EBP;
  short sVar14;
  undefined4 *unaff_FS_OFFSET;
  HWND__ *pHVar15;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar4 = (**(code **)(*(int *)extraout_ECX + 0x80))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar4 == 0) goto LAB_00418baa;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_00418b54_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar4 = (**(code **)(*(int *)extraout_ECX + 0x84))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(int **)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar4 == 0)) goto LAB_00418baa;
    goto switchD_00418b54_caseD_26;
  }
  pHVar15 = *(HWND__ **)(unaff_EBP + 0x10);
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar5 = CWnd::FromHandle(pHVar15);
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar5);
  }
  sVar14 = (short)pHVar15;
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar4 = _AfxHandleSetCursor(extraout_ECX,(int)sVar14,(uint)pHVar15 >> 0x10), iVar4 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_00418b54_caseD_26;
  }
  uVar12 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar12;
  AfxLockGlobals(7);
  *(undefined **)(unaff_EBP + -0x18) =
       &DAT_0043e4e0 +
       (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  if ((*(int *)(&DAT_0043e4e0 +
               (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc) !=
       *(int *)(unaff_EBP + 8)) ||
     (*(int *)(*(int *)(unaff_EBP + -0x18) + 8) != *(int *)(unaff_EBP + -0x10))) {
    iVar4 = *(int *)(unaff_EBP + -0x10);
    **(undefined4 **)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 8);
    *(int *)(*(int *)(unaff_EBP + -0x18) + 8) = iVar4;
    while (iVar4 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4) = pAVar6;
          AfxUnlockGlobals(7);
          goto LAB_00418b3f;
        }
      }
      else {
        pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar6 = AfxFindMessageEntry(pAVar6,0xc000,0,0), pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) {
            *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4) = pAVar6;
            AfxUnlockGlobals(7);
            goto LAB_00418ffa;
          }
          pAVar6 = pAVar6 + 0x18;
        }
      }
      iVar4 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar4;
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 4) = 0;
    AfxUnlockGlobals(7);
LAB_00418baa:
    uVar12 = 0;
    goto LAB_00418bac;
  }
  pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x18) + 4);
  AfxUnlockGlobals(7);
  if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_00418baa;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_00418ffa:
    pcVar2 = *(code **)(pAVar6 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar2;
    uVar12 = (*pcVar2)(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    goto LAB_00419008;
  }
LAB_00418b3f:
  iVar4 = *(int *)(pAVar6 + 0x10);
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar6 + 0x14);
  if (false) goto switchD_00418b54_caseD_26;
  sVar3 = (short)((uint)pHVar15 >> 0x10);
  switch(iVar4) {
  case 1:
    pCVar9 = CDC::FromHandle(*(HDC__ **)(unaff_EBP + 0xc));
    uVar12 = (**(code **)(unaff_EBP + -0x10))(pCVar9);
    goto LAB_00419008;
  case 2:
    uVar12 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_00419008;
  case 3:
    uVar11 = (uint)pHVar15 >> 0x10;
    iVar4 = (int)sVar14;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar12 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar11);
    goto LAB_00419008;
  case 4:
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(int *)(unaff_EBP + -0x20) = pHVar15[1].unused;
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x60));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pHVar1 = (HWND__ *)pHVar15->unused;
    *(HWND__ **)(unaff_EBP + -0x44) = pHVar1;
    iVar4 = pHVar15[2].unused;
    pCVar5 = CWnd::FromHandlePermanent(pHVar1);
    if (pCVar5 == (CWnd *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (pvVar7 = CMapPtrToPtr::GetValueAt
                             ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                              *(void **)(unaff_EBP + -0x44)), pvVar7 != (void *)0x0)) {
        *(void **)(unaff_EBP + -0x28) = pvVar7;
      }
      pCVar5 = (CWnd *)(unaff_EBP + -0x60);
    }
    uVar12 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,pCVar5,iVar4);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar12;
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_00418c7b();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00418c83();
    break;
  case 5:
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(int *)(unaff_EBP + -0x20) = pHVar15[1].unused;
    uVar12 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,pHVar15[2].unused);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar12;
    FUN_00418cd1();
    break;
  case 6:
    uVar11 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(pHVar15);
    uVar12 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar11);
    goto LAB_00419008;
  case 7:
    uVar12 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_00419008;
  case 8:
    uVar11 = (uint)pHVar15 >> 0x10;
    iVar4 = (int)sVar14;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar12 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar11);
    goto LAB_00419008;
  case 9:
    uVar12 = (**(code **)(unaff_EBP + -0x10))(pHVar15);
    goto LAB_00419008;
  case 10:
    uVar12 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    goto LAB_00419008;
  case 0xb:
    pCVar10 = CMenu::FromHandle((HMENU__ *)pHVar15);
    uVar12 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,pCVar10)
    ;
    goto LAB_00419008;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))((int)sVar14,(int)sVar3);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),(uint)pHVar15 & 0xffff,(uint)pHVar15 >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),(uint)pHVar15 & 0xffff,(uint)pHVar15 >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    break;
  case 0x13:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar15);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar15,pCVar8,pCVar5);
    break;
  case 0x14:
    pCVar9 = CDC::FromHandle(*(HDC__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar9);
    break;
  case 0x15:
    pCVar10 = CMenu::FromHandle(*(HMENU__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar10);
    break;
  case 0x16:
    uVar11 = (uint)pHVar15 >> 0x10;
    uVar13 = (uint)pHVar15 & 0xffff;
    pCVar10 = CMenu::FromHandle(*(HMENU__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar10,uVar13,uVar11);
    break;
  case 0x17:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x18:
    uVar11 = (uint)pHVar15 >> 0x10;
    uVar13 = (uint)pHVar15 & 0xffff;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar13,uVar11);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar14;
    iVar4 = (int)sVar3;
    uVar12 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar12,iVar4);
    break;
  case 0x1a:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,pHVar15);
    break;
  case 0x1b:
    pCVar5 = CWnd::FromHandle(pHVar15);
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar5);
    break;
  case 0x1c:
    uVar11 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(pHVar15);
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar11);
    break;
  case 0x1d:
  case 0x1e:
    sVar14 = *(short *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + -0x18) = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if (iVar4 == 0x1d) {
      pCVar5 = CWnd::FromHandle(pHVar15);
      (**(code **)(unaff_EBP + -0x10))((int)sVar14,*(undefined4 *)(unaff_EBP + -0x18),pCVar5);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))((int)sVar14,*(undefined4 *)(unaff_EBP + -0x18));
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(pHVar15);
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar12 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    goto LAB_00419008;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar14;
    uVar12 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x1c),(int)sVar3);
    goto LAB_00419008;
  case 0x23:
    uVar12 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_00419008;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(pHVar15);
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    break;
  case 0x2a:
    uVar12 = (**(code **)(unaff_EBP + -0x10))(pHVar15);
LAB_00419008:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar12;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pHVar15);
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x2c:
    pCVar5 = CWnd::FromHandle(pHVar15);
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,pHVar15);
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)sVar14;
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),(int)sVar3);
  }
switchD_00418b54_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar12 = 1;
LAB_00418bac:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar12;
}

