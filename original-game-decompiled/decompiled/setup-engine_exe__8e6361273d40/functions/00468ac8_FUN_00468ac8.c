
/* ==== FUN_00468ac8 @ 00468ac8 ==== 
 * signature: undefined __register FUN_00468ac8(int param_1)
 * body: 00468ac8-00468c7e
 */

void FUN_00468ac8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  
  bVar11 = 0;
  if (param_1 != DAT_0047d060) {
    puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0c8,param_1);
    uVar3 = FUN_004035f8(puVar2[6]);
    piVar4 = (int *)FUN_004037c8(puVar2 + 6);
    FUN_00454b00(piVar4,uVar3);
    DAT_0047d060 = param_1;
    FUN_00403bcc((VARIANTARG *)&DAT_0047f08c,(char *)(DelphiKnownData_00430d7e + 2));
    puVar8 = puVar2;
    puVar9 = &DAT_0047f08c;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
      puVar9 = puVar9 + (uint)bVar11 * -2 + 1;
    }
    FUN_00403bd8((int)(puVar9 + -0xf),0x430d80);
    if (puVar2[7] == 0) {
      FUN_004034d4(&DAT_0047f110,DAT_0047efc4);
    }
    else {
      FUN_004034d4(&DAT_0047f110,(undefined4 *)puVar2[7]);
    }
    if (puVar2[8] == 0) {
      FUN_004034d4(&DAT_0047f114,DAT_0047efc8);
    }
    else {
      FUN_004034d4(&DAT_0047f114,(undefined4 *)puVar2[8]);
    }
    if (puVar2[9] == 0) {
      FUN_004034d4(&DAT_0047f118,DAT_0047efcc);
    }
    else {
      FUN_004034d4(&DAT_0047f118,(undefined4 *)puVar2[9]);
    }
    pcVar5 = FUN_004037bc(DAT_0047ecbc);
    FUN_0042cc48(0,pcVar5);
    pcVar5 = FUN_004037bc(DAT_0047ebe0);
    FUN_0042cc48(CONCAT31((int3)((uint)pcVar5 >> 8),1),pcVar5);
    pcVar5 = FUN_004037bc(DAT_0047ec68);
    FUN_0042cc48(CONCAT31((int3)((uint)pcVar5 >> 8),2),pcVar5);
    pcVar5 = FUN_004037bc(DAT_0047ec68);
    FUN_0042cc48(CONCAT31((int3)((uint)pcVar5 >> 8),3),pcVar5);
    FUN_00424694(DAT_0047e624,DAT_0047ed90);
    iVar7 = DAT_0047f0d0[2];
    if (-1 < iVar7 + -1) {
      iVar10 = 0;
      do {
        iVar6 = FUN_0040b954(DAT_0047f0d0,iVar10);
        cVar1 = *(char *)(iVar6 + 0x25);
        if (cVar1 == '\x01') {
          FUN_004034d4((int *)(iVar6 + 4),DAT_0047eca4);
        }
        else if (cVar1 == '\x02') {
          FUN_004034d4((int *)(iVar6 + 4),DAT_0047ebc8);
        }
        else if (cVar1 == '\x03') {
          FUN_004034d4((int *)(iVar6 + 4),DAT_0047ebe8);
        }
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (DAT_0047eeec != '\0') {
      SendNotifyMessageA(DAT_0047eef0,0x496,0x2711,param_1);
    }
  }
  return;
}


