
/* ==== FUN_2bfd2480 @ 2bfd2480 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2480(void)
 * body: 2bfd2480-2bfd25d0
 */

undefined4 FUN_2bfd2480(void)

{
  LRESULT LVar1;
  undefined4 *puVar2;
  LPSTR lpBuffer;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  LPSTR pCVar7;
  uint uVar8;
  uint uVar9;
  
  LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
  if (LVar1 != 0) {
    SendMessageA(DAT_2bfe7f6c,0x1009,0,0);
  }
  puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
  bVar6 = 0;
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x80);
  iVar3 = DAT_2bfe61d8;
  while (iVar3 != 0) {
    iVar3 = FUN_2bfd3be0(bVar6,lpBuffer,puVar2);
    if (iVar3 == 0) {
      uVar4 = (uint)bVar6;
      iVar3 = 0;
      uVar9 = 0;
      uVar8 = 0;
      pCVar7 = lpBuffer;
      LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
      CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe7f50,5,LVar1,pCVar7,uVar8,uVar9,iVar3,uVar4);
    }
    bVar6 = bVar6 + 1;
    iVar3 = (&DAT_2bfe61d8)[bVar6];
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar2);
  }
  LoadStringA(DAT_2bfe80a4,0x438,lpBuffer,0x80);
  CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe7f50,5,0,lpBuffer,0,0,0,-1);
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  uVar5 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,0);
  DAT_2bfe6140 = (WPARAM)(uVar5 == 0xffffffff);
  FUN_2bfde551(0x2bfe7f50);
  SetItem(&DAT_2bfe7f50,DAT_2bfe6140,0,8,0,0,3,3,0);
  SendMessageA(DAT_2bfe7f6c,0x1013,DAT_2bfe6140,1);
  return 1;
}


