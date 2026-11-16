
/* ==== FUN_004054cb @ 004054cb ==== 
 * signature: undefined __fastcall FUN_004054cb(int param_1)
 * body: 004054cb-00405819
 */

void __fastcall FUN_004054cb(int param_1)

{
  DWORD *pDVar1;
  LPBYTE lpData;
  size_t sVar2;
  size_t sVar3;
  LSTATUS LVar4;
  size_t sVar5;
  BOOL BVar6;
  int iVar7;
  undefined4 *puVar8;
  BYTE local_9fc [256];
  WCHAR local_8fc;
  undefined4 local_8fa [127];
  WCHAR local_6fc;
  undefined4 local_6fa [127];
  WCHAR local_4fc;
  undefined4 local_4fa [127];
  char acStack_2fd [19];
  CHAR local_2ea [582];
  DEVMODEA local_a4;
  DWORD local_8;
  
  local_8fc = L'\0';
  puVar8 = local_8fa;
  for (iVar7 = 0x7f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  local_6fc = L'\0';
  puVar8 = local_6fa;
  for (iVar7 = 0x7f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  local_4fc = L'\0';
  puVar8 = local_4fa;
  for (iVar7 = 0x7f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = 0;
  local_a4.dmPanningWidth = 0;
  local_a4.dmPanningHeight = 0;
  local_8 = 600;
  _memset(acStack_2fd + 1,0,600);
  LVar4 = RegOpenKeyExA((HKEY)0x80000002,s_HARDWARE_DEVICEMAP_VIDEO_0043b3b0,0,0x20019,
                        (PHKEY)&local_a4.dmPanningHeight);
  if (((LVar4 == 0) &&
      (LVar4 = RegQueryValueExA((HKEY)local_a4.dmPanningHeight,s__Device_Video0_0043b3a0,
                                (LPDWORD)0x0,&local_a4.dmPanningWidth,(LPBYTE)(acStack_2fd + 1),
                                &local_8), LVar4 == 0)) && (local_a4.dmPanningWidth == 1)) {
    for (sVar5 = _strlen(acStack_2fd + 1); (2 < (int)sVar5 && (acStack_2fd[sVar5 + 1] != '\\'));
        sVar5 = sVar5 - 1) {
    }
    sVar3 = sVar5;
    if (1 < (int)sVar5) {
      do {
        sVar2 = sVar3;
        if ((int)(sVar2 - 1) < 1) break;
        sVar3 = sVar2 - 1;
      } while (acStack_2fd[sVar2] != '\\');
      if ((0 < (int)sVar2) && ((int)sVar2 < (int)sVar5)) {
        FID_conflict__memcpy((void *)(param_1 + 0x65d4),acStack_2fd + sVar2 + 1,sVar5 - sVar2);
      }
    }
  }
  if ((HKEY)local_a4.dmPanningHeight != (HKEY)0x0) {
    RegCloseKey((HKEY)local_a4.dmPanningHeight);
    local_a4.dmPanningHeight = 0;
  }
  LVar4 = RegOpenKeyExA((HKEY)0x80000002,local_2ea,0,0x20019,(PHKEY)&local_a4.dmPanningHeight);
  if (LVar4 == 0) {
    _memset(&local_a4,0,0x94);
    local_a4.dmSize = 0x94;
    BVar6 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&local_a4);
    if (BVar6 != 0) {
      FID_conflict__memcpy((void *)(param_1 + 0x650c),&local_a4,0x20);
      pDVar1 = (DWORD *)(param_1 + 0xa98);
      *pDVar1 = local_a4.dmDisplayFrequency;
      if (local_a4.dmDisplayFrequency == 1) {
        *pDVar1 = 0;
      }
      wsprintfA((LPSTR)(param_1 + 0xa9c),s__d_Hertz_0043b394,*pDVar1);
      *(DWORD *)(param_1 + 0xcb0) = local_a4.dmBitsPerPel;
    }
    local_8 = 0x200;
    LVar4 = RegQueryValueExA((HKEY)local_a4.dmPanningHeight,
                             s_HardwareInformation_AdapterStrin_0043b370,(LPDWORD)0x0,
                             &local_a4.dmPanningWidth,(LPBYTE)&local_8fc,&local_8);
    if (LVar4 == 0) {
      WideCharToMultiByte(0,0,&local_8fc,local_8,(LPSTR)(param_1 + 0x594),0x100,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    local_8 = 0x200;
    LVar4 = RegQueryValueExA((HKEY)local_a4.dmPanningHeight,s_HardwareInformation_ChipType_0043b350,
                             (LPDWORD)0x0,&local_a4.dmPanningWidth,(LPBYTE)&local_6fc,&local_8);
    if (LVar4 == 0) {
      WideCharToMultiByte(0,0,&local_6fc,local_8,(LPSTR)(param_1 + 0x694),0x100,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    else if (*(char *)(param_1 + 0x65d4) != '\0') {
      FUN_0040a140((uint *)(param_1 + 0x694),(uint *)(param_1 + 0x65d4));
    }
    local_8 = 0x200;
    LVar4 = RegQueryValueExA((HKEY)local_a4.dmPanningHeight,s_HardwareInformation_DacType_0043b334,
                             (LPDWORD)0x0,&local_a4.dmPanningWidth,(LPBYTE)&local_4fc,&local_8);
    if (LVar4 == 0) {
      WideCharToMultiByte(0,0,&local_4fc,local_8,(LPSTR)(param_1 + 0x794),0x100,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    lpData = (LPBYTE)(param_1 + 0x994);
    local_8 = 4;
    LVar4 = RegQueryValueExA((HKEY)local_a4.dmPanningHeight,
                             s_HardwareInformation_MemorySize_0043b314,(LPDWORD)0x0,
                             &local_a4.dmPanningWidth,lpData,&local_8);
    if (LVar4 != 0) {
      lpData[0] = '\0';
      lpData[1] = '\0';
      lpData[2] = '\0';
      lpData[3] = '\0';
    }
    local_8 = 0x100;
    RegQueryValueExA((HKEY)local_a4.dmPanningHeight,s_InstalledDisplayDrivers_0043b2fc,(LPDWORD)0x0,
                     &local_a4.dmPanningWidth,local_9fc,&local_8);
    wsprintfA((LPSTR)(param_1 + 0x294),s__s_dll_0043b2f4,local_9fc);
  }
  if ((HKEY)local_a4.dmPanningHeight != (HKEY)0x0) {
    RegCloseKey((HKEY)local_a4.dmPanningHeight);
  }
  return;
}


