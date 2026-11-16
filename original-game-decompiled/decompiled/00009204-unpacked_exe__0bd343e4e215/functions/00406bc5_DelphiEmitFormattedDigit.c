
/* ==== DelphiEmitFormattedDigit @ 00406bc5 ==== 
 * signature: undefined DelphiEmitFormattedDigit(void)
 * body: 00406bc5-00406c09
 * note: Actual native CALL target with returning shared tail. Evidence: inventory/auxiliary-delphi-calls/00009204-unpacked_exe__0bd343e4e215/evidence.json
 */

/* Actual native CALL target with returning shared tail. Evidence:
   inventory/auxiliary-delphi-calls/00009204-unpacked_exe__0bd343e4e215/evidence.json */

void DelphiEmitFormattedDigit(void)

{
  char cVar1;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  cVar1 = *unaff_EBX;
  if (cVar1 == '\0') {
    if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00406c06;
    cVar1 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar1,DAT_0040e49b);
  }
  else {
    *unaff_EDI = cVar1;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[1] = DAT_0040e49a;
    }
  }
LAB_00406c06:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}


