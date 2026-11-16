
/* ==== CRecentFileList::UpdateMenu @ 0041ea23 ==== 
 * signature: void __thiscall UpdateMenu(CRecentFileList * this, CCmdUI * param_1)
 * body: 0041ea23-0041ec98
 * note: Library Function - Single Match  public: virtual void __thiscall CRecentFileList::UpdateMenu(class CCmdUI *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CRecentFileList::UpdateMenu(class CCmdUI *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CRecentFileList::UpdateMenu(CRecentFileList *this,CCmdUI *param_1)

{
  byte bVar1;
  UINT_PTR uIDNewItem;
  LPCSTR lpNewItem;
  LPSTR lpString;
  UINT UVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  int *piVar5;
  int unaff_EBP;
  CString *pCVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *unaff_FS_OFFSET;
  int iVar9;
  UINT flags;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  piVar5 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  iVar7 = *piVar5;
  pCVar6 = (CString *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int **)(unaff_EBP + -0x10) = piVar5;
  if ((*(int *)(*(int *)pCVar6 + -8) == 0) && (iVar7 != 0)) {
    flags = 0;
    UVar2 = *(UINT *)(*(int *)(unaff_EBP + 8) + 4);
    iVar9 = 0x100;
    lpString = (LPSTR)FUN_0041b903(pCVar6,0x100);
    GetMenuStringA(*(HMENU *)(iVar7 + 4),UVar2,lpString,iVar9,flags);
    CString::ReleaseBuffer(pCVar6,-1);
  }
  if (*(int *)(**(int **)(*(int *)(unaff_EBP + -0x14) + 8) + -8) == 0) {
    if (*(int *)(*(int *)pCVar6 + -8) != 0) {
      (**(code **)(**(int **)(unaff_EBP + 8) + 0xc))(*(int *)pCVar6);
    }
    (**(code **)**(undefined4 **)(unaff_EBP + 8))(0);
  }
  else if (**(int **)(unaff_EBP + -0x10) != 0) {
    iVar7 = 0;
    piVar5 = (int *)(*(int *)(unaff_EBP + -0x14) + 4);
    *(int **)(unaff_EBP + -0x24) = piVar5;
    if (0 < *piVar5) {
      do {
        UVar2 = *(int *)(*(int *)(unaff_EBP + 8) + 4) + iVar7;
        iVar7 = iVar7 + 1;
        DeleteMenu(*(HMENU *)(**(int **)(unaff_EBP + -0x10) + 4),UVar2,0);
      } while (iVar7 < **(int **)(unaff_EBP + -0x24));
    }
    GetCurrentDirectoryA(0x104,(LPSTR)(unaff_EBP + -0x140));
    iVar7 = lstrlenA((LPCSTR)(unaff_EBP + -0x140));
    *(int *)(unaff_EBP + -0x28) = iVar7;
    *(undefined1 *)(unaff_EBP + -0x140 + iVar7) = 0x5c;
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    *(undefined1 *)(unaff_EBP + -0x140 + *(int *)(unaff_EBP + -0x28)) = 0;
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x18));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x1c));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    if (0 < **(int **)(unaff_EBP + -0x24)) {
      do {
        iVar7 = FUN_0041e91b(*(void **)(unaff_EBP + -0x14),(CString *)(unaff_EBP + -0x18),
                             *(int *)(unaff_EBP + -0x20),(LPCSTR)(unaff_EBP + -0x140),
                             *(int *)(unaff_EBP + -0x28),1);
        if (iVar7 == 0) break;
        pbVar8 = *(byte **)(unaff_EBP + -0x18);
        pbVar3 = (byte *)FUN_0041b903((void *)(unaff_EBP + -0x1c),*(int *)(pbVar8 + -8) * 2);
        bVar1 = *pbVar8;
        while (bVar1 != 0) {
          if (*pbVar8 == 0x26) {
            *pbVar3 = 0x26;
            pbVar3 = pbVar3 + 1;
          }
          bVar1 = *pbVar8;
          if ((*(byte *)((int)&DAT_0043c368 + bVar1 + 1) & 4) != 0) {
            pbVar8 = pbVar8 + 1;
            *pbVar3 = bVar1;
            pbVar3 = pbVar3 + 1;
          }
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar3 = bVar1;
          pbVar3 = pbVar3 + 1;
          bVar1 = *pbVar8;
        }
        *pbVar3 = 0;
        CString::ReleaseBuffer((CString *)(unaff_EBP + -0x1c),-1);
        wsprintfA((LPSTR)(unaff_EBP + -0x3c),"&%d ",
                  (uint)(*(int *)(*(int *)(unaff_EBP + -0x14) + 0x14) + 1 +
                        *(int *)(unaff_EBP + -0x20)) % 10);
        iVar7 = *(int *)(unaff_EBP + 8);
        uIDNewItem = *(UINT_PTR *)(iVar7 + 4);
        UVar2 = *(UINT *)(iVar7 + 8);
        *(UINT_PTR *)(iVar7 + 4) = uIDNewItem + 1;
        *(UINT *)(iVar7 + 8) = UVar2 + 1;
        pCVar6 = (CString *)
                 CString::CString((CString *)(unaff_EBP + -0x30),(char *)(unaff_EBP + -0x3c));
        *(undefined1 *)(unaff_EBP + -4) = 2;
        puVar4 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x2c),pCVar6);
        lpNewItem = (LPCSTR)*puVar4;
        iVar7 = **(int **)(unaff_EBP + -0x10);
        *(undefined1 *)(unaff_EBP + -4) = 3;
        InsertMenuA(*(HMENU *)(iVar7 + 4),UVar2,0x400,uIDNewItem,lpNewItem);
        *(undefined1 *)(unaff_EBP + -4) = 2;
        FUN_0041eca1();
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_0041ec99();
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
      } while (*(int *)(unaff_EBP + -0x20) < **(int **)(unaff_EBP + -0x24));
    }
    iVar7 = **(int **)(unaff_EBP + -0x10);
    piVar5 = (int *)(*(int *)(unaff_EBP + 8) + 8);
    *piVar5 = *piVar5 + -1;
    iVar9 = GetMenuItemCount(*(HMENU *)(iVar7 + 4));
    iVar7 = *(int *)(unaff_EBP + 8);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(int *)(iVar7 + 0x20) = iVar9;
    FUN_0041eca9();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0041ecbb();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


