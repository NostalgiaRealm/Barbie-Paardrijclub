
/* ==== FUN_0040993a @ 0040993a ==== 
 * signature: undefined __register FUN_0040993a(void)
 * body: 0040993a-00409990
 */

void FUN_0040993a(void)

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
  bVar3 = DAT_0047e498;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar1 = 0x40f;
    bVar3 = DAT_0047e499;
  }
  if ((byte)uVar1 < bVar3) {
    bVar3 = (byte)uVar1;
  }
  pbVar4 = DelphiKnownData_004099a3 + (uint)(byte)(bVar3 + (char)((ushort)uVar1 >> 8)) * 5;
  iVar2 = 5;
  do {
    bVar3 = *pbVar4;
    if (bVar3 == 0x40) {
      return;
    }
    if (bVar3 == 0x24) {
      FUN_00409991();
    }
    else if (bVar3 == 0x2a) {
      FUN_004098d9();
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


