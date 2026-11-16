/* Ghidra 12.1.4 generated C-like pseudocode for dxtool.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __cdecl FUN_00401000(HWND param_1)
 * body: 00401000-0040118b
 */

void __cdecl FUN_00401000(HWND param_1)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  int iVar3;
  DWORD dwIndex;
  LRESULT *pLVar4;
  HKEY local_140;
  HKEY local_13c;
  LRESULT local_138;
  LRESULT local_134;
  LRESULT local_130 [6];
  CHAR *local_118;
  CHAR local_100 [256];
  
  local_138 = 0;
  FUN_00402de0(param_1,0xc,&local_138);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_13c);
  LVar2 = local_138;
  if (LVar1 == 0) {
    dwIndex = 0;
    pLVar4 = local_130;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pLVar4 = 0;
      pLVar4 = pLVar4 + 1;
    }
    local_130[2] = 1;
    iVar3 = RegEnumKeyA(local_13c,0,local_100,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_13c,local_100,&local_140);
      if (LVar1 == 0) {
        local_118 = local_100;
        local_130[0] = local_138;
        local_130[1] = LVar2;
        LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_130);
        local_134 = 0;
        local_130[0] = LVar2;
        FUN_004014b0(local_130,param_1,1000,local_140,&DAT_00407044,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_134,2);
        FUN_004014b0(local_130,param_1,1000,local_140,s_Description_00407038,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_134,2);
        FUN_004014b0(local_130,param_1,1000,local_140,&DAT_00407030,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_134,4);
        RegCloseKey(local_140);
      }
      dwIndex = dwIndex + 1;
      iVar3 = RegEnumKeyA(local_13c,dwIndex,local_100,0xff);
    }
    RegCloseKey(local_13c);
  }
  return;
}



/* ==== FUN_00401190 @ 00401190 ==== 
 * signature: undefined4 __stdcall FUN_00401190(void)
 * body: 00401190-004011fe
 */

undefined4 FUN_00401190(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  BYTE local_d;
  HKEY local_c;
  DWORD local_8;
  DWORD local_4;
  
  uVar2 = 1;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_c);
  if (LVar1 == 0) {
    local_8 = 1;
    LVar1 = RegQueryValueExA(local_c,s_SoftwareOnly_00407070,(LPDWORD)0x0,&local_4,&local_d,&local_8
                            );
    if ((LVar1 == 0) && (local_d == '\x01')) {
      uVar2 = 0;
    }
    RegCloseKey(local_c);
  }
  return uVar2;
}



/* ==== FUN_00401200 @ 00401200 ==== 
 * signature: undefined __cdecl FUN_00401200(int param_1)
 * body: 00401200-00401254
 */

void __cdecl FUN_00401200(int param_1)

{
  LSTATUS LVar1;
  BYTE local_5;
  HKEY local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Direct3D_Driv_0040704c,&local_4);
  if (LVar1 == 0) {
    local_5 = param_1 == 0;
    RegSetValueExA(local_4,s_SoftwareOnly_00407070,0,3,&local_5,1);
    RegCloseKey(local_4);
  }
  return;
}



/* ==== FUN_00401260 @ 00401260 ==== 
 * signature: undefined4 __stdcall FUN_00401260(void)
 * body: 00401260-00401414
 */

undefined4 FUN_00401260(void)

{
  int iVar1;
  LRESULT LVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  undefined4 *puVar4;
  LRESULT *pLVar5;
  undefined4 *in_stack_00000010;
  LRESULT LStack_420;
  int local_40c;
  CHAR *pCStack_408;
  CHAR aCStack_3f0 [268];
  undefined4 auStack_2e4 [12];
  uint uStack_2b4;
  uint uStack_2b0;
  undefined4 auStack_178 [90];
  CHAR *pCStack_10;
  
  uVar3 = 0;
  LStack_420 = 0;
  iVar1 = (*(code *)in_stack_00000010[2])(1);
  if (-1 < iVar1) {
    puVar4 = auStack_2e4;
    for (iVar1 = 0x5b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_2e4[0] = 0x16c;
    puVar4 = auStack_178;
    for (iVar1 = 0x5b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_178[0] = 0x16c;
    iVar1 = (**(code **)(*unaff_EDI + 0x2c))(unaff_EDI,auStack_2e4,auStack_178);
    if (-1 < iVar1) {
      pLVar5 = &LStack_420;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pLVar5 = 0;
        pLVar5 = pLVar5 + 1;
      }
      LStack_420 = in_stack_00000010[1];
      pCStack_408 = pCStack_10;
      LVar2 = SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      LStack_420 = LVar2;
      iVar1 = LoadStringA(DAT_00407370,0x22,aCStack_3f0,0xff);
      if (iVar1 != 0) {
        LStack_420 = LVar2;
        wsprintfA(aCStack_3f0,s__s__dK_00407080,aCStack_3f0,uStack_2b4 >> 10);
        pCStack_408 = aCStack_3f0;
        SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      }
      iVar1 = LoadStringA(DAT_00407370,0x24,aCStack_3f0,0xff);
      if (iVar1 != 0) {
        LStack_420 = LVar2;
        wsprintfA(aCStack_3f0,s__s__dK_00407080,aCStack_3f0,uStack_2b0 >> 10);
        pCStack_408 = aCStack_3f0;
        SendDlgItemMessageA((HWND)*in_stack_00000010,1000,0x1100,0,(LPARAM)&LStack_420);
      }
    }
    uVar3 = 1;
    (**(code **)(local_40c + 8))(&local_40c);
  }
  return uVar3;
}



/* ==== FUN_00401420 @ 00401420 ==== 
 * signature: undefined __cdecl FUN_00401420(undefined4 param_1, undefined4 param_2)
 * body: 00401420-004014aa
 */

void __cdecl FUN_00401420(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 local_110;
  undefined4 local_10c;
  FARPROC local_108;
  CHAR local_104 [260];
  
  local_110 = param_1;
  local_10c = param_2;
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DDraw_DLL_004070b4);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_DirectDrawEnumerateA_0040709c);
    if (pFVar1 != (FARPROC)0x0) {
      local_108 = GetProcAddress(hModule,s_DirectDrawCreate_00407088);
      if (local_108 != (FARPROC)0x0) {
        (*pFVar1)(FUN_00401260,&local_110);
      }
    }
    FreeLibrary(hModule);
  }
  return;
}



/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: undefined __cdecl FUN_004014b0(LRESULT * param_1, HWND param_2, int param_3, HKEY param_4, LPCSTR param_5, LPCSTR param_6, BYTE * param_7, LRESULT * param_8, undefined4 param_9)
 * body: 004014b0-004017f7
 */

void __cdecl
FUN_004014b0(LRESULT *param_1,HWND param_2,int param_3,HKEY param_4,LPCSTR param_5,LPCSTR param_6,
            BYTE *param_7,LRESULT *param_8,undefined4 param_9)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  DWORD local_320;
  DWORD local_31c;
  undefined4 local_318;
  uint local_314;
  byte local_310;
  byte local_30f;
  byte local_30e;
  byte local_30d;
  byte local_30c;
  byte local_30b;
  byte local_30a;
  byte local_309;
  undefined4 local_308;
  LRESULT local_304;
  CHAR local_300 [256];
  BYTE local_200 [256];
  BYTE local_100 [256];
  
  param_1[1] = *param_8;
  if (param_6 == (LPCSTR)0x0) {
    param_6 = param_5;
  }
  switch(param_9) {
  case 1:
    local_320 = 4;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,(LPBYTE)&local_308,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s__0x_08lx_00407118,param_6,local_308);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      return;
    }
    break;
  case 2:
    local_320 = 0xff;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,local_200,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s___s_004070d4,param_6,local_200);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      return;
    }
    break;
  case 3:
    local_320 = 0xff;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,local_200,&local_320);
    if (LVar1 == 0) {
      if (param_7 == (BYTE *)0x0) {
        param_7 = local_200;
      }
      else {
        wsprintfA((LPSTR)local_100,s__s__s_004070cc,param_7,local_200);
        param_7 = local_100;
      }
      wsprintfA(local_300,s__s___s_004070d4,param_6,local_200);
      LVar2 = *param_8;
      param_1[6] = (LRESULT)local_300;
      param_1[1] = LVar2;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      FUN_00403040((undefined4 *)param_7,local_300,(undefined4 *)0x0);
      wsprintfA((LPSTR)local_200,s_Version___s_004070c0,local_300);
      local_304 = *param_1;
      *param_1 = *param_8;
      param_1[6] = (LRESULT)local_200;
      param_1[1] = 0;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      *param_1 = local_304;
      return;
    }
    break;
  case 4:
    local_320 = 0x10;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,(LPBYTE)&local_318,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s__0x_08lx__04x__04x__02x_02x_0_004070dc,param_6,local_318,
                local_314 & 0xffff,local_314 >> 0x10,(uint)local_310,(uint)local_30f,(uint)local_30e
                ,(uint)local_30d,(uint)local_30c,(uint)local_30b,(uint)local_30a,(uint)local_309);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
    }
  }
  return;
}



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



/* ==== FUN_00401ad0 @ 00401ad0 ==== 
 * signature: undefined4 __stdcall FUN_00401ad0(void)
 * body: 00401ad0-00401b3c
 */

