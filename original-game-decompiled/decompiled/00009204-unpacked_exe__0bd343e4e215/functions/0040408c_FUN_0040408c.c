
/* ==== FUN_0040408c @ 0040408c ==== 
 * signature: bool __register FUN_0040408c(UINT param_1)
 * body: 0040408c-004041a3
 */

bool FUN_0040408c(UINT param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  UINT UVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  DAT_0040e020 = param_1;
  if (DAT_0040e030 != '\0') {
    if (DAT_0040e414 == '\0') goto LAB_00404167;
    if ((DAT_0040e414 != '\x01') && (param_1 == 0)) goto LAB_00404172;
  }
  while (pcVar2 = DAT_0040e024, DAT_0040e024 != (code *)0x0) {
    DAT_0040e024 = (code *)0x0;
    (*pcVar2)();
  }
  if (DAT_0040e028 != 0) {
    pcVar6 = s_Runtime_error_at_00000000_0040d014 + 0x10;
    UVar3 = DAT_0040e020;
    do {
      uVar1 = (ulonglong)UVar3;
      UVar3 = UVar3 / 10;
      *pcVar6 = (char)(uVar1 % 10) + '0';
      pcVar6 = pcVar6 + -1;
    } while (UVar3 != 0);
    pbVar7 = (byte *)(s_Runtime_error_at_00000000_0040d014 + 0x1c);
    uVar4 = DAT_0040e028 - 0x401178;
    do {
      *pbVar7 = DelphiData_004041a4[uVar4 & 0xf];
      pbVar7 = pbVar7 + -1;
      uVar4 = uVar4 >> 4;
    } while (uVar4 != 0);
    if (DAT_0040e031 == '\0') {
      ImportThunk_004011ac((HWND)0x0,s_Runtime_error_at_00000000_0040d014,s_Error_0040d032,0);
    }
    else {
      puVar5 = (undefined *)FUN_00404634(&DAT_0040e204,s_Runtime_error_at_00000000_0040d014);
      FUN_004045b7(puVar5);
    }
  }
  FUN_00403f98(&DAT_0040e038);
  FUN_00403f98(&DAT_0040e204);
  FUN_004019d4();
  if (DAT_0040e414 != '\0') {
LAB_00404172:
    FUN_00403094();
    DAT_0040e414 = 0;
    return (bool)('\x01' - (DAT_0040e020 != 0));
  }
  FUN_00403094();
LAB_00404167:
                    /* WARNING: Subroutine does not return */
  ImportThunk_0040118c(DAT_0040e020);
}


