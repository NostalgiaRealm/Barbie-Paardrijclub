
/* ==== FUN_0040619a @ 0040619a ==== 
 * signature: undefined __register FUN_0040619a(void)
 * body: 0040619a-004061f0
 */

void FUN_0040619a(void)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int unaff_EBP;
  byte *unaff_EDI;
  byte bVar5;
  
  bVar5 = 0;
  uVar1 = 3;
  bVar3 = DAT_0040f498;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar1 = 0x40f;
    bVar3 = DAT_0040f499;
  }
  if ((byte)uVar1 < bVar3) {
    bVar3 = (byte)uVar1;
  }
  pbVar4 = DelphiData_00406203 + (uint)(byte)(bVar3 + (char)((ushort)uVar1 >> 8)) * 5;
  iVar2 = 5;
  do {
    bVar3 = *pbVar4;
    if (bVar3 == 0x40) {
      return;
    }
    if (bVar3 == 0x24) {
      FUN_004061f1();
    }
    else if (bVar3 == 0x2a) {
      FUN_00406139();
    }
    else {
      *unaff_EDI = bVar3;
      unaff_EDI = unaff_EDI + (uint)bVar5 * -2 + 1;
    }
    pbVar4 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