undefined4 FUN_00401ad0(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  HKEY local_10;
  DWORD local_c;
  int local_8;
  DWORD local_4;
  
  uVar2 = 1;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_004071dc,&local_10);
  if (LVar1 == 0) {
    local_c = 4;
    LVar1 = RegQueryValueExA(local_10,s_EmulationOnly_004071cc,(LPDWORD)0x0,&local_4,
                             (LPBYTE)&local_8,&local_c);
    if ((LVar1 == 0) && (local_8 == 1)) {
      uVar2 = 0;
    }
    RegCloseKey(local_10);
  }
  return uVar2;
}



/* ==== FUN_00401b40 @ 00401b40 ==== 
 * signature: undefined __cdecl FUN_00401b40(int param_1)
 * body: 00401b40-00401b96
 */

void __cdecl FUN_00401b40(int param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  uint local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_004071dc,&local_8);
  if (LVar1 == 0) {
    local_4 = (uint)(param_1 == 0);
    RegSetValueExA(local_8,s_EmulationOnly_004071cc,0,4,(BYTE *)&local_4,4);
    RegCloseKey(local_8);
  }
  return;
}



/* ==== FUN_00401ba0 @ 00401ba0 ==== 
 * signature: undefined4 __stdcall FUN_00401ba0(int param_1, undefined4 * param_2)
 * body: 00401ba0-00401e0b
 */

undefined4 FUN_00401ba0(int param_1,undefined4 *param_2)

{
  CHAR *pCVar1;
  int iVar2;
  int *unaff_EBP;
  CHAR **ppCVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_160;
  CHAR *local_15c [6];
  CHAR *local_144;
  undefined4 auStack_13c [6];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  CHAR aCStack_118 [24];
  CHAR local_100 [256];
  
  pCVar1 = (CHAR *)param_2[1];
  ppCVar3 = local_15c;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppCVar3 = (CHAR *)0x0;
    ppCVar3 = ppCVar3 + 1;
  }
  local_15c[2] = (CHAR *)0x1;
  local_15c[0] = (CHAR *)param_2[1];
  local_144 = (CHAR *)(param_1 + 0x28);
  local_15c[1] = pCVar1;
  pCVar1 = (CHAR *)SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)local_15c);
  iVar2 = LoadStringA(DAT_00407370,0x1d,local_100,0xff);
  if (iVar2 != 0) {
    local_15c[0] = pCVar1;
    local_15c[1] = pCVar1;
    wsprintfA(local_100,s__s__s_00407208,local_100);
    local_144 = local_100;
    SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)local_15c);
  }
  piVar5 = &local_160;
  iVar2 = (**(code **)(*(int *)param_2[2] + 0xc))((int *)param_2[2],param_1 + 4);
  if (-1 < iVar2) {
    puVar4 = auStack_13c;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    auStack_13c[0] = 0x2c;
    iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP,auStack_13c);
    if (-1 < iVar2) {
      iVar2 = LoadStringA(DAT_00407370,0x1f,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_124);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
      iVar2 = LoadStringA(DAT_00407370,0x20,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_120);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
      iVar2 = LoadStringA(DAT_00407370,0x21,aCStack_118,0xff);
      if (iVar2 != 0) {
        wsprintfA(aCStack_118,s__s__08lx_004071fc,aCStack_118,uStack_11c);
        local_15c[0] = aCStack_118;
        SendDlgItemMessageA((HWND)*param_2,1000,0x1100,0,(LPARAM)&stack0xfffffe8c);
      }
    }
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  return 1;
}



/* ==== FUN_00401e10 @ 00401e10 ==== 
 * signature: undefined __cdecl FUN_00401e10(HWND param_1)
 * body: 00401e10-00401ebf
 */

void __cdecl FUN_00401e10(HWND param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  code *pcVar3;
  int *local_114;
  HWND local_110;
  LRESULT local_10c;
  int *piStack_108;
  CHAR local_104 [260];
  
  local_110 = param_1;
  FUN_00402de0(param_1,0xd,&local_10c);
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DINPUT_DLL_00407224);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_DirectInputCreateA_00407210);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(DAT_00407370,0x500,&local_114,0);
      if (-1 < iVar2) {
        piStack_108 = local_114;
        pcVar3 = FUN_00401ba0;
        (**(code **)(*local_114 + 0x10))(local_114,0,FUN_00401ba0,&local_110,0);
        (**(code **)(*(int *)pcVar3 + 8))(pcVar3);
      }
    }
    FreeLibrary(hModule);
  }
  return;
}



/* ==== FUN_00401ec0 @ 00401ec0 ==== 
 * signature: undefined __cdecl FUN_00401ec0(HWND param_1)
 * body: 00401ec0-00402274
 */

void __cdecl FUN_00401ec0(HWND param_1)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  int iVar3;
  DWORD DVar4;
  LRESULT *pLVar5;
  HKEY local_340;
  HKEY local_33c;
  LRESULT local_338;
  LRESULT local_334;
  LRESULT local_330 [6];
  CHAR *local_318;
  CHAR local_300 [256];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_00402de0(param_1,0xe,&local_334);
  pLVar5 = local_330;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar5 = 0;
    pLVar5 = pLVar5 + 1;
  }
  local_330[2] = 1;
  lstrcpyA(local_200,s_SOFTWARE_Microsoft_DirectPlay_0040728c);
  lstrcatA(local_200,&DAT_00407288);
  lstrcatA(local_200,s_Applications_00407278);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,local_200,&local_33c);
  if (LVar1 == 0) {
    DVar4 = 0;
    LoadStringA(DAT_00407370,0x18,local_100,0xff);
    local_318 = local_100;
    local_330[0] = local_334;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
    iVar3 = RegEnumKeyA(local_33c,0,local_300,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_33c,local_300,&local_340);
      if (LVar1 == 0) {
        local_318 = local_300;
        local_330[0] = LVar2;
        local_330[1] = LVar2;
        local_330[0] = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
        local_338 = 0;
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_00407270,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,2);
        FUN_004014b0(local_330,param_1,1000,local_340,s_CommandLine_00407264,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,2);
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_0040725c,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,2);
        RegCloseKey(local_340);
      }
      DVar4 = DVar4 + 1;
      iVar3 = RegEnumKeyA(local_33c,DVar4,local_300,0xff);
    }
    RegCloseKey(local_33c);
  }
  lstrcpyA(local_200,s_SOFTWARE_Microsoft_DirectPlay_0040728c);
  lstrcatA(local_200,&DAT_00407288);
  lstrcatA(local_200,s_Service_Providers_00407248);
  LVar1 = RegOpenKeyA((HKEY)0x80000002,local_200,&local_33c);
  if (LVar1 == 0) {
    DVar4 = 0;
    LoadStringA(DAT_00407370,0x19,local_100,0xff);
    local_318 = local_100;
    local_330[0] = local_334;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
    iVar3 = RegEnumKeyA(local_33c,0,local_300,0xff);
    while (iVar3 == 0) {
      LVar1 = RegOpenKeyA(local_33c,local_300,&local_340);
      if (LVar1 == 0) {
        local_318 = local_300;
        local_330[0] = LVar2;
        local_330[1] = LVar2;
        local_330[0] = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_330);
        local_338 = 0;
        FUN_004014b0(local_330,param_1,1000,local_340,&DAT_0040725c,(LPCSTR)0x0,(BYTE *)0x0,
                     &local_338,3);
        FUN_004014b0(local_330,param_1,1000,local_340,s_dwReserved1_0040723c,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,1);
        FUN_004014b0(local_330,param_1,1000,local_340,s_dwReserved2_00407230,(LPCSTR)0x0,(BYTE *)0x0
                     ,&local_338,1);
        RegCloseKey(local_340);
      }
      DVar4 = DVar4 + 1;
      iVar3 = RegEnumKeyA(local_33c,DVar4,local_300,0xff);
    }
    RegCloseKey(local_33c);
  }
  return;
}



/* ==== FUN_00402280 @ 00402280 ==== 
 * signature: undefined4 __stdcall FUN_00402280(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00402280-0040239a
 */

undefined4 FUN_00402280(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  HGLOBAL hMem;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  
  uVar8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar8 = 1;
  }
  else {
    hMem = GlobalAlloc(0x40,0x1b7);
    puVar5 = GlobalLock(hMem);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = *param_1;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      *puVar5 = 0;
      puVar5[1] = 1;
      puVar5[2] = uVar8;
      uVar8 = param_1[3];
      puVar5[3] = uVar2;
      puVar5[4] = uVar3;
      puVar5[5] = uVar8;
      *(undefined1 *)(puVar5 + 6) = 0;
      *(char *)((int)puVar5 + 0x117) = '\0';
      if (param_2 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_2;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0xff;
        if (~uVar6 - 1 < 0x100) {
          uVar6 = 0xffffffff;
          pcVar9 = param_2;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)(puVar5 + 6),param_2,iVar7);
      }
      if (param_3 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0x40;
        if (~uVar6 - 1 < 0x41) {
          uVar6 = 0xffffffff;
          pcVar9 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)((int)puVar5 + 0x117),param_3,iVar7);
      }
      if (DAT_004072ac != (int *)0x0) {
        iVar7 = *DAT_004072ac;
        piVar4 = DAT_004072ac;
        while (iVar7 != 0) {
          piVar4 = (int *)*piVar4;
          iVar7 = *piVar4;
        }
        *piVar4 = (int)puVar5;
        return 1;
      }
      DAT_004072ac = puVar5;
      return 1;
    }
  }
  return uVar8;
}



