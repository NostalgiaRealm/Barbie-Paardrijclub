
/* ==== CWnd::FilterToolTipMessage @ 004098bb ==== 
 * signature: void __thiscall FilterToolTipMessage(CWnd * this, tagMSG * param_1)
 * body: 004098bb-00409b17;00409b2b-00409bfa
 * note: Library Function - Single Match  public: void __thiscall CWnd::FilterToolTipMessage(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::FilterToolTipMessage(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::FilterToolTipMessage(CWnd *this,tagMSG *param_1)

{
  CNoTrackObject *pCVar1;
  byte bVar2;
  undefined4 uVar3;
  SHORT SVar4;
  CWnd *pCVar5;
  HWND pHVar6;
  CNoTrackObject *pCVar7;
  HWND__ *pHVar8;
  CWnd *pCVar9;
  CToolTipCtrl *this_00;
  int iVar10;
  LRESULT LVar11;
  int *piVar12;
  int extraout_ECX;
  CToolTipCtrl *this_01;
  int unaff_EBP;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  bVar2 = *(byte *)(extraout_ECX + 0x24);
  iVar10 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  if (((((bVar2 & 1) == 0) ||
       ((((iVar10 != 0x200 && (iVar10 != 0xa0)) && (iVar10 != 0x202)) &&
        ((iVar10 != 0x205 && (iVar10 != 0x208)))))) || (SVar4 = GetKeyState(1), SVar4 < 0)) ||
     ((SVar4 = GetKeyState(2), SVar4 < 0 || (SVar4 = GetKeyState(4), SVar4 < 0))))
  goto LAB_00409be9;
  pCVar5 = FromHandle((HWND__ *)**(undefined4 **)(unaff_EBP + 8));
  while (pCVar5 != (CWnd *)0x0) {
    if (pCVar5 == *(CWnd **)(unaff_EBP + -0x10)) goto LAB_00409967;
    if (((byte)pCVar5[0x24] & 1) != 0) break;
    pHVar6 = GetParent(*(HWND *)(pCVar5 + 0x1c));
    pCVar5 = FromHandle(pHVar6);
  }
  if (pCVar5 != *(CWnd **)(unaff_EBP + -0x10)) goto LAB_00409be9;
LAB_00409967:
  pCVar7 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  pCVar1 = pCVar7 + 0xcc;
  *(CNoTrackObject **)(unaff_EBP + -0x18) = pCVar7;
  this_01 = *(CToolTipCtrl **)pCVar1;
  pCVar5 = GetParentOwner(*(CWnd **)(unaff_EBP + -0x10));
  if (this_01 == (CToolTipCtrl *)0x0) {
LAB_004099c5:
    this_01 = (CToolTipCtrl *)0x0;
    this_00 = FUN_0041ba64(0x58);
    *(CToolTipCtrl **)(unaff_EBP + -0x14) = this_00;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this_00 != (CToolTipCtrl *)0x0) {
      this_01 = (CToolTipCtrl *)CToolTipCtrl::CToolTipCtrl(this_00);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar10 = CToolTipCtrl::Create(this_01,pCVar5,1);
    if (iVar10 == 0) {
      if (this_01 != (CToolTipCtrl *)0x0) {
        (**(code **)(*(int *)this_01 + 4))(1);
      }
      goto LAB_00409be9;
    }
    SendMessageA(*(HWND *)(this_01 + 0x1c),0x401,0,0);
    *(CToolTipCtrl **)pCVar1 = this_01;
  }
  else {
    pHVar8 = *(HWND__ **)(this_01 + 0x20);
    if (pHVar8 == (HWND__ *)0x0) {
      pHVar8 = GetParent(*(HWND *)(this_01 + 0x1c));
    }
    pCVar9 = FromHandle(pHVar8);
    if (pCVar9 != pCVar5) {
      (**(code **)(*(int *)this_01 + 0x60))();
      if (this_01 != (CToolTipCtrl *)0x0) {
        (**(code **)(*(int *)this_01 + 4))(1);
      }
      this_01 = (CToolTipCtrl *)0x0;
      *(int *)pCVar1 = 0;
    }
    if (this_01 == (CToolTipCtrl *)0x0) goto LAB_004099c5;
  }
  _memset((void *)(unaff_EBP + -0x50),0,0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x28;
  *(undefined4 *)(unaff_EBP + -0x4c) = 1;
  uVar3 = *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x1c);
  *(undefined4 *)(unaff_EBP + -0x48) = uVar3;
  *(undefined4 *)(unaff_EBP + -0x44) = uVar3;
  LVar11 = SendMessageA(*(HWND *)(this_01 + 0x1c),0x408,0,unaff_EBP + -0x50);
  if (LVar11 == 0) {
    SendMessageA(*(HWND *)(this_01 + 0x1c),0x404,0,unaff_EBP + -0x50);
  }
  uVar3 = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
  *(undefined4 *)(unaff_EBP + -0x24) = uVar3;
  ScreenToClient(*(HWND *)(*(int *)(unaff_EBP + -0x10) + 0x1c),(LPPOINT)(unaff_EBP + -0x28));
  _memset((void *)(unaff_EBP + -0x78),0,0x28);
  *(undefined4 *)(unaff_EBP + -0x78) = 0x28;
  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x6c))
                     (*(undefined4 *)(unaff_EBP + -0x28),*(undefined4 *)(unaff_EBP + -0x24),
                      unaff_EBP + -0x78);
  *(int *)(unaff_EBP + -0x14) = iVar10;
  *(uint *)(unaff_EBP + -0x20) = (iVar10 == -1) - 1 & *(uint *)(unaff_EBP + -0x10);
  piVar12 = (int *)(*(int *)(unaff_EBP + -0x18) + 0xd4);
  *(int **)(unaff_EBP + -0x1c) = piVar12;
  if ((*piVar12 == *(int *)(unaff_EBP + -0x14)) &&
     (*(int *)(*(int *)(unaff_EBP + -0x18) + 0xd0) == *(int *)(unaff_EBP + -0x20))) {
    if (*(int *)(unaff_EBP + -0x14) != -1) {
      RelayToolTipMessage(this_01,*(tagMSG **)(unaff_EBP + 8));
    }
  }
  else {
    if (*(int *)(unaff_EBP + -0x14) != -1) {
      puVar13 = (undefined4 *)(unaff_EBP + -0x78);
      puVar15 = (undefined4 *)(unaff_EBP + -0x50);
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      }
      *(uint *)(unaff_EBP + -0x4c) = *(uint *)(unaff_EBP + -0x74) & 0x3fffffff;
      SendMessageA(*(HWND *)(this_01 + 0x1c),0x404,0,unaff_EBP + -0x50);
      if (((*(byte *)(unaff_EBP + -0x71) & 0x40) != 0) ||
         (iVar10 = IsTopParentActive(*(CWnd **)(unaff_EBP + -0x10)), iVar10 != 0)) {
        SendMessageA(*(HWND *)(this_01 + 0x1c),0x401,1,0);
        ::SetWindowPos(*(HWND *)(this_01 + 0x1c),(HWND)0x0,0,0,0,0,0x13);
      }
    }
    RelayToolTipMessage(this_01,*(tagMSG **)(unaff_EBP + 8));
    piVar12 = (int *)(*(int *)(unaff_EBP + -0x18) + 0xd8);
    if (*piVar12 == 0x28) {
      SendMessageA(*(HWND *)(this_01 + 0x1c),0x405,0,(LPARAM)piVar12);
    }
    puVar13 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0xd0) = *(undefined4 *)(unaff_EBP + -0x20);
    *puVar13 = *(undefined4 *)(unaff_EBP + -0x14);
    piVar14 = (int *)(unaff_EBP + -0x78);
    for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar12 = piVar12 + 1;
    }
  }
  if (*(int *)(unaff_EBP + -0x54) != -1) {
    _free(*(void **)(unaff_EBP + -0x54));
  }
LAB_00409be9:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


