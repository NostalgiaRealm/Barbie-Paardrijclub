
/* ==== FUN_00403e58 @ 00403e58 ==== 
 * signature: bool __register FUN_00403e58(UINT param_1)
 * body: 00403e58-00403f6f
 */

bool FUN_00403e58(UINT param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  UINT UVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  DAT_0040f020 = param_1;
  if (DAT_0040f030 != '\0') {
    if (DAT_0040f414 == '\0') goto LAB_00403f33;
    if ((DAT_0040f414 != '\x01') && (param_1 == 0)) goto LAB_00403f3e;
  }
  while (pcVar2 = DAT_0040f024, DAT_0040f024 != (code *)0x0) {
    DAT_0040f024 = (code *)0x0;
    (*pcVar2)();
  }
  if (DAT_0040f028 != 0) {
    pcVar6 = s_Runtime_error_at_00000000_0040d014 + 0x10;
    UVar3 = DAT_0040f020;
    do {
      uVar1 = (ulonglong)UVar3;
      UVar3 = UVar3 / 10;
      *pcVar6 = (char)(uVar1 % 10) + '0';
      pcVar6 = pcVar6 + -1;
    } while (UVar3 != 0);
    pbVar7 = (byte *)(s_Runtime_error_at_00000000_0040d014 + 0x1c);
    uVar4 = DAT_0040f028 - 0x401178;
    do {
      *pbVar7 = DelphiData_00403f70[uVar4 & 0xf];
      pbVar7 = pbVar7 + -1;
      uVar4 = uVar4 >> 4;
    } while (uVar4 != 0);
    if (DAT_0040f031 == '\0') {
      ImportThunk_004011b4((HWND)0x0,s_Runtime_error_at_00000000_0040d014,s_Error_0040d032,0);
    }
    else {
      puVar5 = (undefined *)FUN_004042a4(&DAT_0040f204,s_Runtime_error_at_00000000_0040d014);
      FUN_00404227(puVar5);
    }
  }
  FUN_00403d98(&DAT_0040f038);
  FUN_00403d98(&DAT_0040f204);
  FUN_004019dc();
  if (DAT_0040f414 != '\0') {
LAB_00403f3e:
    FUN_00403098();
    DAT_0040f414 = 0;
    return (bool)('\x01' - (DAT_0040f020 != 0));
  }
  FUN_00403098();
LAB_00403f33:
                    /* WARNING: Subroutine does not return */
  ImportThunk_0040118c(DAT_0040f020);
}