/* ==== FUN_004023a0 @ 004023a0 ==== 
 * signature: undefined4 __stdcall FUN_004023a0(undefined4 * param_1, char * param_2, char * param_3)
 * body: 004023a0-004024ba
 */

undefined4 FUN_004023a0(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  HGLOBAL hMem;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  
  uVar8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar8 = 1;
  }
  else {
    hMem = GlobalAlloc(0x40,0x167);
    puVar5 = GlobalLock(hMem);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = *param_1;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      *puVar5 = 0;
      puVar5[1] = 1;
      puVar5[2] = uVar8;
      uVar8 = param_1[3];
      puVar5[3] = uVar2;
      puVar5[4] = uVar3;
      puVar5[5] = uVar8;
      *(undefined1 *)(puVar5 + 6) = 0;
      *(char *)((int)puVar5 + 0x117) = '\0';
      if (param_2 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_2;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0xff;
        if (~uVar6 - 1 < 0x100) {
          uVar6 = 0xffffffff;
          pcVar9 = param_2;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)(puVar5 + 6),param_2,iVar7);
      }
      if (param_3 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = param_3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = 0x40;
        if (~uVar6 - 1 < 0x41) {
          uVar6 = 0xffffffff;
          pcVar9 = param_3;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar7 = ~uVar6 - 1;
        }
        FUN_00403420((char *)((int)puVar5 + 0x117),param_3,iVar7);
      }
      if (DAT_004072b0 != (int *)0x0) {
        iVar7 = *DAT_004072b0;
        piVar4 = DAT_004072b0;
        while (iVar7 != 0) {
          piVar4 = (int *)*piVar4;
          iVar7 = *piVar4;
        }
        *piVar4 = (int)puVar5;
        return 1;
      }
      DAT_004072b0 = puVar5;
      return 1;
    }
  }
  return uVar8;
}



/* ==== FUN_004024c0 @ 004024c0 ==== 
 * signature: undefined __stdcall FUN_004024c0(HWND param_1, int param_2, LRESULT param_3)
 * body: 004024c0-004024cd
 */

void FUN_004024c0(HWND param_1,int param_2,LRESULT param_3)

{
  byte bVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  UINT uID;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  LRESULT *pLVar7;
  bool bVar8;
  LRESULT aLStack_130 [6];
  CHAR *pCStack_118;
  CHAR aCStack_100 [256];
  
  pLVar7 = aLStack_130;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pLVar7 = 0;
    pLVar7 = pLVar7 + 1;
  }
  aLStack_130[0] = param_3;
  aLStack_130[1] = param_3;
  pCStack_118 = (CHAR *)(param_2 + 0x18);
  aLStack_130[2] = 1;
  LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  pbVar5 = (byte *)(param_2 + 0x117);
  pbVar6 = &DAT_004072d0;
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040254d:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00402552;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040254d;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00402552:
  LVar3 = LVar2;
  if ((iVar4 != 0) && (iVar4 = LoadStringA(DAT_00407370,5,aCStack_100,0xff), iVar4 != 0)) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar2;
    wsprintfA(aCStack_100,s__s__s_00407208,aCStack_100,param_2 + 0x117);
    pCStack_118 = aCStack_100;
    LVar3 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  iVar4 = LoadStringA(DAT_00407370,6,aCStack_100,0xff);
  if (iVar4 != 0) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar3;
    wsprintfA(aCStack_100,s__s__d__02d__02d__04d_004072b8,aCStack_100,
              *(uint *)(param_2 + 0x1b3) >> 0x10,*(uint *)(param_2 + 0x1b3) & 0xffff,
              *(uint *)(param_2 + 0x1af) >> 0x10,*(uint *)(param_2 + 0x1af) & 0xffff);
    pCStack_118 = aCStack_100;
    LVar3 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  if ((*(uint *)(param_2 + 0x15b) & 0x20) == 0) {
    uID = ((*(uint *)(param_2 + 0x15b) & 0x40) == 0) + 7;
  }
  else {
    uID = 9;
  }
  iVar4 = LoadStringA(DAT_00407370,uID,aCStack_100,0xff);
  if (iVar4 != 0) {
    pCStack_118 = aCStack_100;
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar3;
    SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  return;
}



/* ==== FUN_004024ce @ 004024ce ==== 
 * signature: undefined __thiscall FUN_004024ce(void * this)
 * body: 004024ce-004026bb
 */

void __thiscall FUN_004024ce(void *this)

{
  byte bVar1;
  undefined4 in_EAX;
  LRESULT LVar2;
  int iVar3;
  UINT uID;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  LRESULT LStack00000004;
  undefined4 uStack00000008;
  undefined1 *puStack00000018;
  HWND in_stack_00000134;
  int in_stack_00000138;
  LRESULT in_stack_0000013c;
  
  puVar6 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar6 = in_EAX;
    puVar6 = puVar6 + 1;
  }
  LStack00000004 = in_stack_0000013c;
  puStack00000018 = (undefined1 *)(in_stack_00000138 + 0x18);
  uStack00000008 = 1;
  LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  pbVar4 = (byte *)(in_stack_00000138 + 0x117);
  pbVar5 = &DAT_004072d0;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_0040254d:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00402552;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_0040254d;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00402552:
  if ((iVar3 != 0) && (iVar3 = LoadStringA(DAT_00407370,5,&stack0x00000030,0xff), iVar3 != 0)) {
    LStack00000004 = LVar2;
    wsprintfA(&stack0x00000030,s__s__s_00407208,&stack0x00000030,in_stack_00000138 + 0x117);
    puStack00000018 = &stack0x00000030;
    LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  iVar3 = LoadStringA(DAT_00407370,6,&stack0x00000030,0xff);
  if (iVar3 != 0) {
    LStack00000004 = LVar2;
    wsprintfA(&stack0x00000030,s__s__d__02d__02d__04d_004072b8,&stack0x00000030,
              *(uint *)(in_stack_00000138 + 0x1b3) >> 0x10,
              *(uint *)(in_stack_00000138 + 0x1b3) & 0xffff,
              *(uint *)(in_stack_00000138 + 0x1af) >> 0x10,
              *(uint *)(in_stack_00000138 + 0x1af) & 0xffff);
    puStack00000018 = &stack0x00000030;
    LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  if ((*(uint *)(in_stack_00000138 + 0x15b) & 0x20) == 0) {
    uID = ((*(uint *)(in_stack_00000138 + 0x15b) & 0x40) == 0) + 7;
  }
  else {
    uID = 9;
  }
  iVar3 = LoadStringA(DAT_00407370,uID,&stack0x00000030,0xff);
  if (iVar3 != 0) {
    puStack00000018 = &stack0x00000030;
    LStack00000004 = LVar2;
    SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  return;
}



/* ==== FUN_004026c0 @ 004026c0 ==== 
 * signature: undefined __stdcall FUN_004026c0(HWND param_1, int param_2, LRESULT param_3)
 * body: 004026c0-004026cd
 */

void FUN_004026c0(HWND param_1,int param_2,LRESULT param_3)

{
  byte bVar1;
  LRESULT LVar2;
  UINT uID;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  LRESULT *pLVar6;
  bool bVar7;
  LRESULT LStack_134;
  LRESULT aLStack_130 [6];
  CHAR *pCStack_118;
  CHAR aCStack_100 [256];
  
  pLVar6 = aLStack_130;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar6 = 0;
    pLVar6 = pLVar6 + 1;
  }
  aLStack_130[0] = param_3;
  aLStack_130[1] = param_3;
  pCStack_118 = (CHAR *)(param_2 + 0x18);
  aLStack_130[2] = 1;
  pbVar5 = &DAT_004072d0;
  LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  uID = 5;
  pbVar4 = (byte *)(param_2 + 0x117);
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00402754:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00402759;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00402754;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00402759:
  if (iVar3 == 0) {
    uID = 0xf;
  }
  iVar3 = LoadStringA(DAT_00407370,uID,aCStack_100,0xff);
  LStack_134 = LVar2;
  if (iVar3 != 0) {
    aLStack_130[0] = LVar2;
    aLStack_130[1] = LVar2;
    wsprintfA(aCStack_100,s__s__s_00407208,aCStack_100,(byte *)(param_2 + 0x117));
    pCStack_118 = aCStack_100;
    LStack_134 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  iVar3 = LoadStringA(DAT_00407370,9,aCStack_100,0xff);
  if (iVar3 != 0) {
    pCStack_118 = aCStack_100;
    aLStack_130[1] = LStack_134;
    aLStack_130[0] = LVar2;
    SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)aLStack_130);
  }
  return;
}



/* ==== FUN_004026ce @ 004026ce ==== 
 * signature: undefined __thiscall FUN_004026ce(void * this)
 * body: 004026ce-00402813
 */

