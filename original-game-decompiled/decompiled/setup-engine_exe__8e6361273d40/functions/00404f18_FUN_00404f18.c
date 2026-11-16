
/* ==== FUN_00404f18 @ 00404f18 ==== 
 * signature: bool __register FUN_00404f18(UINT param_1)
 * body: 00404f18-0040502f
 */

bool FUN_00404f18(UINT param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  UINT UVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  DAT_0047e020 = param_1;
  if (DAT_0047e030 != '\0') {
    if (DAT_0047e414 == '\0') goto LAB_00404ff3;
    if ((DAT_0047e414 != '\x01') && (param_1 == 0)) goto LAB_00404ffe;
  }
  while (pcVar2 = DAT_0047e024, DAT_0047e024 != (code *)0x0) {
    DAT_0047e024 = (code *)0x0;
    (*pcVar2)();
  }
  if (DAT_0047e028 != 0) {
    pcVar6 = s_FRuntime_error_at_00000000_0047b073 + 0x11;
    UVar3 = DAT_0047e020;
    do {
      uVar1 = (ulonglong)UVar3;
      UVar3 = UVar3 / 10;
      *pcVar6 = (char)(uVar1 % 10) + '0';
      pcVar6 = pcVar6 + -1;
    } while (UVar3 != 0);
    pbVar7 = (byte *)(s_FRuntime_error_at_00000000_0047b073 + 0x1d);
    uVar4 = DAT_0047e028 - 0x40121c;
    do {
      *pbVar7 = DelphiKnownData_00405030[uVar4 & 0xf];
      pbVar7 = pbVar7 + -1;
      uVar4 = uVar4 >> 4;
    } while (uVar4 != 0);
    if (DAT_0047e031 == '\0') {
      MessageBoxA((HWND)0x0,s_FRuntime_error_at_00000000_0047b073 + 1,s_Error_0047b092,0);
    }
    else {
      puVar5 = (undefined *)FUN_00405498(&DAT_0047e204,s_FRuntime_error_at_00000000_0047b073 + 1);
      FUN_0040541b(puVar5);
    }
  }
  FUN_00404e24(&DAT_0047e038);
  FUN_00404e24(&DAT_0047e204);
  FUN_00401a98();
  if (DAT_0047e414 != '\0') {
LAB_00404ffe:
    FUN_004033a0();
    DAT_0047e414 = 0;
    return (bool)('\x01' - (DAT_0047e020 != 0));
  }
  FUN_004033a0();
LAB_00404ff3:
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0047e020);
}


