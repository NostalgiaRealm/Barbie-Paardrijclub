
/* ==== recovered_shared_tail_024a @ 1000:024a ==== 
 * signature: undefined recovered_shared_tail_024a(void)
 * body: 1000:024a-1000:0256
 * note: MOV stack arguments and LDS followed by existing shared conversion tail; function boundary inferred. Analyst recovery name; not an authored symbol.
 */

/* MOV stack arguments and LDS followed by existing shared conversion tail; function boundary
   inferred. Analyst recovery name; not an authored symbol. */

byte * recovered_shared_tail_024a(void)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char in_BL;
  int iVar11;
  int unaff_BP;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  bool bVar15;
  char cVar7;
  
                    /* MOV stack arguments and LDS followed by existing shared conversion tail;
                       function boundary inferred */
  uVar3 = *(uint *)(unaff_BP + 0xe);
  iVar11 = *(int *)(unaff_BP + 6);
  uVar9 = *(uint *)(unaff_BP + 8);
  pbVar5 = (byte *)*(undefined4 *)(unaff_BP + 10);
  uVar14 = (undefined2)((ulong)pbVar5 >> 0x10);
  pbVar13 = (byte *)pbVar5;
  pbVar12 = pbVar13;
  if (((in_BL != '\0') && (uVar3 == 10)) && ((int)uVar9 < 0)) {
    pbVar13 = pbVar13 + 1;
    *pbVar5 = 0x2d;
    bVar15 = iVar11 != 0;
    iVar11 = -iVar11;
    uVar9 = -(uVar9 + bVar15);
    pbVar12 = pbVar13;
  }
  do {
    uVar10 = 0;
    uVar8 = uVar9;
    if (uVar9 != 0) {
      uVar8 = uVar9 / uVar3;
      uVar10 = uVar9 % uVar3;
    }
    uVar4 = CONCAT22(uVar10,iVar11);
    iVar11 = (int)(uVar4 / uVar3);
    cVar7 = (char)(uVar4 % (ulong)uVar3);
    bVar6 = cVar7 + 0x30;
    if (0x39 < bVar6) {
      bVar6 = cVar7 + 0x57;
    }
    pbVar2 = pbVar13;
    pbVar13 = pbVar13 + 1;
    *pbVar2 = bVar6;
    uVar9 = uVar8;
  } while (uVar8 != 0 || iVar11 != 0);
  *pbVar13 = 0;
  do {
    pbVar13 = pbVar13 + -1;
    LOCK();
    bVar6 = *pbVar13;
    *pbVar13 = *pbVar12;
    UNLOCK();
    *pbVar12 = bVar6;
    pbVar1 = pbVar12 + 2;
    pbVar12 = pbVar12 + 1;
  } while (pbVar1 < pbVar13);
  return pbVar5;
}