void __thiscall FUN_004026ce(void *this)

{
  byte bVar1;
  undefined4 in_EAX;
  LRESULT LVar2;
  UINT uID;
  LRESULT LVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  LRESULT LStack00000004;
  LRESULT LStack00000008;
  undefined4 uStack0000000c;
  undefined1 *puStack0000001c;
  HWND in_stack_00000138;
  int in_stack_0000013c;
  LRESULT in_stack_00000140;
  
  puVar7 = (undefined4 *)register0x00000010;
  for (; puVar7 = puVar7 + 1, this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar7 = in_EAX;
  }
  LStack00000004 = in_stack_00000140;
  LStack00000008 = in_stack_00000140;
  puStack0000001c = (undefined1 *)(in_stack_0000013c + 0x18);
  uStack0000000c = 1;
  pbVar6 = &DAT_004072d0;
  LVar2 = SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  uID = 5;
  pbVar5 = (byte *)(in_stack_0000013c + 0x117);
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00402754:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00402759;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00402754;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00402759:
  if (iVar4 == 0) {
    uID = 0xf;
  }
  iVar4 = LoadStringA(DAT_00407370,uID,&stack0x00000034,0xff);
  LVar3 = LVar2;
  if (iVar4 != 0) {
    LStack00000004 = LVar2;
    LStack00000008 = LVar2;
    wsprintfA(&stack0x00000034,s__s__s_00407208,&stack0x00000034,(byte *)(in_stack_0000013c + 0x117)
             );
    puStack0000001c = &stack0x00000034;
    LVar3 = SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  }
  iVar4 = LoadStringA(DAT_00407370,9,&stack0x00000034,0xff);
  if (iVar4 != 0) {
    puStack0000001c = &stack0x00000034;
    LStack00000004 = LVar2;
    LStack00000008 = LVar3;
    SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  }
  return;
}



/* ==== FUN_00402820 @ 00402820 ==== 
 * signature: undefined __stdcall FUN_00402820(void)
 * body: 00402820-00402a55
 */

void FUN_00402820(void)

{
  uchar *puVar1;
  undefined4 *puVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined4 *puVar4;
  int iVar5;
  HGLOBAL pvVar6;
  int *unaff_EBX;
  code *unaff_ESI;
  FARPROC local_118;
  code *pcStack_114;
  LRESULT local_110;
  FARPROC local_10c;
  FARPROC local_108;
  CHAR local_104 [256];
  HWND pHStack_4;
  
  local_110 = 0;
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DSOUND_DLL_0040733c);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(hModule,s_DirectSoundEnumerateA_00407324);
    if ((((pFVar3 != (FARPROC)0x0) &&
         (local_10c = GetProcAddress(hModule,s_DirectSoundCaptureEnumerateA_00407304),
         local_10c != (FARPROC)0x0)) &&
        (local_118 = GetProcAddress(hModule,s_DirectSoundCreate_004072f0), local_118 != (FARPROC)0x0
        )) && (local_108 = GetProcAddress(hModule,s_DirectSoundCaptureCreate_004072d4),
              local_108 != (FARPROC)0x0)) {
      (*pFVar3)(FUN_00402280,0);
      puVar2 = DAT_004072ac;
      if (DAT_004072ac != (undefined4 *)0x0) {
        FUN_00402de0(pHStack_4,4,(LRESULT *)&local_118);
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          puVar4 = (undefined4 *)0x0;
          if (puVar2[1] != 0) {
            puVar4 = puVar2 + 2;
          }
          iVar5 = (*unaff_ESI)(puVar4,&stack0xfffffee4,0);
          if (-1 < iVar5) {
            puVar1 = (uchar *)((int)puVar2 + 0x157);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
            RtlZeroMemory(puVar1,0x60);
            puVar1[0] = '`';
            puVar1[1] = '\0';
            puVar1[2] = '\0';
            puVar1[3] = '\0';
            (**(code **)(*unaff_EBX + 0x10))(unaff_EBX,puVar1);
            FUN_004024c0(pHStack_4,(int)puVar2,(LRESULT)unaff_ESI);
            (**(code **)(*(int *)local_118 + 8))(local_118);
          }
        }
      }
      (*pcStack_114)(FUN_004023a0,0);
      puVar2 = DAT_004072b0;
      if (DAT_004072b0 != (undefined4 *)0x0) {
        FUN_00402de0(pHStack_4,10,&local_110);
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          puVar4 = (undefined4 *)0x0;
          if (puVar2[1] != 0) {
            puVar4 = puVar2 + 2;
          }
          iVar5 = (*local_108)(puVar4,&local_118,0);
          if (-1 < iVar5) {
            puVar1 = (uchar *)((int)puVar2 + 0x157);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
            RtlZeroMemory(puVar1,0x10);
            puVar1[0] = '\x10';
            puVar1[1] = '\0';
            puVar1[2] = '\0';
            puVar1[3] = '\0';
            (**(code **)(*(int *)local_118 + 0x10))(local_118,puVar1);
            FUN_004026c0(pHStack_4,(int)puVar2,(LRESULT)local_118);
            (**(code **)(*(int *)pcStack_114 + 8))(pcStack_114);
          }
        }
      }
    }
    FreeLibrary(hModule);
  }
  puVar2 = DAT_004072b0;
  if ((DAT_004072ac != (undefined4 *)0x0) || (DAT_004072b0 != (undefined4 *)0x0)) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_004072b0 = (undefined4 *)*puVar2;
      pvVar6 = GlobalHandle(puVar2);
      GlobalUnlock(pvVar6);
      pvVar6 = GlobalHandle(puVar2);
      GlobalFree(pvVar6);
      puVar2 = DAT_004072b0;
    }
    DAT_004072b0 = (undefined4 *)0x0;
    puVar2 = DAT_004072ac;
    while (DAT_004072ac = puVar2, puVar2 != (undefined4 *)0x0) {
      DAT_004072ac = (undefined4 *)*puVar2;
      pvVar6 = GlobalHandle(puVar2);
      GlobalUnlock(pvVar6);
      pvVar6 = GlobalHandle(puVar2);
      GlobalFree(pvVar6);
      puVar2 = DAT_004072ac;
    }
  }
  return;
}



/* ==== AppWndProc @ 00402a60 ==== 
 * signature: LRESULT __stdcall AppWndProc(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00402a60-00402ab8
 */

LRESULT AppWndProc(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
                    /* 0x2a60  1  AppWndProc */
  if (param_2 < 7) {
    if (param_2 != 6) {
      if (param_2 == 2) {
        PostQuitMessage(0);
        return 0;
      }
LAB_00402a80:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
  }
  else if (param_2 == 0x10) {
    DestroyWindow(param_1);
  }
  else if (param_2 != 0x111) goto LAB_00402a80;
  return 0;
}



/* ==== FUN_00402ac0 @ 00402ac0 ==== 
 * signature: undefined4 __stdcall FUN_00402ac0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00402ac0-00402c58
 */

undefined4 FUN_00402ac0(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  HWND hWndParent;
  HWND hWnd;
  int iVar2;
  tagRECT tStack_54;
  WNDCLASSA WStack_44;
  tagMSG tStack_1c;
  
  if (param_2 != 0) {
    return 0;
  }
  Ordinal_17();
  WStack_44.style = 0;
  DAT_00407370 = param_1;
  WStack_44.cbClsExtra = 0;
  WStack_44.cbWndExtra = 0;
  WStack_44.hInstance = param_1;
  WStack_44.lpfnWndProc = AppWndProc;
  WStack_44.hIcon = LoadIconA(param_1,(LPCSTR)0x1f4);
  WStack_44.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  WStack_44.hbrBackground = (HBRUSH)0x0;
  WStack_44.lpszMenuName = (LPCSTR)0x0;
  WStack_44.lpszClassName = s_DxTool_00407348;
  AVar1 = RegisterClassA(&WStack_44);
  if (AVar1 == 0) {
    return 0;
  }
  hWndParent = CreateWindowExA(0,s_DxTool_00407348,s_DirectX_Driver_Tool_00407350,0xca0000,
                               -0x80000000,-0x80000000,0,0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0)
  ;
  if ((hWndParent != (HWND)0x0) &&
     (hWnd = CreateDialogParamA(DAT_00407370,(LPCSTR)0x65,hWndParent,FUN_00402c60,0),
     hWnd != (HWND)0x0)) {
    GetWindowRect(hWnd,&tStack_54);
    AdjustWindowRect(&tStack_54,0xca0000,0);
    SetWindowPos(hWndParent,(HWND)0x0,0,0,tStack_54.right - tStack_54.left,
                 tStack_54.bottom - tStack_54.top,0x42);
    ShowWindow(hWnd,param_4);
    UpdateWindow(hWnd);
    ShowWindow(hWndParent,param_4);
    UpdateWindow(hWndParent);
    iVar2 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    while (iVar2 != 0) {
      TranslateMessage(&tStack_1c);
      DispatchMessageA(&tStack_1c);
      iVar2 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    }
  }
  return tStack_1c.wParam;
}



/* ==== FUN_00402c60 @ 00402c60 ==== 
 * signature: undefined4 __stdcall FUN_00402c60(HWND param_1, int param_2, uint param_3)
 * body: 00402c60-00402dd2
 */

undefined4 FUN_00402c60(HWND param_1,int param_2,uint param_3)

{
  HWND pHVar1;
  BOOL BVar2;
  
  if (param_2 == 0x110) {
    FUN_00402e70(param_1);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 < 0x3ea) {
    if (param_3 != 0x3e9) {
      if (param_3 == 1) {
        FUN_00402f30(param_1);
        EndDialog(param_1,1);
        PostQuitMessage(0);
        return 1;
      }
      if (param_3 != 2) {
        if (param_3 != 3) {
          return 0;
        }
        FUN_00402f30(param_1);
        return 1;
      }
      EndDialog(param_1,1);
      PostQuitMessage(0);
      return 1;
    }
    DAT_004081a0 = (uint)(DAT_004081a0 == 0);
    CheckDlgButton(param_1,0x3e9,DAT_004081a0);
    if (DAT_00407388 == 0) {
      DAT_00407388 = 1;
      BVar2 = 1;
      pHVar1 = GetDlgItem(param_1,3);
      EnableWindow(pHVar1,BVar2);
      return 1;
    }
  }
  else {
    if (param_3 != 0x3ea) {
      return 0;
    }
    DAT_004081a4 = (uint)(DAT_004081a4 == 0);
    CheckDlgButton(param_1,0x3ea,DAT_004081a4);
    if (DAT_00407388 == 0) {
      DAT_00407388 = 1;
      BVar2 = 1;
      pHVar1 = GetDlgItem(param_1,3);
      EnableWindow(pHVar1,BVar2);
    }
  }
  return 1;
}



/* ==== FUN_00402de0 @ 00402de0 ==== 
 * signature: undefined __cdecl FUN_00402de0(HWND param_1, UINT param_2, LRESULT * param_3)
 * body: 00402de0-00402e6e
 */

void __cdecl FUN_00402de0(HWND param_1,UINT param_2,LRESULT *param_3)

{
  int iVar1;
  LRESULT LVar2;
  LRESULT *pLVar3;
  LRESULT local_130 [6];
  CHAR *local_118;
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_00407370,param_2,local_100,0xff);
  if ((iVar1 != 0) && (param_3 != (LRESULT *)0x0)) {
    *param_3 = 0;
    pLVar3 = local_130;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pLVar3 = 0;
      pLVar3 = pLVar3 + 1;
    }
    local_118 = local_100;
    local_130[0] = 0;
    local_130[1] = *param_3;
    local_130[2] = 1;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_130);
    *param_3 = LVar2;
  }
  return;
}



