
/* ==== FUN_0040619a @ 0040619a ==== 
 * signature: undefined __register FUN_0040619a(void)
 * body: 0040619a-004061f0
 */

void FUN_0040619a(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar6;
  
  bVar6 = 0;
  uVar2 = 3;
  bVar4 = DAT_0040f498;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar2 = 0x40f;
    bVar4 = DAT_0040f499;
  }
  if ((byte)uVar2 < bVar4) {
    bVar4 = (byte)uVar2;
  }
  pcVar5 = &UNK_00406203 + (uint)(byte)(bVar4 + (char)((ushort)uVar2 >> 8)) * 5;
  iVar3 = 5;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '@') {
      return;
    }
    if (cVar1 == '$') {
      FUN_004061f1();
    }
    else if (cVar1 == '*') {
      FUN_00406139();
    }
    else {
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + (uint)bVar6 * -2 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


