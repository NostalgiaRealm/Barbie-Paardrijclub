
/* ==== FUN_00401d64 @ 00401d64 ==== 
 * signature: undefined4 __stdcall FUN_00401d64(void)
 * body: 00401d64-0040274b;004027b4-00402a87;00402aa8-00402cea
 */

undefined4 FUN_00401d64(void)

{
  char cVar1;
  undefined4 uVar2;
  LSTATUS LVar3;
  LPBYTE lpData;
  uint *puVar4;
  LCID Locale;
  char *pcVar5;
  CString *pCVar6;
  UINT UVar7;
  MMRESULT MVar8;
  HMODULE pHVar9;
  FARPROC pFVar10;
  HDC hdc;
  tm *ptVar11;
  char *pcVar12;
  size_t sVar13;
  DWORD DVar14;
  undefined4 extraout_ECX;
  int iVar15;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar16;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar17;
  int unaff_EBP;
  LPWAVEOUTCAPSA pwoc;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  HWAVEOUT hwo;
  LPSTR lpName;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar21;
  
  FUN_0040a0bc();
  FUN_0040b4a0();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined1 *)(unaff_EBP + -0x850) = 0;
  puVar17 = (undefined4 *)(unaff_EBP + -0x84f);
  for (iVar15 = 0x112; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *(undefined2 *)puVar17 = 0;
  *(undefined1 *)((int)puVar17 + 2) = 0;
  *(undefined1 *)(unaff_EBP + -0xc9c) = 0;
  puVar17 = (undefined4 *)(unaff_EBP + -0xc9b);
  for (iVar15 = 0x112; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *(undefined2 *)puVar17 = 0;
  *(undefined1 *)((int)puVar17 + 2) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x54));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x68) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0xd8) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x70));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x88));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x9c));
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x40));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x8c));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  *(undefined1 *)(unaff_EBP + -0x13b0) = 0;
  puVar17 = (undefined4 *)(unaff_EBP + -0x13af);
  for (iVar15 = 0x95; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *(undefined2 *)puVar17 = 0;
  *(undefined1 *)((int)puVar17 + 2) = 0;
  *(undefined1 *)(unaff_EBP + -0x1158) = 0;
  puVar17 = (undefined4 *)(unaff_EBP + -0x1157);
  for (iVar15 = 0x95; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *(undefined2 *)puVar17 = 0;
  *(undefined1 *)((int)puVar17 + 2) = 0;
  CFile::CFile((CFile *)(unaff_EBP + -0x108));
  *(undefined1 *)(unaff_EBP + -4) = 7;
  *(undefined4 *)(unaff_EBP + -0x94) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x90));
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x84));
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0xc4));
  *(undefined1 *)(unaff_EBP + -4) = 10;
  _memset((void *)(unaff_EBP + -0x19c),0,0x94);
  _memset((void *)(unaff_EBP + -0xc0),0,0x24);
  _memset((void *)(unaff_EBP + -0x1bc),0,0x20);
  iVar15 = CDocument::OnNewDocument(*(CDocument **)(unaff_EBP + -0x14));
  if (iVar15 == 0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_00405445();
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_00405450();
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0040545b();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_00405466();
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_00405471();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_0040547c();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_00405484();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_0040548f();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0040549a();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_004054a2();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_004054b4();
    uVar2 = 0;
    goto LAB_00401f56;
  }
  GetSystemDirectoryA(&DAT_0043e1e8,500);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0xff;
  LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_0043ab08,0,0x20019,
                        (PHKEY)(unaff_EBP + -0x10));
  if (LVar3 == 0) {
    lpData = (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 400);
    *(LPBYTE *)(unaff_EBP + -0x74) = lpData;
    LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_ComputerName_0043aaf8,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),lpData,(LPDWORD)(unaff_EBP + -0x1c));
    if ((LVar3 != 0) || (*(int *)(unaff_EBP + -0x34) != 1)) goto LAB_00401fce;
  }
  else {
LAB_00401fce:
    puVar4 = (uint *)(*(int *)(unaff_EBP + -0x14) + 400);
    *(uint **)(unaff_EBP + -0x74) = puVar4;
    FUN_0040a140(puVar4,(uint *)&DAT_0043aaf4);
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x19c) = 0x94;
  GetVersionExA((LPOSVERSIONINFOA)(unaff_EBP + -0x19c));
  DAT_0043e1e4 = *(undefined4 *)(unaff_EBP + -0x18c);
  *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x14) + 0x290;
  iVar15 = GetSystemMetrics(0x16);
  **(uint **)(unaff_EBP + -0x2c) = (uint)(0 < iVar15);
  *(undefined4 *)(unaff_EBP + -0x4c) = 0;
  Locale = GetSystemDefaultLCID();
  if ((Locale == 0x411) && (iVar15 = GetKeyboardType(1), (char)((uint)iVar15 >> 8) == '\r')) {
    *(undefined4 *)(unaff_EBP + -0x4c) = 1;
  }
  iVar15 = GetLocaleInfoA(Locale,0x1001,(LPSTR)(unaff_EBP + -0x17b0),0x200);
  if (iVar15 == 0) {
    *(undefined1 *)(unaff_EBP + -0x17b0) = 0;
  }
  iVar15 = GetLocaleInfoA(0x800,0x1001,(LPSTR)(unaff_EBP + -0xf00),0x100);
  if (iVar15 == 0) {
    *(undefined1 *)(unaff_EBP + -0xf00) = 0;
  }
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x38),(char *)(unaff_EBP + -0x17b0));
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x24),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  CString::operator=((CString *)(unaff_EBP + -0xc4),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  FUN_0040543d();
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_00405435();
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_0040542d();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405425();
  GetSystemInfo((LPSYSTEM_INFO)(unaff_EBP + -0xc0));
  *(undefined4 *)(unaff_EBP + -0x1bc) = 0x20;
  GlobalMemoryStatus((LPMEMORYSTATUS)(unaff_EBP + -0x1bc));
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x14) + 0xfb8;
  UVar7 = waveOutGetNumDevs();
  **(UINT **)(unaff_EBP + -0x24) = UVar7;
  if (0x14 < **(int **)(unaff_EBP + -0x24)) {
    **(int **)(unaff_EBP + -0x24) = 0x14;
  }
  if ((**(int **)(unaff_EBP + -0x24) != 0) &&
     (hwo = (HWAVEOUT)0x0, 0 < **(int **)(unaff_EBP + -0x24))) {
    puVar17 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x13cc);
    pwoc = (LPWAVEOUTCAPSA)(*(int *)(unaff_EBP + -0x14) + 0xfbc);
    do {
      MVar8 = waveOutGetDevCapsA((UINT_PTR)hwo,pwoc,0x34);
      if (MVar8 == 0) {
        if ((*(int *)(unaff_EBP + -0x18c) == 1) &&
           (MVar8 = waveOutMessage(hwo,0x802,(DWORD_PTR)puVar17,0), MVar8 != 0)) {
          *puVar17 = 0;
        }
      }
      else {
        _memset(pwoc,0,0x34);
        **(undefined4 **)(unaff_EBP + -0x24) = hwo;
      }
      hwo = (HWAVEOUT)((int)&hwo->unused + 1);
      puVar17 = puVar17 + 1;
      pwoc = pwoc + 1;
    } while ((int)hwo < **(int **)(unaff_EBP + -0x24));
  }
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    _memset((void *)(unaff_EBP + -0x33c),0,0x4c);
    puVar17 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x18),(char *)&DAT_0043e4a4);
    *(undefined1 *)(unaff_EBP + -4) = 0xf;
    pHVar9 = LoadLibraryA((LPCSTR)*puVar17);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    *(HMODULE *)(unaff_EBP + -0x20) = pHVar9;
    FUN_00402aa0();
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      pFVar10 = GetProcAddress(*(HMODULE *)(unaff_EBP + -0x20),s_GetDisplayInfo32Call_0043aaa8);
      *(FARPROC *)(unaff_EBP + -0x38) = pFVar10;
      pFVar10 = GetProcAddress(*(HMODULE *)(unaff_EBP + -0x20),s_GetMonitorInfo32Call_0043aa90);
      *(FARPROC *)(unaff_EBP + -0x50) = pFVar10;
      if (*(int *)(unaff_EBP + -0x38) != 0) {
        puVar18 = (undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x394);
        iVar15 = (**(code **)(unaff_EBP + -0x38))
                           (1,unaff_EBP + -0x33c,s_DriverDesc_0043aa84,puVar18,0x100);
        if (iVar15 != 0) {
          *puVar18 = 0;
        }
        FID_conflict__memcpy
                  ((void *)(*(int *)(unaff_EBP + -0x14) + 0x294),(void *)(unaff_EBP + -0x334),0x10);
        CString::operator=((CString *)(unaff_EBP + -0x70),(char *)(unaff_EBP + -0x334));
        iVar15 = *(int *)(unaff_EBP + -0x14) + 0x494;
        *(int *)(unaff_EBP + -0x18) = iVar15;
        iVar15 = (**(code **)(unaff_EBP + -0x38))
                           (1,unaff_EBP + -0x33c,s_Driver_0043aa7c,iVar15,0x100);
        if (iVar15 != 0) {
          **(undefined1 **)(unaff_EBP + -0x18) = 0;
        }
        puVar18 = (undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x594);
        iVar15 = (**(code **)(unaff_EBP + -0x38))(1,unaff_EBP + -0x33c,&DAT_0043aa78,puVar18,0x100);
        if (iVar15 != 0) {
          *puVar18 = 0;
        }
        if (**(char **)(unaff_EBP + -0x18) != '\0') {
          *(undefined4 *)(unaff_EBP + -0x10) = 0;
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x48),
                                            s_System_CurrentControlSet_Service_0043aa44);
          *(undefined1 *)(unaff_EBP + -4) = 0x10;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x3c),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x11;
          pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x38),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x12;
          CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
          *(undefined1 *)(unaff_EBP + -4) = 0x11;
          FUN_00402774();
          *(undefined1 *)(unaff_EBP + -4) = 0x10;
          FUN_0040276c();
          *(undefined1 *)(unaff_EBP + -4) = 10;
          FUN_00402764();
          LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                                (PHKEY)(unaff_EBP + -0x10));
          if (LVar3 == 0) {
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_ChipType_0043aa38,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0x694),
                             (LPDWORD)(unaff_EBP + -0x1c));
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_DACType_0043aa30,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0x794),
                             (LPDWORD)(unaff_EBP + -0x1c));
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Revision_0043aa24,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0x894),
                             (LPDWORD)(unaff_EBP + -0x1c));
            *(undefined4 *)(unaff_EBP + -0x1c) = 4;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_VideoMemory_0043aa18,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0x994),
                             (LPDWORD)(unaff_EBP + -0x1c));
          }
          if (*(int *)(unaff_EBP + -0x10) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -0x10) = 0;
          }
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x3c),
                                            s_System_CurrentControlSet_Service_0043aa44);
          *(undefined1 *)(unaff_EBP + -4) = 0x13;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x38),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x14;
          pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x15;
          CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
          *(undefined1 *)(unaff_EBP + -4) = 0x14;
          FUN_0040275c();
          *(undefined1 *)(unaff_EBP + -4) = 0x13;
          FUN_00402754();
          *(undefined1 *)(unaff_EBP + -4) = 10;
          FUN_0040274c();
          LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                                (PHKEY)(unaff_EBP + -0x10));
          if (LVar3 == 0) {
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            puVar4 = (uint *)(*(int *)(unaff_EBP + -0x14) + 0xa9c);
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_RefreshRate_0043aa00,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)puVar4,
                             (LPDWORD)(unaff_EBP + -0x1c));
            if (*(char *)puVar4 == '0') {
              pcVar5 = s_0__uses_Default_rate__0043a9e8;
LAB_0040250e:
              FUN_0040a140(puVar4,(uint *)pcVar5);
            }
            else {
              iVar15 = _strcmp((char *)puVar4,&DAT_0043a9e4);
              if (iVar15 == 0) {
                pcVar5 = s__1__uses_Optimal_rate__0043a9cc;
                goto LAB_0040250e;
              }
            }
            *(undefined4 *)(unaff_EBP + -0x1c) = 600;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),&DAT_0043a9c8,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x13b0),
                             (LPDWORD)(unaff_EBP + -0x1c));
            *(undefined4 *)(unaff_EBP + -0x1c) = 600;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_minivdd_0043a9c0,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x1158),
                             (LPDWORD)(unaff_EBP + -0x1c));
          }
          if (*(int *)(unaff_EBP + -0x10) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -0x10) = 0;
          }
        }
      }
      if (*(int *)(unaff_EBP + -0x50) != 0) {
        pcVar5 = (char *)(*(int *)(unaff_EBP + -0x14) + 0xcb8);
        iVar15 = (**(code **)(unaff_EBP + -0x50))
                           (1,unaff_EBP + -0x33c,s_Driver_0043aa7c,pcVar5,0x100);
        if (iVar15 != 0) {
          *pcVar5 = '\0';
        }
        if (*pcVar5 != '\0') {
          *(undefined4 *)(unaff_EBP + -0x10) = 0;
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x38),
                                            s_System_CurrentControlSet_Service_0043aa44);
          *(undefined1 *)(unaff_EBP + -4) = 0x16;
          pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x17;
          CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
          *(undefined1 *)(unaff_EBP + -4) = 0x16;
          FUN_00402784();
          *(undefined1 *)(unaff_EBP + -4) = 10;
          FUN_0040277c();
          LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                                (PHKEY)(unaff_EBP + -0x10));
          if (LVar3 == 0) {
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_DriverDesc_0043aa84,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0xdb8),
                             (LPDWORD)(unaff_EBP + -0x1c));
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_MaxResolution_0043a9b0,(LPDWORD)0x0,
                             (LPDWORD)(unaff_EBP + -0x34),
                             (LPBYTE)(*(int *)(unaff_EBP + -0x14) + 0xeb8),
                             (LPDWORD)(unaff_EBP + -0x1c));
          }
          if (*(int *)(unaff_EBP + -0x10) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -0x10) = 0;
          }
        }
      }
      FreeLibrary(*(HMODULE *)(unaff_EBP + -0x20));
    }
    if (*(char *)(unaff_EBP + -0x13b0) != '\0') {
      pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x20),&DAT_0043a9ac);
      *(undefined1 *)(unaff_EBP + -4) = 0x18;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0x19;
      CString::operator+=((CString *)(unaff_EBP + -0x70),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0x18;
      FUN_00402794();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_0040278c();
    }
    if (*(char *)(unaff_EBP + -0x1158) != '\0') {
      pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x20),&DAT_0043a9ac);
      *(undefined1 *)(unaff_EBP + -4) = 0x1a;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0x1b;
      CString::operator+=((CString *)(unaff_EBP + -0x70),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0x1a;
      FUN_004027a4();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_0040279c();
    }
    if (*(uint *)(*(int *)(unaff_EBP + -0x70) + -8) < 0x101) {
      FUN_0040a140((uint *)(*(int *)(unaff_EBP + -0x14) + 0x998),*(uint **)(unaff_EBP + -0x70));
    }
    else {
      puVar17 = (undefined4 *)FUN_00415424();
      *(undefined1 *)(unaff_EBP + -4) = 0x1c;
      FUN_0040a140((uint *)(*(int *)(unaff_EBP + -0x14) + 0x998),(uint *)*puVar17);
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_004027ac();
    }
    if (**(int **)(unaff_EBP + -0x24) != 0) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      pCVar6 = (CString *)
               CString::CString((CString *)(unaff_EBP + -0x18),
                                s_System_CurrentControlSet_control_0043a974);
      *(undefined1 *)(unaff_EBP + -4) = 0x1d;
      CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_00402a98();
      LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                            (PHKEY)(unaff_EBP + -0x10));
      if (LVar3 == 0) {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0x32;
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
        lpName = (LPSTR)(unaff_EBP + -0x1b98);
        do {
          LVar3 = RegEnumKeyExA(*(HKEY *)(unaff_EBP + -0x10),*(DWORD *)(unaff_EBP + -0x18),lpName,
                                (LPDWORD)(unaff_EBP + -0x1c),(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,
                                (PFILETIME)0x0);
          if (LVar3 != 0) goto LAB_0040286e;
          lpName = lpName + 0x32;
          *(undefined4 *)(unaff_EBP + -0x1c) = 0x32;
          *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        } while (lpName < (LPSTR)(unaff_EBP - 0x17b0U));
        *(undefined4 *)(unaff_EBP + -0x18) = 0x14;
LAB_0040286e:
        *(undefined4 *)(unaff_EBP + -0x94) = *(undefined4 *)(unaff_EBP + -0x18);
        if (*(int *)(unaff_EBP + -0x10) != 0) {
          RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
          *(undefined4 *)(unaff_EBP + -0x10) = 0;
        }
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
        if (0 < **(int **)(unaff_EBP + -0x24)) {
          *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x14) + 0x141c;
          *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x14) + 0x13cc;
          do {
            *(undefined4 *)(unaff_EBP + -0x48) = 1;
            *(undefined4 *)(unaff_EBP + -0x50) = 0;
            if (0 < *(int *)(unaff_EBP + -0x94)) {
              *(int *)(unaff_EBP + -0x3c) = unaff_EBP + -0x1b98;
              do {
                if (*(int *)(unaff_EBP + -0x48) == 0) break;
                pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x44),
                                                  s_System_CurrentControlSet_control_0043a93c);
                *(undefined1 *)(unaff_EBP + -4) = 0x1e;
                pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
                *(undefined1 *)(unaff_EBP + -4) = 0x1f;
                CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
                *(undefined1 *)(unaff_EBP + -4) = 0x1e;
                FUN_00402a90();
                *(undefined1 *)(unaff_EBP + -4) = 10;
                FUN_00402a88();
                *(undefined4 *)(unaff_EBP + -0x10) = 0;
                *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
                *(undefined4 *)(unaff_EBP + -0xd8) = 4;
                LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                                      (PHKEY)(unaff_EBP + -0x10));
                if ((((LVar3 == 0) &&
                     (LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Active_0043a934,
                                               (LPDWORD)0x0,(LPDWORD)(unaff_EBP + -0x34),
                                               (LPBYTE)(unaff_EBP + -0x2f0),
                                               (LPDWORD)(unaff_EBP + -0x1c)), LVar3 == 0)) &&
                    (*(char *)(unaff_EBP + -0x2f0) == '1')) &&
                   ((LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_DevNode_0043a92c,
                                              (LPDWORD)0x0,(LPDWORD)(unaff_EBP + -0x34),
                                              (LPBYTE)(unaff_EBP + -0xf8),
                                              (LPDWORD)(unaff_EBP + -0xd8)), LVar3 == 0 &&
                    (**(int **)(unaff_EBP + -0x38) == *(int *)(unaff_EBP + -0xf8))))) {
                  *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
                  RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Description_0043a920,(LPDWORD)0x0,
                                   (LPDWORD)(unaff_EBP + -0x34),*(LPBYTE *)(unaff_EBP + -0x20),
                                   (LPDWORD)(unaff_EBP + -0x1c));
                  *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
                  RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Driver_0043aa7c,(LPDWORD)0x0,
                                   (LPDWORD)(unaff_EBP + -0x34),
                                   (LPBYTE)(*(int *)(unaff_EBP + -0x20) + 0x1400),
                                   (LPDWORD)(unaff_EBP + -0x1c));
                  *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
                  RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_SOFTWAREKEY_0043a914,(LPDWORD)0x0,
                                   (LPDWORD)(unaff_EBP + -0x34),
                                   (LPBYTE)(*(int *)(unaff_EBP + -0x20) + 0x2800),
                                   (LPDWORD)(unaff_EBP + -0x1c));
                  *(undefined4 *)(unaff_EBP + -0x48) = 0;
                }
                if (*(int *)(unaff_EBP + -0x10) != 0) {
                  RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
                  *(undefined4 *)(unaff_EBP + -0x10) = 0;
                }
                *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 0x32;
                *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
              } while (*(int *)(unaff_EBP + -0x50) < *(int *)(unaff_EBP + -0x94));
            }
            *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 0x100;
            *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 4;
            *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
            if (**(int **)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x18)) {
              uVar2 = FUN_00402cfb();
              return uVar2;
            }
          } while( true );
        }
      }
    }
  }
  else if ((*(int *)(unaff_EBP + -0x18c) == 2) &&
          (FUN_004054cb(*(int *)(unaff_EBP + -0x14)), **(int **)(unaff_EBP + -0x24) != 0)) {
    pCVar6 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x18),
                              s_Software_Microsoft_Windows_NT_Cu_0043a8dc);
    *(undefined1 *)(unaff_EBP + -4) = 0x20;
    CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00402cf3();
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                          (PHKEY)(unaff_EBP + -0x10));
    if (LVar3 == 0) {
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      puVar4 = (uint *)(*(int *)(unaff_EBP + -0x14) + 0x281c);
      do {
        if (*(int *)(unaff_EBP + -0x18) == 0) {
          FUN_0040a140((uint *)(unaff_EBP + -0x1f0),(uint *)&DAT_0043a8cc);
        }
        else {
          wsprintfA((LPSTR)(unaff_EBP + -0x1f0),s_wave_d_0043a8d4,*(undefined4 *)(unaff_EBP + -0x18)
                   );
        }
        *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
        LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),(LPCSTR)(unaff_EBP + -0x1f0),
                                 (LPDWORD)0x0,(LPDWORD)(unaff_EBP + -0x34),
                                 (LPBYTE)(unaff_EBP + -0x2f0),(LPDWORD)(unaff_EBP + -0x1c));
        if (LVar3 != 0) break;
        iVar15 = _strcmp((char *)(unaff_EBP + -0x2f0),s_mmdrv_dll_0043a8c0);
        if (iVar15 != 0) {
          FUN_0040a140(puVar4,(uint *)(unaff_EBP + -0x2f0));
          LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),(LPCSTR)puVar4,(LPDWORD)0x0,
                                   (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                                   (LPDWORD)(unaff_EBP + -0x1c));
          if (LVar3 == 0) {
            pcVar5 = (char *)(unaff_EBP + -0x2f0);
          }
          else {
            pcVar5 = s_Unknown_0043a8b8;
          }
          FUN_0040a140(puVar4 + -0x500,(uint *)pcVar5);
        }
        puVar4 = puVar4 + 0x40;
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
      } while (*(int *)(unaff_EBP + -0x18) < 10);
      **(int **)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x18) + -1;
    }
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
    }
    pCVar6 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x18),
                              s_Software_Microsoft_Windows_NT_Cu_0043a87c);
    *(undefined1 *)(unaff_EBP + -4) = 0x21;
    CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00402ceb();
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                          (PHKEY)(unaff_EBP + -0x10));
    if ((LVar3 == 0) && (iVar15 = 0, -1 < **(int **)(unaff_EBP + -0x24))) {
      pcVar5 = (char *)(*(int *)(unaff_EBP + -0x14) + 0x281c);
      do {
        sVar13 = _strlen(pcVar5);
        if (sVar13 != 0) {
          *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
          LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),pcVar5,(LPDWORD)0x0,
                                   (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                                   (LPDWORD)(unaff_EBP + -0x1c));
          if (LVar3 == 0) {
            pcVar12 = (char *)(unaff_EBP + -0x2f0);
          }
          else {
            pcVar12 = s_Unknown_0043a8b8;
          }
          FUN_0040a140((uint *)(pcVar5 + -0x1400),(uint *)pcVar12);
        }
        pcVar5 = pcVar5 + 0x100;
        iVar15 = iVar15 + 1;
      } while (iVar15 <= **(int **)(unaff_EBP + -0x24));
    }
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      uVar2 = FUN_00402cfb();
      return uVar2;
    }
  }
  *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x14) + 0xca8;
  iVar15 = GetSystemMetrics(0);
  **(int **)(unaff_EBP + -0x3c) = iVar15;
  *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x14) + 0xcac;
  iVar15 = GetSystemMetrics(1);
  **(int **)(unaff_EBP + -0x48) = iVar15;
  hdc = GetDC((HWND)0x0);
  *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x14) + 0xcb0;
  iVar15 = GetDeviceCaps(hdc,0xc);
  **(int **)(unaff_EBP + -0x50) = iVar15;
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x14) + 0xcb4;
  iVar15 = GetDeviceCaps(hdc,0xe);
  **(int **)(unaff_EBP + -0x18) = iVar15;
  ReleaseDC((HWND)0x0,hdc);
  *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x14) + 0x74;
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),s_Machine__0043a870);
  *(undefined1 *)(unaff_EBP + -4) = 0x22;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x23;
  CString::operator=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x22;
  FUN_0040541d();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405415();
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x20),s_NEC_PC_98_series_0043a85c)
    ;
    *(undefined1 *)(unaff_EBP + -4) = 0x24;
    CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00402e57();
  }
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x20),s_OS_0043a850);
  *(undefined1 *)(unaff_EBP + -4) = 0x25;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040540d();
  _time((time_t *)&DAT_0043e1e0);
  *(undefined1 *)(unaff_EBP + -0x3a0) = 0;
  FUN_004065b0();
  iVar15 = *(int *)(unaff_EBP + -0x14);
  if (*(int *)(unaff_EBP + -0x98) == 0) {
    pcVar5 = s_No_DirectX_0043a838;
    *(int *)(unaff_EBP + -0x4c) = iVar15 + 0x90;
  }
  else {
    pcVar5 = (char *)(unaff_EBP + -0x3a0);
    *(int *)(unaff_EBP + -0x4c) = iVar15 + 0x90;
  }
  FUN_0040a140((uint *)(iVar15 + 0x90),(uint *)pcVar5);
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    pCVar6 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x20),s_Software_Microsoft_DirectX_0043a81c);
    *(undefined1 *)(unaff_EBP + -4) = 0x26;
    CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0040304d();
    LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                          (PHKEY)(unaff_EBP + -0x10));
    if (LVar3 == 0) {
      _memset(*(void **)(unaff_EBP + -0x4c),0,0x100);
      *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
      RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Version_0043a814,(LPDWORD)0x0,
                       (LPDWORD)(unaff_EBP + -0x34),*(LPBYTE *)(unaff_EBP + -0x4c),
                       (LPDWORD)(unaff_EBP + -0x1c));
      *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
      RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),&DAT_0043a810,(LPDWORD)0x0,
                       (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                       (LPDWORD)(unaff_EBP + -0x1c));
      if (*(char *)(unaff_EBP + -0x2f0) != '\0') {
        FUN_0040a150(*(uint **)(unaff_EBP + -0x4c),(uint *)&DAT_0043a80c);
        FUN_0040a150(*(uint **)(unaff_EBP + -0x4c),(uint *)(unaff_EBP + -0x2f0));
      }
    }
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
    }
  }
  if (DAT_0043e4b8 != 0) {
    ptVar11 = _localtime((time_t *)&DAT_0043e1e0);
    _strftime((char *)(unaff_EBP + -0x14b0),0x100,s___m_d_Y__H_M_0043a7fc,ptVar11);
    ptVar11 = _localtime((time_t *)&DAT_0043e1e0);
    _strftime((char *)(unaff_EBP + -0x850),0x100,s__m_d_Y__H_M__0043a7ec,ptVar11);
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x5c),(char *)(unaff_EBP + -0x850));
    *(undefined1 *)(unaff_EBP + -4) = 0x27;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x28;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x29;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x2a;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x2b;
    CString::operator=((CString *)(unaff_EBP + -0x54),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x2a;
    FUN_00403075();
    *(undefined1 *)(unaff_EBP + -4) = 0x29;
    FUN_0040306d();
    *(undefined1 *)(unaff_EBP + -4) = 0x28;
    FUN_00403065();
    *(undefined1 *)(unaff_EBP + -4) = 0x27;
    FUN_0040305d();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00403055();
  }
  if (*(int *)(unaff_EBP + -0x18c) == 0) {
    pcVar5 = s_Win3_1_Win32s_0043a7dc;
  }
  else if (*(int *)(unaff_EBP + -0x18c) == 1) {
    pcVar5 = s_Windows_95_0043a7cc;
  }
  else if (*(int *)(unaff_EBP + -0x18c) == 2) {
    pcVar5 = s_Windows_NT_0043a7bc;
  }
  else {
    pcVar5 = s_Windows_0043a7ac;
  }
  FUN_0040a140((uint *)(unaff_EBP + -0xc9c),(uint *)pcVar5);
  wsprintfA((LPSTR)(unaff_EBP + -0x850),s__s____d__d_Build__d__s_0043a78c,unaff_EBP + -0xc9c,
            *(undefined4 *)(unaff_EBP + -0x198),*(undefined4 *)(unaff_EBP + -0x194),
            (uint)*(ushort *)(unaff_EBP + -400),unaff_EBP + -0x188);
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0x850));
  *(undefined1 *)(unaff_EBP + -4) = 0x2c;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405405();
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x44),s_Language___0043a778);
  *(undefined1 *)(unaff_EBP + -4) = 0x2d;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x2e;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x2f;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x2e;
  FUN_004053fd();
  *(undefined1 *)(unaff_EBP + -4) = 0x2d;
  FUN_004053f5();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_004053ed();
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),s_Debug_Build___0043a75c);
  *(undefined1 *)(unaff_EBP + -4) = 0x30;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x31;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x32;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x31;
  FUN_004053e5();
  *(undefined1 *)(unaff_EBP + -4) = 0x30;
  FUN_004053dd();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_004053d5();
  if (DAT_0043e4b8 != 0) {
    pCVar6 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0xc9c));
    *(undefined1 *)(unaff_EBP + -4) = 0x33;
    CString::operator=((CString *)(unaff_EBP + -0x9c),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_004032ad();
    CString::TrimRight((CString *)(unaff_EBP + -0x9c));
    pcVar5 = (char *)(unaff_EBP + -0x188);
    cVar1 = *(char *)(unaff_EBP + -0x188);
    while (cVar1 != '\0') {
      if (*pcVar5 == ',') {
        *pcVar5 = ';';
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    wsprintfA((LPSTR)(unaff_EBP + -0x850),s__s__d__d__d__s__0043a74c,
              *(undefined4 *)(unaff_EBP + -0x9c),*(undefined4 *)(unaff_EBP + -0x198),
              *(undefined4 *)(unaff_EBP + -0x194),(uint)*(ushort *)(unaff_EBP + -400),
              unaff_EBP + -0x188);
    CString::operator+=((CString *)(unaff_EBP + -0x54),(char *)(unaff_EBP + -0x850));
  }
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    CString::operator=((CString *)(unaff_EBP + -0x28),s_Intel_0043a744);
    if (*(int *)(unaff_EBP + -0xa8) == 0x182) {
      CString::operator+=((CString *)(unaff_EBP + -0x28),s_80386_0043a73c);
    }
    else if (*(int *)(unaff_EBP + -0xa8) == 0x1e6) {
      CString::operator+=((CString *)(unaff_EBP + -0x28),s_80486_0043a734);
    }
    else if (*(int *)(unaff_EBP + -0xa8) == 0x24a) {
      CString::operator+=((CString *)(unaff_EBP + -0x28),s_Pentium_0043a72c);
      uVar21 = FUN_004071a8(extraout_ECX_00,extraout_EDX);
      if ((int)uVar21 != 0) {
        CString::operator+=((CString *)(unaff_EBP + -0x28),&DAT_0043a724);
      }
    }
  }
  else if (*(int *)(unaff_EBP + -0x18c) == 2) {
    if (*(short *)(unaff_EBP + -0xc0) == 0) {
      CString::operator=((CString *)(unaff_EBP + -0x28),s_Intel_0043a744);
      if (*(short *)(unaff_EBP + -0xa0) == 3) {
        CString::operator+=((CString *)(unaff_EBP + -0x28),s_80386_0043a73c);
        if (*(short *)(unaff_EBP + -0x9e) != 0) {
          wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_rev___C_d_0043a718,
                    *(byte *)(unaff_EBP + -0x9d) + 0x41,(uint)*(byte *)(unaff_EBP + -0x9e));
          CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
        }
      }
      else if (*(short *)(unaff_EBP + -0xa0) == 4) {
        CString::operator+=((CString *)(unaff_EBP + -0x28),s_80486_0043a734);
        if (*(short *)(unaff_EBP + -0x9e) != 0) {
          wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_rev___C_d_0043a718,
                    *(byte *)(unaff_EBP + -0x9d) + 0x41,(uint)*(byte *)(unaff_EBP + -0x9e));
          CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
        }
      }
      else if (*(short *)(unaff_EBP + -0xa0) == 5) {
        CString::operator+=((CString *)(unaff_EBP + -0x28),s_Pentium_0043a72c);
        uVar21 = FUN_004071a8(extraout_ECX_01,extraout_EDX_00);
        if ((int)uVar21 != 0) {
          CString::operator+=((CString *)(unaff_EBP + -0x28),&DAT_0043a724);
        }
        if (*(short *)(unaff_EBP + -0x9e) != 0) {
          wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_Model__d___Stepping__d_0043a700,
                    (uint)*(byte *)(unaff_EBP + -0x9d),(uint)*(byte *)(unaff_EBP + -0x9e));
          CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
        }
      }
    }
    else if (*(short *)(unaff_EBP + -0xc0) == 1) {
      CString::operator=((CString *)(unaff_EBP + -0x28),s_MIPS_0043a6f8);
      wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_R_d000_0043a6f0,(uint)*(ushort *)(unaff_EBP + -0xa0));
      CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
      if (*(short *)(unaff_EBP + -0x9e) != 0) {
        wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_rev___d_0043a6e4,(uint)*(byte *)(unaff_EBP + -0x9e))
        ;
        CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
      }
    }
    else if (*(short *)(unaff_EBP + -0xc0) == 2) {
      CString::operator=((CString *)(unaff_EBP + -0x28),s_Alpha_0043a6dc);
      wsprintfA((LPSTR)(unaff_EBP + -0xc9c),&DAT_0043a6d8,(uint)*(ushort *)(unaff_EBP + -0xa0));
      CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
      if (*(short *)(unaff_EBP + -0x9e) != 0) {
        wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_Model__C___Pass__d_0043a6c4,
                  *(byte *)(unaff_EBP + -0x9d) + 0x41,(uint)*(byte *)(unaff_EBP + -0x9e));
        CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
      }
    }
    else {
      if (*(short *)(unaff_EBP + -0xc0) != 3) {
        pcVar5 = s_Unknown_0043a680;
        goto LAB_00403657;
      }
      CString::operator=((CString *)(unaff_EBP + -0x28),s_Power_PC_0043a6b8);
      if (*(short *)(unaff_EBP + -0xa0) == 1) {
        pcVar5 = &DAT_0043a6b4;
LAB_00403603:
        CString::operator+=((CString *)(unaff_EBP + -0x28),pcVar5);
      }
      else {
        if (*(short *)(unaff_EBP + -0xa0) == 3) {
          pcVar5 = &DAT_0043a6b0;
          goto LAB_00403603;
        }
        if (*(short *)(unaff_EBP + -0xa0) == 4) {
          pcVar5 = &DAT_0043a6ac;
          goto LAB_00403603;
        }
        if (*(short *)(unaff_EBP + -0xa0) == 6) {
          pcVar5 = &DAT_0043a6a4;
          goto LAB_00403603;
        }
        if (*(short *)(unaff_EBP + -0xa0) == 9) {
          pcVar5 = &DAT_0043a69c;
          goto LAB_00403603;
        }
        if (*(short *)(unaff_EBP + -0xa0) == 0x14) {
          pcVar5 = &DAT_0043a698;
          goto LAB_00403603;
        }
      }
      if (*(short *)(unaff_EBP + -0x9e) != 0) {
        wsprintfA((LPSTR)(unaff_EBP + -0xc9c),s_rev___d__d_0043a68c,
                  (uint)*(byte *)(unaff_EBP + -0x9d),(uint)*(byte *)(unaff_EBP + -0x9e));
        CString::operator+=((CString *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0xc9c));
      }
    }
  }
  else {
    pcVar5 = s_Intel_x86_0043a674;
LAB_00403657:
    CString::operator=((CString *)(unaff_EBP + -0x28),pcVar5);
  }
  pcVar5 = (char *)FUN_0041b7bb();
  *(undefined1 *)(unaff_EBP + -4) = 0x34;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x35;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x34;
  FUN_004053cd();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_004053c5();
  if (DAT_0043e4b8 != 0) {
    CString::TrimRight((CString *)(unaff_EBP + -0x28));
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0x28));
    *(undefined1 *)(unaff_EBP + -4) = 0x36;
    CString::operator+=((CString *)(unaff_EBP + -0x54),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00403863();
  }
  if (*(int *)(unaff_EBP + -0xac) == 0) {
    *(undefined4 *)(unaff_EBP + -0xac) = 1;
  }
  wsprintfA((LPSTR)(unaff_EBP + -0x850),s___of_Processors___d_0043a648,
            *(undefined4 *)(unaff_EBP + -0xac));
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),(char *)(unaff_EBP + -0x850));
  uVar16 = *(uint *)(unaff_EBP + -0x1b4) >> 0x14;
  wsprintfA((LPSTR)(unaff_EBP + -0x850),s_Physical_memory___d_MB_RAM_0043a628,
            (uVar16 + 1) - (uint)((uVar16 & 1) == 0));
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),(char *)(unaff_EBP + -0x850));
  uVar16 = *(uint *)(unaff_EBP + -0x1a8) >> 0x14;
  uVar19 = *(uint *)(unaff_EBP + -0x1ac) >> 0x14;
  iVar15 = uVar16 + ((uVar16 & 1) != 0);
  iVar20 = uVar19 + ((uVar19 & 1) != 0);
  wsprintfA((LPSTR)(unaff_EBP + -0x850),s_Page_file_space___d_MB_free___d_M_0043a5d8,iVar15,
            iVar20 - iVar15,iVar20);
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x2c),(char *)(unaff_EBP + -0x850));
  *(undefined1 *)(unaff_EBP + -4) = 0x37;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x38;
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x37;
  FUN_004053bd();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_004053b5();
  *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x14) + 0x78;
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x2c),s_Display_0043a5cc);
  *(undefined1 *)(unaff_EBP + -4) = 0x39;
  CString::operator=(*(CString **)(unaff_EBP + -0x20),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_004053ad();
  uVar16 = *(uint *)(*(int *)(unaff_EBP + -0x14) + 0x994) >> 0x14;
  iVar15 = uVar16 + ((uVar16 & 1) != 0);
  if (iVar15 == 0) {
    wsprintfA((LPSTR)(unaff_EBP + -0x850),&DAT_0043a5c0);
  }
  else {
    wsprintfA((LPSTR)(unaff_EBP + -0x850),s__d_MB_0043a5c4,iVar15);
  }
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x6c),s_Card_name___0043a17c);
    *(undefined1 *)(unaff_EBP + -4) = 0x3a;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -100),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x3b;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x3c;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x3d;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x3e;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x3f;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x40;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x41;
    CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x40;
    FUN_00403dc0();
    *(undefined1 *)(unaff_EBP + -4) = 0x3f;
    FUN_00403db8();
    *(undefined1 *)(unaff_EBP + -4) = 0x3e;
    FUN_00403db0();
    *(undefined1 *)(unaff_EBP + -4) = 0x3d;
    FUN_00403da8();
    *(undefined1 *)(unaff_EBP + -4) = 0x3c;
    FUN_00403da0();
    *(undefined1 *)(unaff_EBP + -4) = 0x3b;
    FUN_00403d98();
    *(undefined1 *)(unaff_EBP + -4) = 0x3a;
    FUN_00403d90();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00403d88();
    if (*(char *)(*(int *)(unaff_EBP + -0x14) + 0x894) != '\0') {
      pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),s_Rev_0043a590);
      *(undefined1 *)(unaff_EBP + -4) = 0x42;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0x43;
      CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0x42;
      FUN_00403d48();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_00403d40();
    }
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -100),&DAT_0043a20c);
    *(undefined1 *)(unaff_EBP + -4) = 0x44;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x45;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x46;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x47;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x48;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x49;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x4a;
    CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x49;
    FUN_00403d80();
    *(undefined1 *)(unaff_EBP + -4) = 0x48;
    FUN_00403d78();
    *(undefined1 *)(unaff_EBP + -4) = 0x47;
    FUN_00403d70();
    *(undefined1 *)(unaff_EBP + -4) = 0x46;
    FUN_00403d68();
    *(undefined1 *)(unaff_EBP + -4) = 0x45;
    FUN_00403d60();
    *(undefined1 *)(unaff_EBP + -4) = 0x44;
    FUN_00403d58();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00403d50();
  }
  else if (*(int *)(unaff_EBP + -0x18c) == 2) {
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0xd4),s_Card_name___0043a17c);
    *(undefined1 *)(unaff_EBP + -4) = 0x4b;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xd0),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x4c;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xcc),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x4d;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -200),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x4e;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x80),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x4f;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x7c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x50;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x78),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x51;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x6c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x52;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -100),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x53;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x54;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x55;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x56;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x57;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x58;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x59;
    CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x58;
    FUN_00404014();
    *(undefined1 *)(unaff_EBP + -4) = 0x57;
    FUN_0040400c();
    *(undefined1 *)(unaff_EBP + -4) = 0x56;
    FUN_00404004();
    *(undefined1 *)(unaff_EBP + -4) = 0x55;
    FUN_00403ffc();
    *(undefined1 *)(unaff_EBP + -4) = 0x54;
    FUN_00403ff4();
    *(undefined1 *)(unaff_EBP + -4) = 0x53;
    FUN_00403fec();
    *(undefined1 *)(unaff_EBP + -4) = 0x52;
    FUN_00403fe4();
    *(undefined1 *)(unaff_EBP + -4) = 0x51;
    FUN_00403fdc();
    *(undefined1 *)(unaff_EBP + -4) = 0x50;
    FUN_00403fd4();
    *(undefined1 *)(unaff_EBP + -4) = 0x4f;
    FUN_00403fcc();
    *(undefined1 *)(unaff_EBP + -4) = 0x4e;
    FUN_00403fc4();
    *(undefined1 *)(unaff_EBP + -4) = 0x4d;
    FUN_00403fb9();
    *(undefined1 *)(unaff_EBP + -4) = 0x4c;
    FUN_00403fae();
    *(undefined1 *)(unaff_EBP + -4) = 0x4b;
    FUN_00403fa3();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00403f98();
  }
  *(undefined1 *)(unaff_EBP + -0x3a0) = 0;
  FUN_00406171();
  CString::operator+=(*(CString **)(unaff_EBP + -0x20),(CString *)(unaff_EBP + -0x90));
  if (DAT_0043e4b8 != 0) {
    CString::CString((CString *)(unaff_EBP + -100),(char *)(unaff_EBP + -0x850));
    *(undefined1 *)(unaff_EBP + -4) = 0x5a;
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x80),
                                      (char *)(*(int *)(unaff_EBP + -0x14) + 0x694));
    *(undefined1 *)(unaff_EBP + -4) = 0x5b;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x7c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x5c;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x78),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x5d;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x6c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x5e;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x5f;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x60;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x61;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x62;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 99;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 100;
    CString::operator+=((CString *)(unaff_EBP + -0x54),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 99;
    FUN_0040406c();
    *(undefined1 *)(unaff_EBP + -4) = 0x62;
    FUN_00404064();
    *(undefined1 *)(unaff_EBP + -4) = 0x61;
    FUN_0040405c();
    *(undefined1 *)(unaff_EBP + -4) = 0x60;
    FUN_00404054();
    *(undefined1 *)(unaff_EBP + -4) = 0x5f;
    FUN_0040404c();
    *(undefined1 *)(unaff_EBP + -4) = 0x5e;
    FUN_00404044();
    *(undefined1 *)(unaff_EBP + -4) = 0x5d;
    FUN_00404034();
    *(undefined1 *)(unaff_EBP + -4) = 0x5c;
    FUN_0040402c();
    *(undefined1 *)(unaff_EBP + -4) = 0x5b;
    FUN_00404024();
    *(undefined1 *)(unaff_EBP + -4) = 0x5a;
    FUN_0040401c();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0040403c();
  }
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x44),s_Current_files___0043a50c);
    *(undefined1 *)(unaff_EBP + -4) = 0x65;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x66;
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0x67;
    CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 0x66;
    FUN_00404084();
    *(undefined1 *)(unaff_EBP + -4) = 0x65;
    FUN_0040407c();
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00404074();
  }
  wsprintfA((LPSTR)(unaff_EBP + -0x850),s_Resolution____u_x__u_0043a4f0,
            **(undefined4 **)(unaff_EBP + -0x3c),**(undefined4 **)(unaff_EBP + -0x48));
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),s_Refresh_rate___0043a4dc);
  *(undefined1 *)(unaff_EBP + -4) = 0x68;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x69;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x48),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x6a;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x3c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x6b;
  CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x6a;
  FUN_004053a5();
  *(undefined1 *)(unaff_EBP + -4) = 0x69;
  FUN_0040539d();
  *(undefined1 *)(unaff_EBP + -4) = 0x68;
  FUN_00405395();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040538d();
  uVar16 = **(uint **)(unaff_EBP + -0x50);
  if (uVar16 < 0x20) {
    uVar2 = **(undefined4 **)(unaff_EBP + -0x18);
    wsprintfA((LPSTR)(unaff_EBP + -0x850),s_Colors____lu___u_Bits_Pixel___u_P_0043a4a4,
              1 << ((char)uVar16 * (char)uVar2 & 0x1fU),uVar16,uVar2);
  }
  else {
    wsprintfA((LPSTR)(unaff_EBP + -0x850),s_Colors___16_7M___u_Bits_Pixel____0043a46c,uVar16,
              **(undefined4 **)(unaff_EBP + -0x18));
  }
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x18),(char *)(unaff_EBP + -0x850));
  *(undefined1 *)(unaff_EBP + -4) = 0x6c;
  CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405385();
  DAT_0043e3dc = 1;
  DirectDrawEnumerateA(FUN_004017e8,*(undefined4 *)(unaff_EBP + -0x20));
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x44),s_Monitor_0043a438);
  *(undefined1 *)(unaff_EBP + -4) = 0x6d;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x6e;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x6f;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x48),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x70;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x3c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x71;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x50),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x72;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x73;
  CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x72;
  FUN_0040537d();
  *(undefined1 *)(unaff_EBP + -4) = 0x71;
  FUN_00405375();
  *(undefined1 *)(unaff_EBP + -4) = 0x70;
  FUN_0040536d();
  *(undefined1 *)(unaff_EBP + -4) = 0x6f;
  FUN_00405365();
  *(undefined1 *)(unaff_EBP + -4) = 0x6e;
  FUN_0040535d();
  *(undefined1 *)(unaff_EBP + -4) = 0x6d;
  FUN_00405355();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040534d();
  pCVar6 = (CString *)(*(int *)(unaff_EBP + -0x14) + 0x7c);
  *(CString **)(unaff_EBP + -0x50) = pCVar6;
  CString::operator=(pCVar6,s_Sound_0043a42c);
  iVar15 = **(int **)(unaff_EBP + -0x24);
  if (iVar15 == 0) {
    CString::operator+=(*(CString **)(unaff_EBP + -0x50),s_None_0043a420);
    if (DAT_0043e4b8 != 0) {
      CString::operator+=((CString *)(unaff_EBP + -0x54),s__None_None_None__0043a40c);
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
    if (0 < iVar15) {
      *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x14) + 0x141c;
      *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x14) + 0xfc4;
      do {
        pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -100),s_Card_name___0043a17c);
        *(undefined1 *)(unaff_EBP + -4) = 0x74;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0x75;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0x76;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0x77;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0x78;
        pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0x79;
        CString::operator+=(*(CString **)(unaff_EBP + -0x50),pCVar6);
        *(undefined1 *)(unaff_EBP + -4) = 0x78;
        FUN_004050e2();
        *(undefined1 *)(unaff_EBP + -4) = 0x77;
        FUN_004050da();
        *(undefined1 *)(unaff_EBP + -4) = 0x76;
        FUN_004050d2();
        *(undefined1 *)(unaff_EBP + -4) = 0x75;
        FUN_004050ca();
        *(undefined1 *)(unaff_EBP + -4) = 0x74;
        FUN_004050c2();
        *(undefined1 *)(unaff_EBP + -4) = 10;
        FUN_004050ba();
        *(undefined1 *)(unaff_EBP + -0x3a0) = 0;
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x3c) + 0x1400;
        FUN_00406171();
        CString::operator+=(*(CString **)(unaff_EBP + -0x50),(CString *)(unaff_EBP + -0x90));
        pCVar6 = (CString *)
                 CString::CString((CString *)(unaff_EBP + -0x6c),
                                  (char *)(*(int *)(unaff_EBP + -0x3c) + 0x2800));
        *(undefined1 *)(unaff_EBP + -4) = 0x7a;
        CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
        *(undefined1 *)(unaff_EBP + -4) = 10;
        FUN_004050b2();
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
        *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
        if (*(int *)(unaff_EBP + -0x18c) == 1) {
          LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                                (PHKEY)(unaff_EBP + -0x10));
          if ((LVar3 == 0) &&
             (LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Driver_0043aa7c,(LPDWORD)0x0,
                                       (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                                       (LPDWORD)(unaff_EBP + -0x1c)), LVar3 == 0)) {
            pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0xe4),
                                              s_Current_files___0043a50c);
            *(undefined1 *)(unaff_EBP + -4) = 0x7b;
            pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xe0),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x7c;
            pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xdc),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x7d;
            pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0xd4),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x7e;
            CString::operator+=(*(CString **)(unaff_EBP + -0x50),pCVar6);
            *(undefined1 *)(unaff_EBP + -4) = 0x7d;
            FUN_0040506e();
            *(undefined1 *)(unaff_EBP + -4) = 0x7c;
            FUN_00405063();
            *(undefined1 *)(unaff_EBP + -4) = 0x7b;
            FUN_00405058();
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_0040504d();
            *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
            LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_DriverDate_0043a3e8,(LPDWORD)0x0
                                     ,(LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                                     (LPDWORD)(unaff_EBP + -0x1c));
            if (LVar3 == 0) {
              pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0xf4),&DAT_0043a3e4);
              *(undefined1 *)(unaff_EBP + -4) = 0x7f;
              pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xf0),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x80;
              pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0xec),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x81;
              CString::operator+=(*(CString **)(unaff_EBP + -0x50),pCVar6);
              *(undefined1 *)(unaff_EBP + -4) = 0x80;
              FUN_00405037();
              *(undefined1 *)(unaff_EBP + -4) = 0x7f;
              FUN_0040502c();
              *(undefined1 *)(unaff_EBP + -4) = 10;
              FUN_00405021();
            }
            pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0xe8),&DAT_0043a20c);
            *(undefined1 *)(unaff_EBP + -4) = 0x82;
            CString::operator+=(*(CString **)(unaff_EBP + -0x50),pCVar6);
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_00405042();
          }
          if (*(int *)(unaff_EBP + -0x10) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -0x10) = 0;
          }
        }
        CString::operator+=(*(CString **)(unaff_EBP + -0x50),&DAT_0043a20c);
        if (DAT_0043e4b8 != 0) {
          sVar13 = _strlen(*(char **)(unaff_EBP + -0x3c));
          if (sVar13 < 0x100) {
            FUN_0040a140((uint *)(unaff_EBP + -0x2f0),*(uint **)(unaff_EBP + -0x3c));
          }
          else {
            _memset((void *)(unaff_EBP + -0x2f0),0,0x100);
            FID_conflict__memcpy((void *)(unaff_EBP + -0x2f0),*(void **)(unaff_EBP + -0x3c),0xff);
          }
          pcVar5 = (char *)(unaff_EBP + -0x2f0);
          cVar1 = *(char *)(unaff_EBP + -0x2f0);
          while (cVar1 != '\0') {
            if (*pcVar5 == ',') {
              *pcVar5 = ';';
            }
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0xd0),
                                            (char *)(unaff_EBP + -0x2f0));
          *(undefined1 *)(unaff_EBP + -4) = 0x83;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0xcc),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x84;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -200),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x85;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x80),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x86;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x7c),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x87;
          pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x78),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 0x88;
          CString::operator+=((CString *)(unaff_EBP + -0x54),pCVar6);
          *(undefined1 *)(unaff_EBP + -4) = 0x87;
          FUN_004050aa();
          *(undefined1 *)(unaff_EBP + -4) = 0x86;
          FUN_004050a2();
          *(undefined1 *)(unaff_EBP + -4) = 0x85;
          FUN_0040509a();
          *(undefined1 *)(unaff_EBP + -4) = 0x84;
          FUN_0040508f();
          *(undefined1 *)(unaff_EBP + -4) = 0x83;
          FUN_00405084();
          *(undefined1 *)(unaff_EBP + -4) = 10;
          FUN_00405079();
        }
        *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 0x100;
        *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 0x34;
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
      } while (*(int *)(unaff_EBP + -0x18) < **(int **)(unaff_EBP + -0x24));
    }
  }
  FUN_0040581a();
  *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x14) + 0x88;
  pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x48),s_DirectX_Components_0043a3a4);
  *(undefined1 *)(unaff_EBP + -4) = 0x89;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x4c),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x8a;
  pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x18),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x8b;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x24),pcVar5);
  *(undefined1 *)(unaff_EBP + -4) = 0x8c;
  CString::operator=(*(CString **)(unaff_EBP + -0x3c),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0x8b;
  FUN_00405345();
  *(undefined1 *)(unaff_EBP + -4) = 0x8a;
  FUN_0040533d();
  *(undefined1 *)(unaff_EBP + -4) = 0x89;
  FUN_00405335();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040532d();
  iVar15 = 0;
  pcVar5 = s_DDRAW_DLL_0043b13c;
  do {
    if (*pcVar5 == '\0') break;
    if (((*(int *)(unaff_EBP + -0x18c) != 2) ||
        ((((pcVar12 = _strchr(pcVar5,0x2e), pcVar12 == (char *)0x0 ||
           (iVar20 = _strcmp(pcVar12,&DAT_0043a39c), iVar20 != 0)) &&
          (iVar20 = _strcmp(pcVar5,s_DDRAW16_DLL_0043a390), iVar20 != 0)) &&
         ((4 < *(uint *)(unaff_EBP + -0x198) ||
          (((((iVar20 = _strcmp(pcVar5,s_JOY_CPL_0043a388), iVar20 != 0 &&
              (iVar20 = _strcmp(pcVar5,s_DPLAYSVR_EXE_0043a378), iVar20 != 0)) &&
             ((iVar20 = _strcmp(pcVar5,s_D3DPMESH_DLL_0043a368), iVar20 != 0 &&
              ((iVar20 = _strcmp(pcVar5,s_D3DRGBXF_DLL_0043a358), iVar20 != 0 &&
               (iVar20 = _strcmp(pcVar5,s_D3DRG8X_DLL_0043a34c), iVar20 != 0)))))) &&
            (iVar20 = _strcmp(pcVar5,s_D3DRG55X_DLL_0043a33c), iVar20 != 0)) &&
           (((iVar20 = _strcmp(pcVar5,s_D3DRG56X_DLL_0043a32c), iVar20 != 0 &&
             (iVar20 = _strcmp(pcVar5,s_D3DRG24X_DLL_0043a31c), iVar20 != 0)) &&
            (iVar20 = _strcmp(pcVar5,s_D3DRG32X_DLL_0043a30c), iVar20 != 0)))))))))) &&
       ((FUN_004065b0(), *(int *)(unaff_EBP + -0x98) != 0 ||
        ((iVar20 = _strcmp(pcVar5,s_VMCPD_X86_0043a300), iVar20 != 0 &&
         (iVar20 = _strcmp(pcVar5,s_VMCPD_NEC_0043a2f4), iVar20 != 0)))))) {
      CString::operator+=(*(CString **)(unaff_EBP + -0x3c),(CString *)(unaff_EBP + -0x84));
    }
    iVar15 = iVar15 + 1;
    iVar20 = lstrlenA(pcVar5);
    pcVar5 = pcVar5 + iVar20 + 1;
  } while (iVar15 < 0x25);
  pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x24),s_DirectX_Drivers_0043a2e0);
  *(undefined1 *)(unaff_EBP + -4) = 0x8d;
  CString::operator+=(*(CString **)(unaff_EBP + -0x3c),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405325();
  iVar15 = 0;
  pcVar5 = &DAT_0043ab44;
  do {
    if (*pcVar5 == '\0') break;
    if ((((*(int *)(unaff_EBP + -0x18c) != 2) ||
         (pcVar12 = _strchr(pcVar5,0x2e), pcVar12 == (char *)0x0)) ||
        (iVar20 = _strcmp(pcVar12,&DAT_0043a39c), iVar20 != 0)) &&
       (FUN_004065b0(), *(int *)(unaff_EBP + -0x98) != 0)) {
      CString::operator+=(*(CString **)(unaff_EBP + -0x3c),(CString *)(unaff_EBP + -0x84));
    }
    iVar15 = iVar15 + 1;
    iVar20 = lstrlenA(pcVar5);
    pcVar5 = pcVar5 + iVar20 + 1;
  } while (iVar15 < 0x8b);
  *(undefined4 *)(unaff_EBP + -0x4c) = 1;
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x14) + 0x84;
  pCVar6 = (CString *)
           CString::CString((CString *)(unaff_EBP + -0x18),
                            s_Inactive_Display_Entries_in_Regi_0043a2b8);
  *(undefined1 *)(unaff_EBP + -4) = 0x8e;
  CString::operator=(*(CString **)(unaff_EBP + -0x24),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040531d();
  if (*(int *)(unaff_EBP + -0x18c) == 1) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    pCVar6 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x18),
                              s_System_CurrentControlSet_Service_0043a288);
    *(undefined1 *)(unaff_EBP + -4) = 0x8f;
    CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_00405142();
    LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                          (PHKEY)(unaff_EBP + -0x10));
    if (LVar3 == 0) {
      *(undefined4 *)(unaff_EBP + -0x1c) = 0x32;
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      LVar3 = RegEnumKeyExA(*(HKEY *)(unaff_EBP + -0x10),0,(LPSTR)(unaff_EBP + -0x1f0),
                            (LPDWORD)(unaff_EBP + -0x1c),(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,
                            (PFILETIME)0x0);
      if (LVar3 == 0) {
        *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x14) + 0x49c;
        do {
          iVar15 = _strncmp((char *)(unaff_EBP + -0x1f0),*(char **)(unaff_EBP + -0x80),4);
          if (iVar15 != 0) {
            *(undefined4 *)(unaff_EBP + -0x68) = 0;
            pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),(char *)(unaff_EBP + -0x40));
            *(undefined1 *)(unaff_EBP + -4) = 0x90;
            pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x48),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x91;
            CString::operator=((CString *)(unaff_EBP + -0x8c),pCVar6);
            *(undefined1 *)(unaff_EBP + -4) = 0x90;
            FUN_0040513a();
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_00405132();
            LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x8c),0,0x20019,
                                  (PHKEY)(unaff_EBP + -0x68));
            if (LVar3 == 0) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
              *(undefined1 *)(unaff_EBP + -0xe00) = 0;
              RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x68),s_DriverDesc_0043aa84,(LPDWORD)0x0,
                               (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0xe00),
                               (LPDWORD)(unaff_EBP + -0x1c));
              pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x7c),
                                                s_Card_name___0043a17c);
              *(undefined1 *)(unaff_EBP + -4) = 0x92;
              pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x78),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x93;
              pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x6c),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x94;
              CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
              *(undefined1 *)(unaff_EBP + -4) = 0x93;
              FUN_004050fa();
              *(undefined1 *)(unaff_EBP + -4) = 0x92;
              FUN_004050f2();
              *(undefined1 *)(unaff_EBP + -4) = 10;
              FUN_004050ea();
              *(undefined4 *)(unaff_EBP + -0x4c) = 0;
            }
            if (*(int *)(unaff_EBP + -0x68) != 0) {
              RegCloseKey(*(HKEY *)(unaff_EBP + -0x68));
              *(undefined4 *)(unaff_EBP + -0x68) = 0;
            }
            pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),(char *)(unaff_EBP + -0x40));
            *(undefined1 *)(unaff_EBP + -4) = 0x95;
            pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x96;
            pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0x97;
            CString::operator=((CString *)(unaff_EBP + -0x8c),pCVar6);
            *(undefined1 *)(unaff_EBP + -4) = 0x96;
            FUN_0040512a();
            *(undefined1 *)(unaff_EBP + -4) = 0x95;
            FUN_00405122();
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_0040511a();
            LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x8c),0,0x20019,
                                  (PHKEY)(unaff_EBP + -0x68));
            if (LVar3 == 0) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 100;
              *(undefined1 *)(unaff_EBP + -0x404) = 0;
              RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x68),&DAT_0043a284,(LPDWORD)0x0,
                               (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x404),
                               (LPDWORD)(unaff_EBP + -0x1c));
              pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -100),s_Driver___0043a190);
              *(undefined1 *)(unaff_EBP + -4) = 0x98;
              pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x99;
              pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
              *(undefined1 *)(unaff_EBP + -4) = 0x9a;
              CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
              *(undefined1 *)(unaff_EBP + -4) = 0x99;
              FUN_00405112();
              *(undefined1 *)(unaff_EBP + -4) = 0x98;
              FUN_0040510a();
              *(undefined1 *)(unaff_EBP + -4) = 10;
              FUN_00405102();
              *(undefined4 *)(unaff_EBP + -0x4c) = 0;
            }
            if (*(int *)(unaff_EBP + -0x68) != 0) {
              RegCloseKey(*(HKEY *)(unaff_EBP + -0x68));
              *(undefined4 *)(unaff_EBP + -0x68) = 0;
            }
          }
          *(undefined4 *)(unaff_EBP + -0x1c) = 0x32;
          *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
          LVar3 = RegEnumKeyExA(*(HKEY *)(unaff_EBP + -0x10),*(DWORD *)(unaff_EBP + -0x18),
                                (LPSTR)(unaff_EBP + -0x1f0),(LPDWORD)(unaff_EBP + -0x1c),
                                (LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        } while (LVar3 == 0);
      }
    }
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
    }
  }
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x18),s_None_0043a27c);
    *(undefined1 *)(unaff_EBP + -4) = 0x9b;
    CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0040514a();
  }
  *(undefined4 *)(unaff_EBP + -0x4c) = 1;
  pCVar6 = (CString *)
           CString::CString((CString *)(unaff_EBP + -0x18),
                            s_Inactive_Sound_Entries_in_Regist_0043a254);
  *(undefined1 *)(unaff_EBP + -4) = 0x9c;
  CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405315();
  if ((*(int *)(unaff_EBP + -0x18c) == 1) &&
     (*(undefined4 *)(unaff_EBP + -0x18) = 0, 0 < *(int *)(unaff_EBP + -0x94))) {
    *(int *)(unaff_EBP + -0x48) = unaff_EBP + -0x1b98;
    do {
      pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),
                                        s_System_CurrentControlSet_control_0043a93c);
      *(undefined1 *)(unaff_EBP + -4) = 0x9d;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0x9e;
      CString::operator=((CString *)(unaff_EBP + -0x40),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0x9d;
      FUN_00405182();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_0040517a();
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
      LVar3 = RegOpenKeyExA((HKEY)0x80000002,*(LPCSTR *)(unaff_EBP + -0x40),0,0x20019,
                            (PHKEY)(unaff_EBP + -0x10));
      if (((LVar3 == 0) &&
          (LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Active_0043a934,(LPDWORD)0x0,
                                    (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x2f0),
                                    (LPDWORD)(unaff_EBP + -0x1c)), LVar3 == 0)) &&
         (*(char *)(unaff_EBP + -0x2f0) == '0')) {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0x100;
        RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Description_0043a920,(LPDWORD)0x0,
                         (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0x15b0),
                         (LPDWORD)(unaff_EBP + -0x1c));
        *(undefined4 *)(unaff_EBP + -0x1c) = 100;
        RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x10),s_Driver_0043aa7c,(LPDWORD)0x0,
                         (LPDWORD)(unaff_EBP + -0x34),(LPBYTE)(unaff_EBP + -0xd00),
                         (LPDWORD)(unaff_EBP + -0x1c));
        pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -100),s_Card_name___0043a17c);
        *(undefined1 *)(unaff_EBP + -4) = 0x9f;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x60),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xa0;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x5c),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xa1;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xa2;
        pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xa3;
        CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
        *(undefined1 *)(unaff_EBP + -4) = 0xa2;
        FUN_00405172();
        *(undefined1 *)(unaff_EBP + -4) = 0xa1;
        FUN_0040516a();
        *(undefined1 *)(unaff_EBP + -4) = 0xa0;
        FUN_00405162();
        *(undefined1 *)(unaff_EBP + -4) = 0x9f;
        FUN_0040515a();
        *(undefined1 *)(unaff_EBP + -4) = 10;
        FUN_00405152();
        *(undefined4 *)(unaff_EBP + -0x4c) = 0;
      }
      if (*(int *)(unaff_EBP + -0x10) != 0) {
        RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 0x32;
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
    } while (*(int *)(unaff_EBP + -0x18) < *(int *)(unaff_EBP + -0x94));
  }
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    pCVar6 = (CString *)CString::CString((CString *)(unaff_EBP + -0x18),s_None_0043a27c);
    *(undefined1 *)(unaff_EBP + -4) = 0xa4;
    CString::operator+=(*(CString **)(unaff_EBP + -0x24),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0040518a();
  }
  CString::operator+=(*(CString **)(unaff_EBP + -0x38),*(CString **)(unaff_EBP + -0x3c));
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x18),*(CString **)(unaff_EBP + -0x50));
  *(undefined1 *)(unaff_EBP + -4) = 0xa5;
  pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x24),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0xa6;
  CString::operator+=(*(CString **)(unaff_EBP + -0x20),pCVar6);
  *(undefined1 *)(unaff_EBP + -4) = 0xa5;
  FUN_0040530d();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00405305();
  CString::operator=((CString *)(*(int *)(unaff_EBP + -0x14) + 0x68),&DAT_0043a0a0);
  CString::operator=((CString *)(*(int *)(unaff_EBP + -0x14) + 0x6c),&DAT_0043a0a0);
  if (DAT_0043e4c4 != (int *)0x0) {
    (**(code **)(*DAT_0043e4c4 + 0x60))();
    if (DAT_0043e4c4 != (int *)0x0) {
      (**(code **)(*DAT_0043e4c4 + 4))(1);
    }
    DAT_0043e4c4 = (int *)0x0;
  }
  if (DAT_0043e4b8 != 0) {
    if (*(char *)(*(int *)(unaff_EBP + -0x54) + -1 + *(int *)(*(int *)(unaff_EBP + -0x54) + -8)) ==
        ',') {
      pCVar6 = (CString *)FUN_00415424();
      *(undefined1 *)(unaff_EBP + -4) = 0xa7;
      CString::operator=((CString *)(unaff_EBP + -0x54),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_00405192();
    }
    pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x14),(char *)(unaff_EBP + -0x54));
    *(undefined1 *)(unaff_EBP + -4) = 0xa8;
    CString::operator=((CString *)(unaff_EBP + -0x54),pCVar6);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_004052fd();
    CreateDirectoryA(DAT_0043e4a4,(LPSECURITY_ATTRIBUTES)0x0);
    if (DAT_0043e4c0 == 0) {
      CString::CString((CString *)(unaff_EBP + -0x18),(char *)(unaff_EBP + -0x14b0));
      *(undefined1 *)(unaff_EBP + -4) = 0xab;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x20),(char *)&DAT_0043e4a4);
      *(undefined1 *)(unaff_EBP + -4) = 0xac;
      pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x24),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0xad;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x14),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0xae;
      CString::operator=((CString *)(unaff_EBP + -0x88),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0xad;
      FUN_004052f5();
      *(undefined1 *)(unaff_EBP + -4) = 0xac;
      FUN_004052ed();
      *(undefined1 *)(unaff_EBP + -4) = 0xab;
      FUN_004052dd();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_004052e5();
    }
    else {
      pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x24),(char *)&DAT_0043e4a4);
      *(undefined1 *)(unaff_EBP + -4) = 0xa9;
      pCVar6 = (CString *)operator+((CString *)(unaff_EBP + -0x14),pcVar5);
      *(undefined1 *)(unaff_EBP + -4) = 0xaa;
      CString::operator=((CString *)(unaff_EBP + -0x88),pCVar6);
      *(undefined1 *)(unaff_EBP + -4) = 0xa9;
      FUN_004051a2();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_0040519a();
    }
    DVar14 = GetFileAttributesA(*(LPCSTR *)(unaff_EBP + -0x88));
    if ((((DVar14 & 1) == 0) || (DVar14 == 0xffffffff)) &&
       (iVar15 = CFile::Open((CFile *)(unaff_EBP + -0x108),*(char **)(unaff_EBP + -0x88),0x1001,
                             (CFileException *)0x0), iVar15 != 0)) {
      CFile::Write((CFile *)(unaff_EBP + -0x108),*(void **)(unaff_EBP + -0x54),
                   *(uint *)((int)*(void **)(unaff_EBP + -0x54) + -8));
      CFile::Close((CFile *)(unaff_EBP + -0x108));
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_00405445();
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_00405450();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0040545b();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00405466();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00405471();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0040547c();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00405484();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0040548f();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040549a();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_004054a2();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004054b4();
  uVar2 = 1;
LAB_00401f56:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}


