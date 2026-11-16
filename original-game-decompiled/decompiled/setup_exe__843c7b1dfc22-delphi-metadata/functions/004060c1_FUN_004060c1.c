
/* ==== FUN_004060c1 @ 004060c1 ==== 
 * signature: uint __register FUN_004060c1(void)
 * body: 004060c1-00406133
 */

uint FUN_004060c1(void)

{
  ulonglong uVar1;
  char cVar2;
  int extraout_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  uint local_4;
  
  bVar8 = 0;
  local_4 = 0x4060c6;
  FUN_00406055();
  local_4 = 0x4060cb;
  cVar2 = FUN_0040604c();
  *unaff_EDI = CONCAT11(DAT_0040f49b,cVar2);
  pcVar7 = (char *)(unaff_EDI + (uint)bVar8 * -2 + 1);
  do {
    local_4 = 0x4060dc;
    cVar2 = FUN_0040604c();
    pcVar6 = pcVar7 + (uint)bVar8 * -2 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar6;
  } while (extraout_ECX != 1);
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (3 < uVar3) {
    uVar3 = 0;
  }
  cVar2 = *(char *)(unaff_EBP + -0x19);
  uVar4 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  *pcVar6 = 'E';
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else if ((int)uVar4 < 0) {
    cVar2 = '-';
    uVar4 = -uVar4;
    goto LAB_0040610e;
  }
  cVar2 = '+';
LAB_0040610e:
  pcVar6[(uint)bVar8 * -2 + 1] = cVar2;
  puVar5 = &local_4;
  local_4 = uVar4;
  do {
    do {
      uVar1 = (ulonglong)uVar4;
      uVar4 = uVar4 / 10;
      *(char *)puVar5 = (char)(uVar1 % 10) + '0';
      puVar5 = (uint *)((int)puVar5 + 1);
      uVar3 = uVar3 - 1;
    } while (uVar4 != 0);
    pcVar7 = pcVar6 + (uint)bVar8 * -2 + 1 + (uint)bVar8 * -2 + 1;
  } while (0 < (int)uVar3);
  do {
    puVar5 = (uint *)((int)puVar5 + -1);
    *pcVar7 = *(char *)puVar5;
    pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
  } while (puVar5 != &local_4);
  return local_4;
}


