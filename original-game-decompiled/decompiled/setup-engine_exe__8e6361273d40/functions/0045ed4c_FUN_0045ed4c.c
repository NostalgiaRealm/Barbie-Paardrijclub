
/* ==== FUN_0045ed4c @ 0045ed4c ==== 
 * signature: undefined __register FUN_0045ed4c(void)
 * body: 0045ed4c-0045ef2f
 */

void FUN_0045ed4c(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 **ppuVar7;
  ushort uVar8;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  longlong local_18;
  uint local_10 [2];
  undefined1 local_5;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_20 = (undefined4 *)0x0;
  local_24 = 0;
  local_34 = 0;
  local_28 = (char *)0x0;
  local_1c = 0;
  pcStack_48 = thunk_FUN_004030e8;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_5 = 0;
  TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c4),(int *)&local_28);
  FUN_004074a4(local_28,&local_24);
  FUN_0042d548(local_24,(int *)&local_20);
  bVar2 = FUN_00456c68((undefined *)local_20,(longlong *)local_10,&local_18);
  if (bVar2) {
    iVar3 = FUN_00430ce0(local_10,(uint *)&DAT_0047eec0);
    if (iVar3 < 0) {
      uVar8 = 0x104;
      ppuVar7 = &local_20;
      FUN_0045b290((longlong *)&DAT_0047eec0,&local_24);
      local_30 = local_24;
      FUN_0045b290((longlong *)local_10,&local_34);
      local_2c = local_34;
      FUN_00454a28(0x25,(int)&local_30,1,(int *)ppuVar7);
      iVar3 = FUN_0042cd18((undefined *)local_20,DAT_0047ec04,
                           CONCAT31((int3)((uint)extraout_ECX >> 8),1),uVar8);
      if (iVar3 != 6) goto LAB_0045ef05;
    }
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x2c0) + 0x10))();
  if (iVar3 < 1) {
    local_5 = 1;
  }
  else {
    FUN_00403484(&local_1c);
    iVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x240) + 0xfc) +
                        0x10))();
    if (-1 < iVar3 + -1) {
      iVar6 = 0;
      do {
        bVar2 = FUN_0044ae3c(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x240),iVar6);
        if (!bVar2) {
          puVar4 = (undefined4 *)
                   FUN_0044aecc(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x240),iVar6);
          if ((*(byte *)((int)puVar4 + 0x35) & 4) == 0) {
            piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x2c0);
            iVar5 = (**(code **)(*piVar1 + 0x48))(piVar1,*puVar4);
            if (iVar5 != -1) {
              if (local_1c != 0) {
                FUN_00403600(&local_1c,(undefined4 *)(DelphiKnownData_0045ef41 + 0xb));
              }
              FUN_00467f7c(puVar4[1],(int *)&local_20);
              FUN_00403600(&local_1c,local_20);
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (local_1c != 0) {
      uVar8 = 4;
      FUN_00454a58(100,local_1c,(int *)&local_20);
      iVar3 = FUN_0042cd18((undefined *)local_20,DAT_0047ed00,
                           CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1),uVar8);
      if (iVar3 != 6) goto LAB_0045ef05;
    }
    local_5 = 1;
  }
LAB_0045ef05:
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0045ef37;
  pcStack_48 = (code *)0x45ef1a;
  FUN_00403484(&local_34);
  pcStack_48 = (code *)0x45ef22;
  FUN_00403484((int *)&local_28);
  pcStack_48 = (code *)0x45ef2f;
  FUN_004034a4(&local_24,3);
  return;
}