/* ==== FUN_00402e70 @ 00402e70 ==== 
 * signature: undefined __cdecl FUN_00402e70(HWND param_1)
 * body: 00402e70-00402f2e
 */

void __cdecl FUN_00402e70(HWND param_1)

{
  HWND hWnd;
  BOOL bEnable;
  
  FUN_004031d0(param_1);
  if (DAT_00407374 != 0) {
    FUN_00401000(param_1);
  }
  if (DAT_00407378 != 0) {
    FUN_00401810(param_1);
  }
  if (DAT_0040737c != 0) {
    FUN_00401e10(param_1);
  }
  if (DAT_00407380 != 0) {
    FUN_00401ec0(param_1);
  }
  if (DAT_00407384 != 0) {
    FUN_00402820();
  }
  DAT_00407388 = 0;
  DAT_004081a0 = FUN_00401190();
  DAT_004081a4 = FUN_00401ad0();
  CheckDlgButton(param_1,0x3e9,DAT_004081a0);
  CheckDlgButton(param_1,0x3ea,DAT_004081a4);
  bEnable = 0;
  hWnd = GetDlgItem(param_1,3);
  EnableWindow(hWnd,bEnable);
  return;
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __cdecl FUN_00402f30(HWND param_1)
 * body: 00402f30-00402f72
 */

void __cdecl FUN_00402f30(HWND param_1)

{
  HWND hWnd;
  BOOL bEnable;
  
  FUN_00401200(DAT_004081a0);
  FUN_00401b40(DAT_004081a4);
  bEnable = 0;
  hWnd = GetDlgItem(param_1,3);
  EnableWindow(hWnd,bEnable);
  DAT_00407388 = 0;
  return;
}



/* ==== FUN_00402f80 @ 00402f80 ==== 
 * signature: undefined4 __cdecl FUN_00402f80(undefined4 * param_1, undefined4 * param_2)
 * body: 00402f80-0040303b
 */

undefined4 __cdecl FUN_00402f80(undefined4 *param_1,undefined4 *param_2)

{
  DWORD dwBytes;
  HGLOBAL pvVar1;
  LPVOID lpData;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *in_stack_0000000c;
  LPVOID pvStack_c;
  uint uStack_8;
  DWORD DStack_4;
  
  uVar3 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_2,8);
  dwBytes = GetFileVersionInfoSizeA((LPCSTR)param_1,&DStack_4);
  if (dwBytes != 0) {
    pvVar1 = GlobalAlloc(0x40,dwBytes);
    lpData = GlobalLock(pvVar1);
    if (lpData != (LPVOID)0x0) {
      BVar2 = GetFileVersionInfoA((LPCSTR)param_1,0,dwBytes,lpData);
      if (BVar2 != 0) {
        pvStack_c = (LPVOID)0x0;
        BVar2 = VerQueryValueA(lpData,&DAT_00407288,&pvStack_c,&uStack_8);
        if ((BVar2 != 0) && (pvStack_c != (LPVOID)0x0)) {
          uVar3 = *(undefined4 *)((int)pvStack_c + 0xc);
          param_2[1] = *(undefined4 *)((int)pvStack_c + 8);
          *param_2 = uVar3;
          if (in_stack_0000000c != (undefined4 *)0x0) {
            *in_stack_0000000c = *(undefined4 *)((int)pvStack_c + 0x1c);
          }
          uVar3 = 1;
        }
      }
      pvVar1 = GlobalHandle(lpData);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(lpData);
      GlobalFree(pvVar1);
    }
  }
  return uVar3;
}



/* ==== FUN_00403040 @ 00403040 ==== 
 * signature: uint __cdecl FUN_00403040(undefined4 * param_1, char * param_2, undefined4 * param_3)
 * body: 00403040-00403145
 */

uint __cdecl FUN_00403040(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_10c;
  uint local_108;
  uint local_104;
  CHAR local_100 [256];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar2 = FUN_00402f80(param_1,&local_10c);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar5 = s_<not_found>_0040738c;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = 0xffffffff;
  }
  else {
    local_100[0] = '\0';
    if ((local_104 & 1) != 0) {
      LoadStringA(DAT_00407370,3,local_100,0xff);
    }
    uVar4 = local_108 & 0xffff;
    wsprintfA(param_2,s__d__02d__02d__04d_s_00407398,local_108 >> 0x10,uVar4,local_10c >> 0x10,
              local_10c & 0xffff,local_100);
    uVar3 = uVar4 - 1;
    if (3 < (int)(uVar4 - 1)) {
      uVar3 = uVar4;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
      return uVar3;
    }
  }
  return uVar3;
}



/* ==== FUN_00403150 @ 00403150 ==== 
 * signature: uint __cdecl FUN_00403150(HWND param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
 * body: 00403150-004031ca
 */

uint __cdecl FUN_00403150(HWND param_1,LPCSTR param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  CHAR local_104 [260];
  
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,&DAT_00407288);
  lstrcatA(local_104,param_2);
  uVar1 = FUN_00403040((undefined4 *)local_104,local_104,param_4);
  SetDlgItemTextA(param_1,param_3,local_104);
  return uVar1;
}



/* ==== FUN_004031d0 @ 004031d0 ==== 
 * signature: undefined __cdecl FUN_004031d0(HWND param_1)
 * body: 004031d0-0040340a
 */

void __cdecl FUN_004031d0(HWND param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_00407370,2,local_100,0xff);
  if (iVar1 == 0) {
    OutputDebugStringA(s_Could_not_find_string_IDS_DXREL2_004073f4);
  }
  DAT_00407374 = 0;
  DAT_00407378 = 0;
  DAT_0040737c = 0;
  DAT_00407380 = 0;
  DAT_00407384 = 0;
  uVar2 = FUN_00403150(param_1,s_D3DIM_DLL_004073e8,0x3ec,&DAT_00407374);
  pcVar4 = SetDlgItemTextA_exref;
  if (uVar2 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar2);
    pcVar4 = SetDlgItemTextA_exref;
    SetDlgItemTextA(param_1,0x3f1,local_200);
  }
  uVar3 = FUN_00403150(param_1,s_DDRAW_DLL_004073dc,0x3ed,&DAT_00407378);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f2,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DINPUT_DLL_004073d0,0x3ee,&DAT_0040737c);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f3,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DPLAYX_DLL_004073c4,0x3ef,&DAT_00407380);
  if ((uVar3 != 0xffffffff) ||
     (uVar3 = FUN_00403150(param_1,s_DPLAY_DLL_004073b8,0x3ef,&DAT_00407380), uVar3 != 0xffffffff))
  {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f4,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DSOUND_DLL_004073ac,0x3f0,&DAT_00407384);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f5,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  iVar1 = LoadStringA(DAT_00407370,1,local_100,0xff);
  if (iVar1 != 0) {
    wsprintfA(local_200,local_100,uVar2);
    (*pcVar4)(param_1,0x3f6,local_200);
  }
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ 0040340b ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 0040340b-00403410
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040340b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 00403411 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 00403411-00403416
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00403411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 00403417 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 00403417-0040341c
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00403417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== FUN_00403420 @ 00403420 ==== 
 * signature: char * __cdecl FUN_00403420(char * param_1, char * param_2, int param_3)
 * body: 00403420-00403443
 */

