
/* ==== DelphiEmitFormattedDigit @ 00409c95 ==== 
 * signature: undefined DelphiEmitFormattedDigit(void)
 * body: 00409c95-00409cd9
 * note: Actual CALL target with RET; shared register/frame state is visible in native assembly and the explicit returning helper. /home/rick/Documents/Rebuilds/Barbie Paardrijclub/original-game-decompiled/decompiled/setup-engine_exe__8e6361273d40-native-runtime-abi/correction-inputs/evidence.json
 */

/* Actual CALL target with RET; shared register/frame state is visible in native assembly and the
   explicit returning helper. /home/rick/Documents/Rebuilds/Barbie
   Paardrijclub/original-game-decompiled/decompiled/setup-engine_exe__8e6361273d40-native-runtime-abi/correction-inputs/evidence.json
    */

void DelphiEmitFormattedDigit(void)

{
  char cVar1;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  cVar1 = *unaff_EBX;
  if (cVar1 == '\0') {
    if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00409cd6;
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


