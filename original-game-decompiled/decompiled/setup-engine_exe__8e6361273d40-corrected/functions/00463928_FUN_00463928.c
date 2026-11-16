
/* ==== FUN_00463928 @ 00463928 ==== 
 * signature: undefined __register FUN_00463928(void)
 * body: 00463928-00463a5b
 */

void FUN_00463928(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  char cVar4;
  short sVar5;
  undefined4 in_stack_ffffff9c;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  LPCSTR local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (LPCSTR)0x0;
  local_10 = 0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar1 = DAT_0047f0e8[2];
  if (iVar1 + -1 < 0) {
    *in_FS_OFFSET = uStack_38;
    pcStack_30 = FUN_00463ad0;
    pcStack_34 = (code *)0x463ac0;
    FUN_004034a4((int *)&local_20,4);
    pcStack_34 = (code *)0x463ac8;
    FUN_00403484((int *)&local_c);
    return;
  }
  local_8 = 0;
  pcStack_40 = thunk_FUN_00402ef4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_10 = iVar1;
  puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0e8,0);
  uVar3 = FUN_00466634(DAT_0047f138,DAT_0047f13c,DAT_0047f130,(int)puVar2);
  if ((char)uVar3 == '\0') goto LAB_00463a52;
  FUN_004688ac(8,local_8,extraout_ECX);
  FUN_004662ac((byte *)puVar2[0xb]);
  FUN_00467f7c(puVar2[1],(int *)&local_c);
  if ((*(byte *)((int)puVar2 + 0x4f) & 4) != 0) {
    FUN_00463840((undefined4 *)local_c,(int *)&local_14);
    FUN_00403518((int *)&local_c,(int)local_14);
  }
  if ((*(byte *)((int)puVar2 + 0x4f) & 2) == 0) {
LAB_004639ea:
    FUN_00467f7c(puVar2[2],(int *)&local_14);
    puVar9 = local_14;
    FUN_00467f7c(puVar2[3],(int *)&local_18);
    puVar8 = local_18;
    FUN_00467f7c(puVar2[4],(int *)&local_1c);
    uVar3 = puVar2[0x11];
    uVar6 = puVar2[0x12];
    cVar4 = (*(byte *)((int)puVar2 + 0x4f) & 1) != 0;
    in_stack_ffffff9c = CONCAT31((int3)((uint)uVar6 >> 8),*(undefined1 *)(puVar2 + 0x13));
    sVar5 = *(short *)((int)puVar2 + 0x4d);
    puVar7 = local_1c;
    FUN_00467f7c(puVar2[5],(int *)&local_20);
    FUN_004635dc((undefined4 *)*puVar2,local_20,local_c,sVar5,(char)in_stack_ffffff9c,cVar4,uVar6,
                 uVar3,puVar7,puVar8,puVar9,(int)puVar10);
  }
  else {
    uVar3 = FUN_0042ceec(local_c);
    if ((char)uVar3 != '\0') goto LAB_004639ea;
  }
  FUN_004662b4((byte *)puVar2[10]);
LAB_00463a52:
  *in_FS_OFFSET = in_stack_ffffff9c;
  FUN_00463a8c();
  return;
}


