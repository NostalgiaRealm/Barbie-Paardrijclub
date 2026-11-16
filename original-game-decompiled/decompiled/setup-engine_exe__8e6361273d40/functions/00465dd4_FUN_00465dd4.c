
/* ==== FUN_00465dd4 @ 00465dd4 ==== 
 * signature: undefined __register FUN_00465dd4(undefined4 param_1, undefined4 param_2)
 * body: 00465dd4-00465ea6
 */

void FUN_00465dd4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  WPARAM WVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x465def;
  piVar2 = TSelectLanguageForm_virtual_9
                     ((int *)(DelphiKnownData_00465c52 + 0x36),
                      CONCAT31((int3)((uint)param_2 >> 8),1),DAT_0047e624);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar7 = DAT_0047f0c8[2];
  pcStack_1c = (code *)&stack0xfffffffc;
  if (-1 < iVar7 + -1) {
    iVar6 = 0;
    pcStack_1c = (code *)&stack0xfffffffc;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0c8,iVar6);
      (**(code **)(**(int **)(piVar2[0x6c] + 0xfc) + 0x30))
                (*(int **)(piVar2[0x6c] + 0xfc),*(undefined4 *)(iVar3 + 4),iVar6);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  piVar1 = (int *)piVar2[0x6c];
  WVar4 = FUN_0040c5cc((int *)piVar1[0x3f],DAT_0047d060);
  FUN_0042a8a8(piVar1,WVar4);
  iVar7 = FUN_00423220(piVar2);
  if (iVar7 == 1) {
    piVar1 = (int *)piVar2[0x6c];
    uVar5 = FUN_0042a88c(piVar1);
    piVar1 = (int *)piVar1[0x3f];
    iVar7 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar5);
    FUN_00468ac8(iVar7);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00465eae;
  pcStack_20 = (code *)0x465ea6;
  TObject_Free(piVar2);
  return;
}


