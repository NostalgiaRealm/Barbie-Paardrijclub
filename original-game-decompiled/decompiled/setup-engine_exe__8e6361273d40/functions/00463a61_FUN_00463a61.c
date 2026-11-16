
/* ==== FUN_00463a61 @ 00463a61 ==== 
 * signature: undefined __register FUN_00463a61(void)
 * body: 00463a61-00463a8b
 */

void FUN_00463a61(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  char cVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  short sVar5;
  undefined4 in_stack_ffffffd4;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uStack_c;
  code *pcStack_8;
  
  piVar2 = (int *)FUN_00409084();
  uVar3 = FUN_00402c24(piVar2,0x406760);
  if ((char)uVar3 == '\0') {
    FUN_00424a80(DAT_0047e624,0);
  }
  else {
    FUN_004031bc();
  }
  FUN_00403210();
  FUN_00460b5c();
  FUN_0046098c((uint *)0x0,'\0');
  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
  piVar2 = (int *)(unaff_EBP + -0xc);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_00463ad0;
    uStack00000004 = 0x463ac0;
    FUN_004034a4((int *)(unaff_EBP + -0x1c),4);
    uStack00000004 = 0x463ac8;
    FUN_00403484((int *)(unaff_EBP + -8));
    return;
  }
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  puVar1 = (undefined4 *)FUN_0040b954(DAT_0047f0e8,*(int *)(unaff_EBP + -4));
  uVar3 = FUN_00466634(DAT_0047f138,DAT_0047f13c,DAT_0047f130,(int)puVar1);
  if ((char)uVar3 == '\0') goto LAB_00463a52;
  FUN_004688ac(8,*(int *)(unaff_EBP + -4),extraout_ECX);
  FUN_004662ac((byte *)puVar1[0xb]);
  FUN_00467f7c(puVar1[1],(int *)(unaff_EBP + -8));
  if ((*(byte *)((int)puVar1 + 0x4f) & 4) != 0) {
    FUN_00463840(*(undefined4 **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
    FUN_00403518((int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x10));
  }
  if ((*(byte *)((int)puVar1 + 0x4f) & 2) == 0) {
LAB_004639ea:
    iVar10 = unaff_EBP;
    FUN_00467f7c(puVar1[2],(int *)(unaff_EBP + -0x10));
    puVar9 = *(undefined **)(unaff_EBP + -0x10);
    FUN_00467f7c(puVar1[3],(int *)(unaff_EBP + -0x14));
    puVar8 = *(undefined **)(unaff_EBP + -0x14);
    FUN_00467f7c(puVar1[4],(int *)(unaff_EBP + -0x18));
    puVar7 = *(undefined **)(unaff_EBP + -0x18);
    uVar3 = puVar1[0x11];
    uVar6 = puVar1[0x12];
    cVar4 = (*(byte *)((int)puVar1 + 0x4f) & 1) != 0;
    in_stack_ffffffd4 = CONCAT31((int3)((uint)uVar6 >> 8),*(undefined1 *)(puVar1 + 0x13));
    sVar5 = *(short *)((int)puVar1 + 0x4d);
    FUN_00467f7c(puVar1[5],(int *)(unaff_EBP + -0x1c));
    FUN_004635dc((undefined4 *)*puVar1,*(undefined **)(unaff_EBP + -0x1c),
                 *(undefined **)(unaff_EBP + -8),sVar5,(char)in_stack_ffffffd4,cVar4,uVar6,uVar3,
                 puVar7,puVar8,puVar9,iVar10);
  }
  else {
    uVar3 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -8));
    if ((char)uVar3 != '\0') goto LAB_004639ea;
  }
  FUN_004662b4((byte *)puVar1[10]);
LAB_00463a52:
  *in_FS_OFFSET = in_stack_ffffffd4;
  FUN_00463a8c();
  return;
}


