
/* ==== FUN_00409c74 @ 00409c74 ==== 
 * signature: undefined FUN_00409c74(void)
 * body: 00409c74-00409c94
 */

void FUN_00409c74(void)

{
  int *piVar1;
  char cVar2;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar3;
  
  bVar3 = 0;
  if (*(int *)(unaff_EBP + -0x28) == 0) {
code_r0x00409c95:
    cVar2 = *unaff_EBX;
    if (cVar2 == '\0') {
      if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00409cd6;
      goto LAB_00409ca5;
    }
  }
  else {
    if (-1 < *(int *)(unaff_EBP + -0x28)) {
      do {
        DelphiEmitFormattedDigit();
        piVar1 = (int *)(unaff_EBP + -0x28);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      goto code_r0x00409c95;
    }
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    if (*(int *)(unaff_EBP + -0x1c) < *(int *)(unaff_EBP + -0x24)) goto LAB_00409cd6;
LAB_00409ca5:
    cVar2 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar2,DAT_0047e49b);
  }
  else {
    *unaff_EDI = cVar2;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[(uint)bVar3 * -2 + 1] = DAT_0047e49a;
    }
  }
LAB_00409cd6:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}