char * __cdecl FUN_00403420(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== entry @ 00403450 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00403450-00403594
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406000;
  pcStack_10 = FUN_004043d0;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00407444 = DVar2 >> 8 & 0xff;
  DAT_00407438 = DVar2 >> 0x10;
  _DAT_00407440 = DVar2 & 0xff;
  _DAT_0040743c = _DAT_00407440 * 0x100 + _DAT_00407444;
  FUN_004043b0();
  local_8 = 0;
  FUN_004041d0();
  FUN_004041c0();
  DAT_004093dc = (byte *)GetCommandLineA();
  DAT_00407418 = FUN_00403d60();
  if ((DAT_00407418 == (LPSTR)0x0) || (DAT_004093dc == (byte *)0x0)) {
    FUN_00403640(0xffffffff);
  }
  __setargv();
  FUN_00403a00();
  FUN_00403610();
  bVar1 = *DAT_004093dc;
  pbVar6 = DAT_004093dc;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_004093dc + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar7 = __ismbblead((uint)*pbVar6);
        if (iVar7 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00403547;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00403547:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar3 = local_74._48_4_ & 0xffff;
  }
  iVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00402ac0(pHVar4,iVar7,pbVar6,uVar3);
  FUN_00403640(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_00403595 @ 00403595 ==== 
 * signature: undefined __stdcall FUN_00403595(void)
 * body: 00403595-004035af
 */

void FUN_00403595(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  FUN_00403810(*(int *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_004035b0 @ 004035b0 ==== 
 * signature: undefined __stdcall FUN_004035b0(void)
 * body: 004035b0-004035d5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004035b0(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x4035bc;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 004035e0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004035e0-00403605
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00407424 == 1) {
    __FF_MSGBANNER();
  }
  FUN_004044f0(param_1);
  (*(code *)PTR___exit_00407420)(0xff);
  return;
}



/* ==== FUN_00403610 @ 00403610 ==== 
 * signature: undefined __stdcall FUN_00403610(void)
 * body: 00403610-0040363f
 */

void FUN_00403610(void)

{
  if (DAT_004093d4 != (code *)0x0) {
    (*DAT_004093d4)();
  }
  FUN_00403700((undefined4 *)&DAT_00407008,(undefined4 *)&DAT_00407010);
  FUN_00403700((undefined4 *)&DAT_00407000,(undefined4 *)&DAT_00407004);
  return;
}



/* ==== FUN_00403640 @ 00403640 ==== 
 * signature: undefined __cdecl FUN_00403640(UINT param_1)
 * body: 00403640-00403651
 */

void __cdecl FUN_00403640(UINT param_1)

{
  FUN_00403680(param_1,0,0);
  return;
}



/* ==== __exit @ 00403660 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00403660-00403671
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00403680(_Code,1,0);
  return;
}



/* ==== FUN_00403680 @ 00403680 ==== 
 * signature: undefined __cdecl FUN_00403680(UINT param_1, int param_2, int param_3)
 * body: 00403680-004036ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403680(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  _DAT_00407470 = 1;
  DAT_0040746c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004093d8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004093d0 + -4), DAT_004093d8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004093d8 <= puVar1);
    }
    FUN_00403700((undefined4 *)&DAT_00407014,(undefined4 *)&DAT_0040701c);
  }
  FUN_00403700((undefined4 *)&DAT_00407020,(undefined4 *)&DAT_00407024);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00403700 @ 00403700 ==== 
 * signature: undefined __cdecl FUN_00403700(undefined4 * param_1, undefined4 * param_2)
 * body: 00403700-0040371f
 */

void __cdecl FUN_00403700(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __global_unwind2 @ 00403720 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00403720-0040373f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x403738,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00403740 @ 00403740 ==== 
 * signature: undefined4 __cdecl FUN_00403740(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00403740-00403761
 */

undefined4 __cdecl
FUN_00403740(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00403762 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00403762-004037c9
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00403740;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_004037f6();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_004037ca @ 004037ca ==== 
 * signature: undefined4 __stdcall FUN_004037ca(void)
 * body: 004037ca-004037ec
 */

undefined4 FUN_004037ca(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00403740) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_004037ed @ 004037ed ==== 
 * signature: undefined __fastcall FUN_004037ed(undefined4 param_1)
 * body: 004037ed-004037f5
 */

void __fastcall FUN_004037ed(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040747c = param_1;
  DAT_00407478 = in_EAX;
  DAT_00407480 = unaff_EBP;
  return;
}



/* ==== FUN_004037f6 @ 004037f6 ==== 
 * signature: undefined __stdcall FUN_004037f6(void)
 * body: 004037f6-0040380d
 */

void FUN_004037f6(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040747c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00407478 = in_EAX;
  DAT_00407480 = unaff_EBP;
  return;
}



/* ==== FUN_00403810 @ 00403810 ==== 
 * signature: LONG __cdecl FUN_00403810(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00403810-0040396e
 */

LONG __cdecl FUN_00403810(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)FUN_00403970(param_1);
  uVar3 = DAT_00407510;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  DAT_00407510 = param_2;
  if (piVar4[1] == 8) {
    if (DAT_00407500 < DAT_00407504 + DAT_00407500) {
      puVar7 = (undefined4 *)(DAT_00407500 * 0xc + 0x407490);
      iVar6 = DAT_00407504;
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar2 = DAT_0040750c;
    iVar6 = *piVar4;
    if (iVar6 == -0x3fffff72) {
      DAT_0040750c = 0x83;
    }
    else if (iVar6 == -0x3fffff70) {
      DAT_0040750c = 0x81;
    }
    else if (iVar6 == -0x3fffff6f) {
      DAT_0040750c = 0x84;
    }
    else if (iVar6 == -0x3fffff6d) {
      DAT_0040750c = 0x85;
    }
    else if (iVar6 == -0x3fffff73) {
      DAT_0040750c = 0x82;
    }
    else if (iVar6 == -0x3fffff71) {
      DAT_0040750c = 0x86;
    }
    else if (iVar6 == -0x3fffff6e) {
      DAT_0040750c = 0x8a;
    }
    (*pcVar1)(8,DAT_0040750c);
    DAT_0040750c = uVar2;
  }
  else {
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
  }
  DAT_00407510 = (_EXCEPTION_POINTERS *)uVar3;
  return -1;
}



/* ==== FUN_00403970 @ 00403970 ==== 
 * signature: uint __cdecl FUN_00403970(int param_1)
 * body: 00403970-0040399e
 */

uint __cdecl FUN_00403970(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407488;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_00407488 + DAT_00407508 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== __ismbblead @ 004039a0 ==== 
 * signature: int __cdecl __ismbblead(uint _C)
 * body: 004039a0-004039b1
 * note: Library Function - Single Match  __ismbblead  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 1998 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype((byte)_C,0,4);
  return iVar1;
}



/* ==== x_ismbbtype @ 004039c0 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 004039c0-004039f9
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_00407520 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_00407aa2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00403a00 @ 00403a00 ==== 
 * signature: undefined __stdcall FUN_00403a00(void)
 * body: 00403a00-00403ada
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403a00(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_00407418;
  pcVar6 = DAT_00407418;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_00404700(iVar7 * 4 + 4);
  _DAT_00407454 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_00407418;
  pcVar6 = DAT_00407418;
  do {
    if (cVar1 == '\0') {
      FUN_004046e0(DAT_00407418);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_00404700(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 00403ae0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00403ae0-00403b7a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_004081a8,0x104);
  _DAT_00407464 = &DAT_004081a8;
  pbVar2 = &DAT_004081a8;
  if (*DAT_004093dc != 0) {
    pbVar2 = DAT_004093dc;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00404700(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0040744c = puVar1;
  _DAT_00407448 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 00403b80 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00403b80-00403d51
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_00407520 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00407520 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00403bf0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00403bf0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00407520 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_00403d21;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_00407520 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_00403d21:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00403d60 @ 00403d60 ==== 
 * signature: LPSTR __stdcall FUN_00403d60(void)
 * body: 00403d60-00403efa
 */

LPSTR FUN_00403d60(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_00407518 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00407518 = 2;
    }
    else {
      DAT_00407518 = 1;
    }
  }
  if (DAT_00407518 != 1) {
    if (DAT_00407518 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_00404700((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_00404700(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_004046e0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_00403f00 @ 00403f00 ==== 
 * signature: undefined4 __cdecl FUN_00403f00(int param_1)
 * body: 00403f00-004040da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403f00(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(param_1);
  if (DAT_00407624 == CodePage) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00407648;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_00407520;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00407658 + (uVar5 + local_18 * 6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00407640)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_00407520 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_00407624 = CodePage;
      _DAT_00407628 = _CPtoLCID(CodePage);
      DAT_00407630 = *(undefined4 *)(&DAT_0040764c + local_18 * 0x30);
      DAT_00407634 = *(undefined4 *)(&DAT_00407650 + local_18 * 0x30);
      DAT_00407638 = *(undefined4 *)(local_18 * 0x30 + 0x407654);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00407738);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_00407520;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00407628 = 0;
      DAT_00407624 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_00407520 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_00407520 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_00407624 = CodePage;
      _DAT_00407628 = _CPtoLCID(CodePage);
    }
    DAT_00407630 = 0;
    DAT_00407634 = 0;
    DAT_00407638 = 0;
    return 0;
  }
  if (DAT_0040763c == 0) {
    return 0xffffffff;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 004040e0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 004040e0-0040412c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040763c = 1;
                    /* WARNING: Could not recover jumptable at 0x004040fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040763c = 1;
                    /* WARNING: Could not recover jumptable at 0x00404112. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00407cc0;
  }
  DAT_0040763c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 00404130 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 00404130-00404167
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 00404190 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00404190-004041bb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00407520;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00407630 = 0;
  DAT_00407624 = 0;
  _DAT_00407628 = 0;
  DAT_00407634 = 0;
  DAT_00407638 = 0;
  return;
}



/* ==== FUN_004041c0 @ 004041c0 ==== 
 * signature: undefined __stdcall FUN_004041c0(void)
 * body: 004041c0-004041ca
 */

void FUN_004041c0(void)

{
  FUN_00403f00(-3);
  return;
}



/* ==== FUN_004041d0 @ 004041d0 ==== 
 * signature: undefined __stdcall FUN_004041d0(void)
 * body: 004041d0-004043a2
 */

void FUN_004041d0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  UINT UVar9;
  UINT UVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_00404700(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004092c4 = 0x20;
  DAT_004092d0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_004092d0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar9 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar9 + (int)pUVar3);
    if (0x7ff < (int)UVar9) {
      UVar9 = 0x800;
    }
    UVar10 = UVar9;
    if ((int)DAT_004092c4 < (int)UVar9) {
      piVar4 = &DAT_004092d4;
      do {
        puVar1 = (undefined4 *)FUN_00404700(0x100);
        UVar10 = DAT_004092c4;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_004092c4 = DAT_004092c4 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar10 = UVar9;
      } while ((int)DAT_004092c4 < (int)UVar9);
    }
    uVar5 = 0;
    if (0 < (int)UVar10) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_004092d0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar5 = uVar5 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar5 < (int)UVar10);
    }
  }
  iVar8 = 0;
  do {
    piVar4 = DAT_004092d0 + iVar8 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar8 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  SetHandleCount(DAT_004092c4);
  return;
}



/* ==== FUN_004043b0 @ 004043b0 ==== 
 * signature: undefined __stdcall FUN_004043b0(void)
 * body: 004043b0-004043c4
 */

void FUN_004043b0(void)

{
  DAT_004092c0 = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_004043d0 @ 004043d0 ==== 
 * signature: undefined4 __cdecl FUN_004043d0(int param_1, PVOID param_2, undefined4 param_3)
 * body: 004043d0-0040448c
 */

undefined4 __cdecl FUN_004043d0(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_004037f6();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_0040448d @ 0040448d ==== 
 * signature: undefined __stdcall FUN_0040448d(int param_1)
 * body: 0040448d-004044a7
 */

void FUN_0040448d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __FF_MSGBANNER @ 004044b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 004044b0-004044ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00407424 == 1) || ((DAT_00407424 == 0 && (DAT_00407428 == 1)))) {
    FUN_004044f0(0xfc);
    if (DAT_00407a30 != (code *)0x0) {
      (*DAT_00407a30)();
    }
    FUN_004044f0(0xff);
  }
  return;
}



/* ==== FUN_004044f0 @ 004044f0 ==== 
 * signature: undefined __cdecl FUN_004044f0(int param_1)
 * body: 004044f0-004046dd
 */

void __cdecl FUN_004044f0(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_004079a8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_00407a30);
  if ((&DAT_004079a8)[iVar2 * 2] == param_1) {
    if ((DAT_00407424 == 1) || ((DAT_00407424 == 0 && (DAT_00407428 == 1)))) {
      hFile = *(HANDLE *)(DAT_004092d0 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x4079ac);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_00407a80;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_00403420(pcVar8,&DAT_00407a7c,3);
      }
      pcVar9 = s_Runtime_Error__Program__00407a60;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_00407a5c;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x4079ac);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_00407a34,0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_004046e0 @ 004046e0 ==== 
 * signature: undefined __cdecl FUN_004046e0(LPVOID param_1)
 * body: 004046e0-004046f7
 */

void __cdecl FUN_004046e0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_004092c0,0,param_1);
  }
  return;
}



/* ==== FUN_00404700 @ 00404700 ==== 
 * signature: undefined __cdecl FUN_00404700(SIZE_T param_1)
 * body: 00404700-00404713
 */

void __cdecl FUN_00404700(SIZE_T param_1)

{
  FUN_00404720(param_1,DAT_00407d0c);
  return;
}



/* ==== FUN_00404720 @ 00404720 ==== 
 * signature: int __cdecl FUN_00404720(SIZE_T param_1, int param_2)
 * body: 00404720-0040475f
 */

int __cdecl FUN_00404720(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_00404760(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_00404820(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_00404760 @ 00404760 ==== 
 * signature: undefined __cdecl FUN_00404760(SIZE_T param_1)
 * body: 00404760-00404774
 */

void __cdecl FUN_00404760(SIZE_T param_1)

{
  HeapAlloc(DAT_004092c0,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 00404780 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00404780-00404811
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00407cc4 != (FARPROC)0x0) {
LAB_004047cf:
    if (DAT_00407cc8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00407cc8)();
    }
    if ((iVar1 != 0) && (DAT_00407ccc != (FARPROC)0x0)) {
      iVar1 = (*DAT_00407ccc)(iVar1);
    }
    iVar1 = (*DAT_00407cc4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_00407d00);
  if (hModule != (HMODULE)0x0) {
    DAT_00407cc4 = GetProcAddress(hModule,s_MessageBoxA_00407cf4);
    if (DAT_00407cc4 != (FARPROC)0x0) {
      DAT_00407cc8 = GetProcAddress(hModule,s_GetActiveWindow_00407ce4);
      DAT_00407ccc = GetProcAddress(hModule,s_GetLastActivePopup_00407cd0);
      goto LAB_004047cf;
    }
  }
  return 0;
}



/* ==== FUN_00404820 @ 00404820 ==== 
 * signature: undefined4 __cdecl FUN_00404820(undefined4 param_1)
 * body: 00404820-00404840
 */

undefined4 __cdecl FUN_00404820(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_004082ac != (code *)0x0) {
    iVar1 = (*DAT_004082ac)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== _fflush @ 00404850 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 00404850-0040489b
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = FUN_00404920(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = FUN_00404ac0(_File->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 004048a0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 004048a0-00404903
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    uVar2 = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)uVar2) {
      uVar1 = FUN_00404b30(_File->_file,_File->_base,uVar2);
      if (uVar1 == uVar2) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar3 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar3;
}



/* ==== FUN_00404910 @ 00404910 ==== 
 * signature: undefined __stdcall FUN_00404910(void)
 * body: 00404910-0040491a
 */

void FUN_00404910(void)

{
  FUN_00404920(1);
  return;
}



/* ==== __break @ 0040491b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491b-0040491b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040491c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491c-0040491c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040491d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491d-0040491d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040491e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491e-0040491e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040491f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491f-0040491f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404920 @ 00404920 ==== 
 * signature: int __cdecl FUN_00404920(int param_1)
 * body: 00404920-0040498a
 */

int __cdecl FUN_00404920(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  do {
    _File = *(FILE **)(DAT_004082b4 + iVar4);
    if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
      if (param_1 == 1) {
        iVar1 = _fflush(_File);
        if (iVar1 != -1) {
          iVar2 = iVar2 + 1;
        }
      }
      else if ((param_1 == 0) && ((_File->_flag & 2U) != 0)) {
        iVar1 = _fflush(_File);
        if (iVar1 == -1) {
          iVar3 = -1;
        }
      }
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x800);
  if (param_1 != 1) {
    iVar2 = iVar3;
  }
  return iVar2;
}



/* ==== FUN_00404990 @ 00404990 ==== 
 * signature: undefined __stdcall FUN_00404990(void)
 * body: 00404990-00404a50
 */

void FUN_00404990(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_004082b0 == 0) {
    DAT_004082b0 = 0x200;
  }
  else if (DAT_004082b0 < 0x14) {
    DAT_004082b0 = 0x14;
  }
  DAT_004082b4 = FUN_00404d60(DAT_004082b0,4);
  if (DAT_004082b4 == (LPVOID)0x0) {
    DAT_004082b0 = 0x14;
    DAT_004082b4 = FUN_00404d60(0x14,4);
    if (DAT_004082b4 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_00407d50;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004082b4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_00407d60;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004092d0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_00407dc0);
  return;
}



/* ==== __break @ 00404a51 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a51-00404a51
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a52 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a52-00404a52
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a53 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a53-00404a53
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a54 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a54-00404a54
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a55 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a55-00404a55
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a56 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a56-00404a56
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a57 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a57-00404a57
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a58 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a58-00404a58
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a59 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a59-00404a59
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5a-00404a5a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5b-00404a5b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5c-00404a5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5d-00404a5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5e-00404a5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a5f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5f-00404a5f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404a60 @ 00404a60 ==== 
 * signature: undefined __stdcall FUN_00404a60(void)
 * body: 00404a60-00404a73
 */

void FUN_00404a60(void)

{
  FUN_00404910();
  if (DAT_0040746c != '\0') {
    FUN_00404dc0();
    return;
  }
  return;
}



/* ==== __break @ 00404a74 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a74-00404a74
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a75 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a75-00404a75
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a76 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a76-00404a76
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a77-00404a77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a78 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a78-00404a78
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a79 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a79-00404a79
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7a-00404a7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7b-00404a7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7c-00404a7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7d-00404a7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7e-00404a7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404a7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7f-00404a7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404a80 @ 00404a80 ==== 
 * signature: char * __cdecl FUN_00404a80(char * param_1, char * param_2, int param_3)
 * body: 00404a80-00404ab0
 */

char * __cdecl FUN_00404a80(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_00404ac0 @ 00404ac0 ==== 
 * signature: undefined4 __cdecl FUN_00404ac0(uint param_1)
 * body: 00404ac0-00404b2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404ac0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_004092c4) &&
     ((*(byte *)(*(int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00404f10(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      _DAT_0040742c = 9;
      _DAT_00407430 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    _DAT_0040742c = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ==== FUN_00404b30 @ 00404b30 ==== 
 * signature: int __cdecl FUN_00404b30(uint param_1, char * param_2, uint param_3)
 * body: 00404b30-00404d5a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00404b30(uint param_1,char *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined *local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_004092c4) {
    local_410 = (int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3));
    local_40c = (param_1 & 0x1f) * 8;
    bVar1 = *(byte *)(*local_410 + 4 + local_40c);
    if ((bVar1 & 1) != 0) {
      iVar5 = 0;
      local_408 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar1 & 0x20) != 0) {
        FUN_00404fd0(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
        BVar3 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_00404c75:
          local_418 = (undefined *)GetLastError();
        }
        else {
          local_418 = (undefined *)0x0;
          local_408 = local_414;
        }
      }
      else {
        local_418 = (undefined *)0x0;
        pcVar6 = param_2;
        do {
          if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
          pcVar4 = local_404;
          do {
            if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            if (cVar2 == '\n') {
              *pcVar4 = '\r';
              iVar5 = iVar5 + 1;
              pcVar4 = pcVar4 + 1;
            }
            *pcVar4 = cVar2;
            pcVar4 = pcVar4 + 1;
          } while ((int)pcVar4 - (int)local_404 < 0x400);
          BVar3 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,
                            (int)pcVar4 - (int)local_404,&local_414,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_00404c75;
          local_408 = local_408 + local_414;
        } while ((int)pcVar4 - (int)local_404 <= (int)local_414);
      }
      if (local_408 != 0) {
        return local_408 - iVar5;
      }
      if (local_418 == (undefined *)0x0) {
        if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        _DAT_0040742c = 0x1c;
        _DAT_00407430 = (undefined *)0x0;
        return -1;
      }
      if (local_418 != (undefined *)0x5) {
        FUN_00404f60(local_418);
        return -1;
      }
      _DAT_0040742c = 9;
      _DAT_00407430 = local_418;
      return -1;
    }
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = (undefined *)0x0;
  return -1;
}



/* ==== FUN_00404d60 @ 00404d60 ==== 
 * signature: LPVOID __cdecl FUN_00404d60(int param_1, int param_2)
 * body: 00404d60-00404db1
 */

LPVOID __cdecl FUN_00404d60(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_1 * param_2;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_004092c0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00407d0c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_00404820(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== __break @ 00404db2 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db2-00404db2
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db3-00404db3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db4-00404db4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db5-00404db5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db6-00404db6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db7-00404db7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db8-00404db8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404db9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db9-00404db9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dba-00404dba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbb-00404dbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbc-00404dbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbd-00404dbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbe-00404dbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 00404dbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbf-00404dbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00404dc0 @ 00404dc0 ==== 
 * signature: int __stdcall FUN_00404dc0(void)
 * body: 00404dc0-00404e32
 */

int FUN_00404dc0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  if (3 < DAT_004082b0) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_004082b4 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83U) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          FUN_004046e0(*(LPVOID *)(DAT_004082b4 + iVar2));
          *(undefined4 *)(DAT_004082b4 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004082b0);
  }
  return iVar3;
}



/* ==== __freebuf @ 00404e40 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00404e40-00404e78
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004046e0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_00404e80 @ 00404e80 ==== 
 * signature: undefined4 __cdecl FUN_00404e80(uint param_1)
 * body: 00404e80-00404f0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404e80(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004092c4) {
    piVar1 = (int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_00407428 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00404ee6;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00404ee6:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404f10 @ 00404f10 ==== 
 * signature: undefined4 __cdecl FUN_00404f10(uint param_1)
 * body: 00404f10-00404f52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404f10(uint param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < DAT_004092c4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 8), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: undefined __cdecl FUN_00404f60(undefined * param_1)
 * body: 00404f60-00404fc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404f60(undefined *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = 0;
  ppuVar2 = (undefined **)&DAT_00408010;
  _DAT_00407430 = param_1;
  do {
    if (*ppuVar2 == param_1) {
      _DAT_0040742c = *(undefined4 *)(iVar1 * 8 + 0x408014);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (ppuVar2 < &PTR_FUN_00408178);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    _DAT_0040742c = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    _DAT_0040742c = 8;
    return;
  }
  _DAT_0040742c = 0x16;
  return;
}



/* ==== FUN_00404fd0 @ 00404fd0 ==== 
 * signature: DWORD __cdecl FUN_00404fd0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00404fd0-0040508b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00404fd0(uint param_1,LONG param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  undefined *puVar5;
  
  if (param_1 < DAT_004092c4) {
    piVar1 = (int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)FUN_00404f10(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040742c = 9;
        return 0xffffffff;
      }
      DVar4 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      puVar5 = (undefined *)0x0;
      if (DVar4 == 0xffffffff) {
        puVar5 = (undefined *)GetLastError();
      }
      if (puVar5 != (undefined *)0x0) {
        FUN_00404f60(puVar5);
        return 0xffffffff;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = 0;
  return 0xffffffff;
}



/* ==== _fclose @ 00405090 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 00405090-004050ff
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((_File->_flag & 0x40U) != 0) {
    _File->_flag = 0;
    return -1;
  }
  if ((_File->_flag & 0x83U) != 0) {
    iVar2 = __flush(_File);
    __freebuf(_File);
    iVar1 = __close(_File->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (_File->_tmpfname != (char *)0x0) {
      FUN_004046e0(_File->_tmpfname);
      _File->_tmpfname = (char *)0x0;
    }
  }
  _File->_flag = 0;
  return iVar2;
}



/* ==== FUN_00405100 @ 00405100 ==== 
 * signature: undefined8 __stdcall FUN_00405100(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00405100-00405167
 */

undefined8 FUN_00405100(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_00405170 @ 00405170 ==== 
 * signature: undefined8 __stdcall FUN_00405170(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00405170-004051e4
 */

undefined8 FUN_00405170(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== __break @ 004051e5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e5-004051e5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051e6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e6-004051e6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051e7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e7-004051e7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051e8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e8-004051e8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051e9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e9-004051e9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ea-004051ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051eb-004051eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ec-004051ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ed-004051ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ee-004051ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 004051ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ef-004051ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __close @ 004051f0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 004051f0-004052b6
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HANDLE hObject;
  BOOL BVar5;
  undefined *puVar6;
  
  if (DAT_004092c4 <= (uint)_FileHandle) {
    _DAT_0040742c = 9;
    _DAT_00407430 = 0;
    return -1;
  }
  piVar1 = (int *)((int)&DAT_004092d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar2 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_0040742c = 9;
    _DAT_00407430 = 0;
    return -1;
  }
  if ((_FileHandle == 1) || (_FileHandle == 2)) {
    iVar3 = FUN_00404f10(1);
    iVar4 = FUN_00404f10(2);
    if (iVar3 != iVar4) goto LAB_0040524b;
  }
  else {
LAB_0040524b:
    hObject = (HANDLE)FUN_00404f10(_FileHandle);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      puVar6 = (undefined *)GetLastError();
      goto LAB_0040526b;
    }
  }
  puVar6 = (undefined *)0x0;
LAB_0040526b:
  FUN_00404e80(_FileHandle);
  if (puVar6 == (undefined *)0x0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  FUN_00404f60(puVar6);
  return -1;
}



/* ==== FUN_004052c0 @ 004052c0 ==== 
 * signature: undefined __stdcall FUN_004052c0(void)
 * body: 004052c0-004052ca
 */

void FUN_004052c0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004052cc ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004052cc-004052d1
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004052cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


