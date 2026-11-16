
/* ==== FUN_00411bc8 @ 00411bc8 ==== 
 * signature: undefined __register FUN_00411bc8(int param_1, HMENU param_2)
 * body: 00411bc8-00411dcc
 */

void FUN_00411bc8(int param_1,HMENU param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  LPCSTR pCVar6;
  UINT_PTR uIDNewItem;
  uint uVar7;
  int *in_FS_OFFSET;
  byte bVar8;
  int iStack_5c;
  int iStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_38;
  MENUITEMINFOA local_34;
  
  puStack_48 = &stack0xfffffffc;
  local_38 = 0;
  local_34.hbmpItem = (HBITMAP)0x0;
  pcStack_4c = thunk_FUN_004030e8;
  iStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_50;
  puVar1 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_00411daf;
  FUN_00403518((int *)&local_34.hbmpItem,*(int *)(param_1 + 0x20));
  iVar3 = FUN_00412170(param_1);
  if (iVar3 < 1) {
    if (*(short *)(param_1 + 0x40) != 0) {
      iVar3 = *(int *)(param_1 + 0x44);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x44) == 0)) {
        uVar4 = FUN_00402c24(*(int **)(iVar3 + 4),0x41129c);
        if ((char)uVar4 != '\0') goto LAB_00411c60;
      }
      FUN_004115ac(*(ushort *)(param_1 + 0x40),&local_38);
      iStack_5c = local_38;
      FUN_004036b8((int *)&local_34.hbmpItem,3);
    }
  }
  else {
    local_34.hSubMenu = (HMENU)FUN_00411f80(param_1);
  }
LAB_00411c60:
  DVar5 = GetVersion();
  uVar2 = (ushort)DVar5 & 0xff;
  bVar8 = uVar2 == 4;
  if (uVar2 < 4) {
    FUN_00403708(*(uint **)(param_1 + 0x20),(uint *)(DelphiKnownData_00411ddb + 0x15));
    uVar7 = *(uint *)(&DAT_0047b294 + (bVar8 & 0x7f) * 4) |
            *(uint *)(&DAT_0047b288 + (uint)*(byte *)(param_1 + 0x2e) * 4) |
            *(uint *)(&DAT_0047b278 + (uint)*(byte *)(param_1 + 0x28) * 4) |
            *(uint *)(&DAT_0047b280 + (uint)*(byte *)(param_1 + 0x29) * 4);
    iVar3 = FUN_00412170(param_1);
    if (iVar3 < 1) {
      pCVar6 = FUN_004037bc((undefined *)local_34.hbmpItem);
      InsertMenuA(param_2,0xffffffff,uVar7 | 0x400,(uint)*(ushort *)(param_1 + 0x30),pCVar6);
      puVar1 = puStack_48;
    }
    else {
      pCVar6 = FUN_004037bc(*(undefined **)(param_1 + 0x20));
      uIDNewItem = FUN_00411f80(param_1);
      InsertMenuA(param_2,0xffffffff,uVar7 | 0x410,uIDNewItem,pCVar6);
      puVar1 = puStack_48;
    }
  }
  else {
    local_34.cbSize = 0x2c;
    local_34.fMask = 0x3f;
    FUN_00403708(*(uint **)(param_1 + 0x20),(uint *)(DelphiKnownData_00411ddb + 0x15));
    local_34.fType =
         *(uint *)(&DAT_0047b2c8 + (bVar8 & 0x7f) * 4) |
         *(uint *)(&DAT_0047b2c0 + (uint)*(byte *)(param_1 + 0x2b) * 4) |
         *(uint *)(&DAT_0047b29c + (uint)*(byte *)(param_1 + 0x2e) * 4);
    local_34.fState =
         *(uint *)(&DAT_0047b2a8 + (uint)*(byte *)(param_1 + 0x28) * 4) |
         *(uint *)(&DAT_0047b2b8 + (uint)*(byte *)(param_1 + 0x29) * 4) |
         *(uint *)(&DAT_0047b2b0 + (uint)*(byte *)(param_1 + 0x2a) * 4);
    local_34.wID = (UINT)*(ushort *)(param_1 + 0x30);
    local_34.hSubMenu = (HMENU)0x0;
    local_34.hbmpChecked = (HBITMAP)0x0;
    local_34.hbmpUnchecked = (HBITMAP)0x0;
    local_34.dwTypeData = FUN_004037bc((undefined *)local_34.hbmpItem);
    iVar3 = FUN_00412170(param_1);
    if (0 < iVar3) {
      local_34.hSubMenu = (HMENU)FUN_00411f80(param_1);
    }
    InsertMenuItemA(param_2,0xffffffff,1,&local_34);
    puVar1 = puStack_48;
  }
LAB_00411daf:
  puStack_48 = puVar1;
  *in_FS_OFFSET = iStack_5c;
  FUN_00403484(&local_38);
  FUN_00403484((int *)&local_34.hbmpItem);
  return;
}


