
/* ==== FUN_00465da1 @ 00465da1 ==== 
 * signature: undefined FUN_00465da1(void)
 * body: 00465da1-00465da3
 */

/* WARNING: Instruction at (ram,0x00465e26) overlaps instruction at (ram,0x00465e22)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_00465da1(char *param_1,uint param_2,int param_3,undefined8 param_4,undefined4 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint *puVar1;
  ushort *puVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  WPARAM WVar10;
  undefined4 uVar11;
  short sVar12;
  undefined2 uVar13;
  int unaff_EBX;
  byte *pbVar14;
  undefined1 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puVar15;
  undefined1 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  int in_GS_OFFSET;
  byte in_CF;
  undefined4 uStack_5;
  undefined1 uStack_1;
  
  puVar1 = (uint *)(unaff_EBX + 0x65 + param_2 * 2);
  uVar5 = *puVar1;
  uVar7 = param_2 + *puVar1;
  sVar12 = (short)uVar7 + (ushort)in_CF;
  uVar4 = in(sVar12);
  *unaff_EDI = uVar4;
  puVar2 = (ushort *)(&stack0x00000065 + in_GS_OFFSET + param_3 * 2);
  sVar8 = ((ushort)unaff_ESI & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (ushort)(0 < sVar8) * sVar8;
  out(*unaff_ESI,sVar12);
  if (0 >= sVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar15 = unaff_ESI + 6;
  out(*(undefined4 *)(unaff_ESI + 2),sVar12);
  if (CARRY4(param_2,uVar5) || CARRY4(uVar7,(uint)in_CF)) {
    *param_1 = *param_1 + (char)param_1;
LAB_00465e10:
    do {
      iVar9 = FUN_0040b954(DAT_0047f0c8,unaff_EBX);
      piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + -8) + 0x1b0) + 0xfc);
      (**(code **)(*piVar6 + 0x30))(piVar6,*(undefined4 *)(iVar9 + 4),unaff_EBX);
      unaff_EBX = unaff_EBX + 1;
      puVar15 = puVar15 + -1;
    } while (puVar15 != (undefined1 *)0x0);
  }
  else {
    puVar15[(int)param_1 * 2] = (char)unaff_EBX;
    pbVar14 = (byte *)(unaff_EBX + 1);
    *(char *)((uint)param_1 & 0xffffff0c) =
         *(char *)((uint)param_1 & 0xffffff0c) + (char)((uint)pbVar14 >> 8);
    bVar3 = *pbVar14;
    *pbVar14 = *pbVar14 + (byte)param_3;
    uVar4 = in(sVar12);
    unaff_EDI[1] = uVar4;
    puVar15 = (undefined1 *)CONCAT31((undefined3)param_4,(char)((uint)pbVar14 >> 0x18));
    uVar13 = (undefined2)((ulonglong)param_6 >> 0x18);
    out(*puVar15,uVar13);
    out(*(undefined4 *)(puVar15 + 2),uVar13);
    if (CARRY1(bVar3,(byte)param_3)) goto code_r0x00465e3c;
    *param_7._3_4_ = *param_7._3_4_ + (char)((ulonglong)param_7 >> 0x18);
    unaff_EBP = (undefined1 *)((int)&param_7 + 3);
    TSelectLanguageForm_virtual_9
              ((int *)(DelphiMetadata_00465c58 + 0x30),
               CONCAT31((int3)((ulonglong)param_6 >> 0x20),1),DAT_0047e624);
    uStack_1 = 0xa7;
    uStack_5 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_5;
    puVar15 = (undefined1 *)DAT_0047f0c8[2];
    if (-1 < (int)(puVar15 + -1)) {
      unaff_EBX = 0;
      unaff_EBP = (undefined1 *)((int)&param_7 + 3);
      goto LAB_00465e10;
    }
  }
  param_7._3_4_ = *(char **)(unaff_EBP + -8);
  param_4._3_4_ = unaff_EBP;
code_r0x00465e3c:
  piVar6 = *(int **)(param_7._3_4_ + 0x1b0);
  WVar10 = FUN_0040c5cc((int *)piVar6[0x3f],DAT_0047d060);
  FUN_0042a8a8(piVar6,WVar10);
  iVar9 = FUN_00423220(*(int **)(param_4._3_4_ + -8));
  param_4._3_4_[-1] = iVar9 == 1;
  if (param_4._3_4_[-1] != '\0') {
    piVar6 = *(int **)(*(int *)(param_4._3_4_ + -8) + 0x1b0);
    uVar11 = FUN_0042a88c(piVar6);
    piVar6 = (int *)piVar6[0x3f];
    iVar9 = (**(code **)(*piVar6 + 0x14))(piVar6,uVar11);
    FUN_00468ac8(iVar9);
  }
  *in_FS_OFFSET = uStack_5;
  uStack_1 = 0xa6;
  TObject_Free(*(int **)(param_4._3_4_ + -8));
  return;
}


