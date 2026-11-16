
/* ==== FUN_00409c74 @ 00409c74 ==== 
 * signature: undefined FUN_00409c74(void)
 * body: 00409c74-00409cd9
 */

/* WARNING: Possible PIC construction at 0x00409c7c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00409c81) */
/* WARNING: Removing unreachable block (ram,0x00409c86) */

void FUN_00409c74(void)

{
  char cVar1;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  if ((*(int *)(unaff_EBP + -0x28) == 0) || (-1 < *(int *)(unaff_EBP + -0x28))) {
    cVar1 = *unaff_EBX;
    if (cVar1 == '\0') {
      if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00409cd6;
      goto LAB_00409ca5;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    if (*(int *)(unaff_EBP + -0x1c) < *(int *)(unaff_EBP + -0x24)) goto LAB_00409cd6;
LAB_00409ca5:
    cVar1 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar1,DAT_0047e49b);
  }
  else {
    *unaff_EDI = cVar1;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[1] = DAT_0047e49a;
    }
  }
LAB_00409cd6:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}


