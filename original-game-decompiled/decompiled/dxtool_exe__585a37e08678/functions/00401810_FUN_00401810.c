
/* ==== FUN_00401810 @ 00401810 ==== 
 * signature: undefined __cdecl FUN_00401810(HWND param_1)
 * body: 00401810-00401acf
 */

void __cdecl FUN_00401810(HWND param_1)

{
  char cVar1;
  UINT UVar2;
  LSTATUS LVar3;
  LRESULT LVar4;
  LRESULT LVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  BYTE *pBVar9;
  DWORD dwIndex;
  char *pcVar10;
  char *pcVar11;
  BYTE *pBVar12;
  LRESULT *pLVar13;
  LRESULT local_350;
  HKEY local_34c;
  HKEY local_348;
  HKEY local_344;
  LRESULT local_340;
  DWORD local_33c;
  LRESULT local_338 [6];
  BYTE *local_320;
  DWORD local_308;
  BYTE local_304 [260];
  CHAR local_200 [256];
  BYTE local_100 [256];
  
  UVar2 = GetSystemDirectoryA((LPSTR)local_304,0x104);
  if (UVar2 == 0) {
    uVar6 = 0xffffffff;
    pcVar10 = s_c__windows_system_004071b8;
    do {
      pcVar11 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pBVar9 = (BYTE *)(pcVar11 + -uVar6);
    pBVar12 = local_304;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pBVar12 = *(undefined4 *)pBVar9;
      pBVar9 = pBVar9 + 4;
      pBVar12 = pBVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pBVar12 = *pBVar9;
      pBVar9 = pBVar9 + 1;
      pBVar12 = pBVar12 + 1;
    }
  }
  LVar3 = RegOpenKeyA((HKEY)0x80000002,s_System_CurrentControlSet_Service_00407188,&local_348);
  if (LVar3 == 0) {
    dwIndex = 0;
    pLVar13 = local_338;
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pLVar13 = 0;
      pLVar13 = pLVar13 + 1;
    }
    local_338[2] = 1;
    FUN_00402de0(param_1,0xb,&local_340);
    FUN_00401420(param_1,local_340);
    local_338[1] = 0;
    local_320 = (BYTE *)s_Display_Adapters_00407174;
    local_338[0] = local_340;
    LVar4 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_338);
    local_350 = 0;
    local_338[0] = LVar4;
    iVar8 = RegEnumKeyA(local_348,0,local_200,0xff);
    LVar5 = LVar4;
    while (iVar8 == 0) {
      LVar3 = RegOpenKeyA(local_348,local_200,&local_34c);
      if (LVar3 == 0) {
        local_33c = 0xff;
        LVar3 = RegQueryValueExA(local_34c,s_DriverDesc_00407168,(LPDWORD)0x0,&local_308,local_100,
                                 &local_33c);
        if (LVar3 == 0) {
          local_320 = local_100;
          local_338[0] = LVar4;
          local_338[1] = LVar5;
          LVar5 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_338);
          local_350 = 0;
          local_338[0] = LVar5;
          LVar3 = RegOpenKeyA(local_34c,s_DEFAULT_00407160,&local_344);
          if (LVar3 == 0) {
            FUN_004014b0(local_338,param_1,1000,local_344,&DAT_00407154,s_Driver_00407158,local_304,
                         &local_350,3);
            FUN_004014b0(local_338,param_1,1000,local_344,s_minivdd_00407144,s_MiniVDD_0040714c,
                         local_304,&local_350,3);
            RegCloseKey(local_344);
          }
          FUN_004014b0(local_338,param_1,1000,local_34c,s_InfPath_0040713c,(LPCSTR)0x0,(BYTE *)0x0,
                       &local_350,2);
          FUN_004014b0(local_338,param_1,1000,local_34c,s_InfSection_00407130,(LPCSTR)0x0,
                       (BYTE *)0x0,&local_350,2);
          FUN_004014b0(local_338,param_1,1000,local_34c,s_DriverDate_00407124,(LPCSTR)0x0,
                       (BYTE *)0x0,&local_350,2);
          RegCloseKey(local_34c);
        }
      }
      dwIndex = dwIndex + 1;
      iVar8 = RegEnumKeyA(local_348,dwIndex,local_200,0xff);
    }
    RegCloseKey(local_348);
  }
  return;
}


