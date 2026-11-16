/* Supplemental reconstructed pseudocode for FUN_2bfdd03c at 2bfdd03c.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfdd03c, 2bfdd2a8] [2bfdd2b9, 2bfdd2f7] [2bfdd30a, 2bfdd6f1]]
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_2bfdd03c(void)

{
  undefined4 *puVar1;
  HWND__ *pHVar2;
  code *pcVar3;
  int iVar4;
  CWnd *pCVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  void *pvVar7;
  CWnd *pCVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  CWnd *extraout_ECX;
  uint uVar12;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0x111) {
    iVar4 = (**(code **)(*(int *)extraout_ECX + 0x7c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar4 == 0) goto LAB_2bfdd1cc;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfdd164_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 0x4e) {
    if ((**(int **)(unaff_EBP + 0x10) == 0) ||
       (iVar4 = (**(code **)(*(int *)extraout_ECX + 0x80))
                          (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           unaff_EBP + -0x14), iVar4 == 0)) goto LAB_2bfdd1cc;
    goto switchD_2bfdd164_caseD_26;
  }
  if (*(int *)(unaff_EBP + 8) == 6) {
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    _AfxHandleActivate(extraout_ECX,*(uint *)(unaff_EBP + 0xc),pCVar5);
  }
  if ((*(int *)(unaff_EBP + 8) == 0x20) &&
     (iVar4 = _AfxHandleSetCursor(extraout_ECX,(int)*(short *)(unaff_EBP + 0x10),
                                  *(uint *)(unaff_EBP + 0x10) >> 0x10), iVar4 != 0)) {
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    goto switchD_2bfdd164_caseD_26;
  }
  uVar11 = (**(code **)(*(int *)extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
  FUN_2bfe1976(6);
  iVar4 = (((uint)*(ushort *)(unaff_EBP + -0x10) ^ *(uint *)(unaff_EBP + 8)) & 0x1ff) * 0xc;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(&DAT_2bfe8178 + iVar4);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(&DAT_2bfe817c + iVar4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(&DAT_2bfe8180 + iVar4);
  FUN_2bfe1a8f(6);
  pAVar6 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + -0x1c);
  if ((*(int *)(unaff_EBP + -0x20) != *(int *)(unaff_EBP + 8)) ||
     (*(int *)(unaff_EBP + -0x18) != *(int *)(unaff_EBP + -0x10))) {
    iVar4 = *(int *)(unaff_EBP + -0x10);
    while (iVar4 != 0) {
      if (*(uint *)(unaff_EBP + 8) < 0xc000) {
        pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4),
                                     *(uint *)(unaff_EBP + 8),0,0);
        if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfdd151;
      }
      else {
        pAVar6 = *(AFX_MSGMAP_ENTRY **)(*(int *)(unaff_EBP + -0x10) + 4);
        while (pAVar6 = AfxFindMessageEntry(pAVar6,0xc000,0,0), pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
          if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) goto LAB_2bfdd6c9;
          pAVar6 = pAVar6 + 0x18;
        }
      }
      iVar4 = **(int **)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -0x10) = iVar4;
    }
LAB_2bfdd1cc:
    uVar11 = 0;
    goto LAB_2bfdd1ce;
  }
  if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) goto LAB_2bfdd1cc;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_2bfdd6c9:
    pcVar3 = *(code **)(pAVar6 + 0x14);
    *(code **)(unaff_EBP + -0x10) = pcVar3;
    uVar11 = (*pcVar3)(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  }
LAB_2bfdd151:
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(pAVar6 + 0x14);
  if (false) goto switchD_2bfdd164_caseD_26;
  switch(*(undefined4 *)(pAVar6 + 0x10)) {
  case 1:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(uVar11);
    goto LAB_2bfdd6d9;
  case 2:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    goto LAB_2bfdd6d9;
  case 3:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfdd6d9;
  case 4:
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x34));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x30) = puVar1[1];
    CWnd::CWnd((CWnd *)(unaff_EBP + -0x70));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pvVar7 = (void *)*puVar1;
    *(void **)(unaff_EBP + -0x54) = pvVar7;
    uVar11 = puVar1[2];
    pvVar7 = FUN_2bfdc111(pvVar7);
    if (pvVar7 == (void *)0x0) {
      if ((*(int *)(extraout_ECX + 0x34) != 0) &&
         (iVar4 = CMapPtrToPtr::Lookup
                            ((CMapPtrToPtr *)(*(int *)(extraout_ECX + 0x34) + 0x20),
                             *(void **)(unaff_EBP + -0x54),(void **)(unaff_EBP + -0x18)), iVar4 != 0
         )) {
        *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x18);
      }
      pvVar7 = (void *)(unaff_EBP + -0x70);
    }
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x34,pvVar7,uVar11);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_2bfdd2a9();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_2bfdd2b1();
    break;
  case 5:
    iVar4 = *(int *)(unaff_EBP + 0x10);
    CDC::CDC((CDC *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 2;
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar4 + 4);
    uVar11 = (**(code **)(unaff_EBP + -0x10))(unaff_EBP + -0x24,*(undefined4 *)(iVar4 + 8));
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    FUN_2bfdd302();
    break;
  case 6:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    goto LAB_2bfdd6d9;
  case 7:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10);
    goto LAB_2bfdd6d9;
  case 8:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    iVar4 = (int)*(short *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    uVar11 = (**(code **)(unaff_EBP + -0x10))(pCVar5,iVar4,uVar9);
    goto LAB_2bfdd6d9;
  case 9:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 10:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 0xb:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0x10));
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,uVar11);
    goto LAB_2bfdd6d9;
  case 0xc:
    (**(code **)(unaff_EBP + -0x10))();
    break;
  case 0xd:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc));
    break;
  case 0xe:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0xf:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0x10),*(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x10:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x11:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined2 *)(unaff_EBP + 0x10),
               *(uint *)(unaff_EBP + 0x10) >> 0x10);
    break;
  case 0x12:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x13:
    pHVar2 = *(HWND__ **)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    pCVar8 = CWnd::FromHandle(pHVar2);
    (**(code **)(unaff_EBP + -0x10))(*(HWND__ **)(extraout_ECX + 0x1c) == pHVar2,pCVar8,pCVar5);
    break;
  case 0x14:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x15:
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11);
    break;
  case 0x16:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    uVar11 = FromHandle(*(void **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(uVar11,uVar12,uVar9);
    break;
  case 0x17:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5);
    break;
  case 0x18:
    uVar9 = *(uint *)(unaff_EBP + 0x10) >> 0x10;
    uVar12 = (uint)*(ushort *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar12,uVar9);
    break;
  case 0x19:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10);
    uVar11 = *(undefined4 *)(unaff_EBP + -0x1c);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11,iVar4);
    break;
  case 0x1a:
    uVar11 = *(undefined4 *)(unaff_EBP + 0x10);
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0xc));
    (**(code **)(unaff_EBP + -0x10))(pCVar5,uVar11);
    break;
  case 0x1b:
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0xc),pCVar5);
    break;
  case 0x1c:
    uVar9 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
    (**(code **)(unaff_EBP + -0x10))(*(undefined2 *)(unaff_EBP + 0xc),pCVar5,uVar9);
    break;
  case 0x1d:
  case 0x1e:
    *(int *)(unaff_EBP + -0x18) = (int)*(short *)(unaff_EBP + 0xc);
    iVar4 = (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    if ((0x332 < DAT_2bfe9de0) &&
       ((*(int *)(unaff_EBP + -0x18) == 5 || (*(int *)(unaff_EBP + -0x18) == 4)))) {
      *(undefined4 *)(unaff_EBP + -0x38) = 2;
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + 0x10);
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(extraout_ECX + 0x1c);
        *(uint *)(unaff_EBP + -0x38) = (uint)(*(int *)(unaff_EBP + 8) == 0x115);
      }
      if ((*(int *)(unaff_EBP + -0x38) != 2) ||
         (iVar10 = _AfxCompareClassName(*(HWND__ **)(unaff_EBP + -0x28),"scrollbar"), iVar10 != 0))
      {
        *(undefined4 *)(unaff_EBP + -0x8c) = 0x1c;
        *(undefined4 *)(unaff_EBP + -0x88) = 0x10;
        GetScrollInfo(*(HWND *)(unaff_EBP + -0x28),*(int *)(unaff_EBP + -0x38),
                      (LPSCROLLINFO)(unaff_EBP + -0x8c));
        iVar4 = *(int *)(unaff_EBP + -0x74);
      }
    }
    if (*(int *)(pAVar6 + 0x10) == 0x1d) {
      pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + 0x10));
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4,pCVar5);
    }
    else {
      (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + -0x18),iVar4);
    }
    break;
  case 0x1f:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x20:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x21:
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    goto LAB_2bfdd6d9;
  case 0x22:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    uVar11 = (**(code **)(unaff_EBP + -0x10))
                       (*(undefined4 *)(unaff_EBP + -0x1c),
                        (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
    goto LAB_2bfdd6d9;
  case 0x23:
    uVar11 = (**(code **)(unaff_EBP + -0x10))();
    goto LAB_2bfdd6d9;
  case 0x24:
    (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x25:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x2a:
    uVar11 = (**(code **)(unaff_EBP + -0x10))(*(undefined4 *)(unaff_EBP + 0x10));
LAB_2bfdd6d9:
    *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
    break;
  case 0x2b:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
    break;
  case 0x30:
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
               *(undefined4 *)(unaff_EBP + 0x10));
    break;
  case 0x31:
    *(int *)(unaff_EBP + -0x1c) = (int)(short)*(undefined4 *)(unaff_EBP + 0x10);
    (**(code **)(unaff_EBP + -0x10))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x1c),
               (int)(short)((uint)*(undefined4 *)(unaff_EBP + 0x10) >> 0x10));
  }
switchD_2bfdd164_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  uVar11 = 1;
LAB_2bfdd1ce:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar11;
}

