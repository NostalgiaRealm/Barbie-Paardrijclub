
/* ==== FUN_00423c44 @ 00423c44 ==== 
 * signature: undefined __register FUN_00423c44(int param_1)
 * body: 00423c44-00423d7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423c44(int param_1)

{
  ATOM AVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  LPCSTR pCVar8;
  LPARAM lParam;
  undefined4 extraout_EDX;
  LPVOID pvVar9;
  HINSTANCE pHVar10;
  HMENU pHVar11;
  HWND pHVar12;
  int iVar13;
  int iVar14;
  tagWNDCLASSA tStack_2c;
  
  if (*(char *)(param_1 + 0x7e) == '\0') {
    puVar2 = FUN_0041f794();
    *(undefined1 **)(param_1 + 0x24) = puVar2;
    BVar3 = GetClassInfoA(DAT_0047e014,PTR_DelphiKnownData_00423a4c_0047b654,&tStack_2c);
    if (BVar3 == 0) {
      _DAT_0047b640 = DAT_0047e014;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_0047b630);
      if (AVar1 == 0) {
        uVar4 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf02c);
        FUN_004031a0(uVar4);
      }
    }
    uVar5 = GetSystemMetrics(0);
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    uVar5 = GetSystemMetrics(1);
    iVar7 = (int)uVar5 >> 1;
    if (iVar7 < 0) {
      iVar7 = iVar7 + (uint)((uVar5 & 1) != 0);
    }
    iVar14 = 0;
    iVar13 = 0;
    pHVar12 = (HWND)0x0;
    pHVar11 = (HMENU)0x0;
    pvVar9 = (LPVOID)0x0;
    pHVar10 = DAT_0047e014;
    pCVar8 = FUN_004037bc(*(undefined **)(param_1 + 0x6c));
    uVar4 = FUN_0040668c(PTR_DelphiKnownData_00423a4c_0047b654,pCVar8,0x94ca0000,pvVar9,pHVar10,
                         pHVar11,pHVar12,iVar13,iVar14,iVar7,iVar6);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    FUN_00403484((int *)(param_1 + 0x6c));
    *(undefined1 *)(param_1 + 0x7e) = 1;
    FUN_00423a1c(*(HWND *)(param_1 + 0x20),9);
    SetWindowLongA(*(HWND *)(param_1 + 0x20),-4,*(LONG *)(param_1 + 0x24));
    if (DAT_0047e5c0 != '\0') {
      lParam = FUN_00424548(param_1);
      SendMessageA(*(HWND *)(param_1 + 0x20),0x80,1,lParam);
    }
    pHVar11 = GetSystemMenu(*(HWND *)(param_1 + 0x20),0);
    DeleteMenu(pHVar11,0xf030,0);
    DeleteMenu(pHVar11,0xf000,0);
    if (DAT_0047e5c0 != '\0') {
      DeleteMenu(pHVar11,0xf010,0);
    }
  }
  return;
}


