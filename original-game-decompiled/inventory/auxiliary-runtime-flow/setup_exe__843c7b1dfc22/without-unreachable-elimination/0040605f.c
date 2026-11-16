/* Supplemental reconstructed pseudocode for FUN_0040605f at 0040605f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0040605f, 004060c0]]
 */

uint FUN_0040605f(void)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  uint uStack_4;
  
  bVar9 = 0;
  uStack_4 = 0x406064;
  FUN_00406055();
  iVar4 = (int)*(short *)(unaff_EBP + -0x1c);
  bVar2 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar4) || (iVar4 < -3)) {
    iVar4 = 1;
    bVar2 = true;
LAB_00406094:
    pcVar7 = unaff_ESI + (uint)bVar9 * -2 + 1;
    if (*unaff_ESI != '\0') goto code_r0x00406099;
    uVar5 = CONCAT31(extraout_var,0x30);
    pcVar8 = unaff_EDI;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar8 = '0';
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
    goto LAB_004060b6;
  }
  if (0 < iVar4) goto LAB_00406094;
  *unaff_EDI = '0';
  if (*unaff_ESI == '\0') {
    return CONCAT31(extraout_var,0x30);
  }
  unaff_EDI[(uint)bVar9 * -2 + 1] = DAT_0040f49b;
  uVar5 = CONCAT31(extraout_var,0x30);
  pcVar7 = unaff_EDI + (uint)bVar9 * -2 + 1 + (uint)bVar9 * -2 + 1;
  for (iVar4 = -iVar4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar7 = '0';
    pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
  }
LAB_004060aa:
  while( true ) {
    cVar3 = *unaff_ESI;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar3);
    pcVar8 = pcVar7;
    if (cVar3 == '\0') break;
    *pcVar7 = cVar3;
    unaff_ESI = unaff_ESI + (uint)bVar9 * -2 + 1;
    pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
  }
LAB_004060b6:
  if (!bVar2) {
    return uVar5;
  }
  iVar4 = 0;
  cVar3 = *(char *)(unaff_EBP + -0x19);
  uVar5 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  pcVar7 = pcVar8 + (uint)bVar9 * -2 + 1;
  *pcVar8 = 'E';
  if (cVar3 == '\0') {
    uVar5 = 0;
LAB_00406108:
    pcVar8 = pcVar7;
    if (true) goto LAB_0040610f;
    cVar3 = '\0';
  }
  else {
    if (-1 < (int)uVar5) goto LAB_00406108;
    cVar3 = '-';
    uVar5 = -uVar5;
  }
  pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
  *pcVar7 = cVar3;
LAB_0040610f:
  puVar6 = &uStack_4;
  uStack_4 = uVar5;
  do {
    do {
      uVar1 = (ulonglong)uVar5;
      uVar5 = uVar5 / 10;
      *(char *)puVar6 = (char)(uVar1 % 10) + '0';
      puVar6 = (uint *)((int)puVar6 + 1);
      iVar4 = iVar4 + -1;
    } while (uVar5 != 0);
  } while (0 < iVar4);
  do {
    puVar6 = (uint *)((int)puVar6 + -1);
    *pcVar8 = *(char *)puVar6;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  } while (puVar6 != &uStack_4);
  return uStack_4;
code_r0x00406099:
  pcVar8 = unaff_EDI + (uint)bVar9 * -2 + 1;
  *unaff_EDI = *unaff_ESI;
  iVar4 = iVar4 + -1;
  unaff_ESI = pcVar7;
  unaff_EDI = pcVar8;
  if (iVar4 == 0) goto code_r0x0040609c;
  goto LAB_00406094;
code_r0x0040609c:
  unaff_ESI = pcVar7 + (uint)bVar9 * -2 + 1;
  cVar3 = *pcVar7;
  uVar5 = CONCAT31(extraout_var,cVar3);
  if (cVar3 != '\0') {
    uVar5 = CONCAT31(CONCAT21((short)((uint3)extraout_var >> 8),cVar3),DAT_0040f49b);
    pcVar7 = pcVar8 + (uint)bVar9 * -4 + 2;
    *(short *)pcVar8 = (short)uVar5;
    goto LAB_004060aa;
  }
  goto LAB_004060b6;
}

