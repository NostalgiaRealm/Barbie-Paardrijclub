
/* ==== FUN_0040581a @ 0040581a ==== 
 * signature: undefined __stdcall FUN_0040581a(void)
 * body: 0040581a-00405bae;00405bb7-00405dde;00405e1f-00405e6c
 */

void FUN_0040581a(void)

{
  LPBYTE lpData;
  int iVar1;
  MMRESULT MVar2;
  LSTATUS LVar3;
  CString *pCVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  FUN_0040b4a0();
  *(undefined4 *)(unaff_EBP + -0x20) = extraout_ECX;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x44));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  _memset((void *)(unaff_EBP + -0x48e8),0,0x1400);
  _memset((void *)(unaff_EBP + -0x34e8),0,0x1400);
  _memset((void *)(unaff_EBP + -0x20e8),0,0x1400);
  _memset((void *)(unaff_EBP + -0x428),0,0x194);
  _memset((void *)(unaff_EBP + -0xce8),0,0x8c0);
  _memset((void *)(unaff_EBP + -0x130),0,0x50);
  _memset((void *)(unaff_EBP + -0xe0),0,0x50);
  *(undefined1 *)(unaff_EBP + -0x194) = 0;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  MVar2 = joyGetDevCapsA(0xffffffff,(LPJOYCAPSA)(unaff_EBP + -0x428),0x194);
  if (MVar2 == 0) {
    LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_0043b530,0,0x20019,
                          (PHKEY)(unaff_EBP + -0x2c));
    if (((LVar3 == 0) &&
        (LVar3 = RegOpenKeyExA(*(HKEY *)(unaff_EBP + -0x2c),(LPCSTR)(unaff_EBP + -0x3b8),0,0x20019,
                               (PHKEY)(unaff_EBP + -0x30)), LVar3 == 0)) &&
       (LVar3 = RegOpenKeyExA(*(HKEY *)(unaff_EBP + -0x30),s_CurrentJoystickSettings_0043b518,0,
                              0x20019,(PHKEY)(unaff_EBP + -0x24)), LVar3 == 0)) {
      iVar6 = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(int *)(unaff_EBP + -0x10) = unaff_EBP + -0xce8;
      do {
        iVar6 = iVar6 + 1;
        wsprintfA((LPSTR)(unaff_EBP + -0x294),s_Joystick_dConfiguration_0043b500,iVar6);
        *(undefined4 *)(unaff_EBP + -0x18) = 0x70;
        LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x24),(LPCSTR)(unaff_EBP + -0x294),
                                 (LPDWORD)0x0,(LPDWORD)0x0,*(LPBYTE *)(unaff_EBP + -0x10),
                                 (LPDWORD)(unaff_EBP + -0x18));
        if (LVar3 == 0) {
          iVar1 = *(int *)(unaff_EBP + -0x10);
          *(undefined4 *)(unaff_EBP + -0x130 + *(int *)(unaff_EBP + -0x1c)) = 1;
          if (*(int *)(iVar1 + 0x68) != 0) {
            *(undefined4 *)(unaff_EBP + -0x3c) = 1;
            *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
          }
          wsprintfA((LPSTR)(unaff_EBP + -0x294),s_Joystick_dOEMName_0043b4ec,iVar6);
          *(undefined4 *)(unaff_EBP + -0x18) = 0x100;
          lpData = (LPBYTE)(unaff_EBP + -0x48e8 + *(int *)(unaff_EBP + -0x14));
          RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x24),(LPCSTR)(unaff_EBP + -0x294),(LPDWORD)0x0,
                           (LPDWORD)0x0,lpData,(LPDWORD)(unaff_EBP + -0x18));
          *(undefined4 *)(unaff_EBP + -0x38) = 0;
          *(undefined4 *)(unaff_EBP + -0x34) = 0;
          if (((*lpData != '\0') &&
              (LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_0043b49c,0,
                                     0x20019,(PHKEY)(unaff_EBP + -0x38)), LVar3 == 0)) &&
             ((LVar3 = RegOpenKeyExA(*(HKEY *)(unaff_EBP + -0x38),(LPCSTR)lpData,0,0x20019,
                                     (PHKEY)(unaff_EBP + -0x34)), LVar3 == 0 &&
              ((LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x34),s_OEMName_0043b494,
                                         (LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                                         (LPDWORD)(unaff_EBP + -0x18)), LVar3 == 0 &&
               (*(int *)(unaff_EBP + -0x18) != 0)))))) {
            *(undefined4 *)(unaff_EBP + -0x18) = 0x100;
            RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x34),s_OEMName_0043b494,(LPDWORD)0x0,
                             (LPDWORD)0x0,
                             (LPBYTE)(unaff_EBP + -0x34e8 + *(int *)(unaff_EBP + -0x14)),
                             (LPDWORD)(unaff_EBP + -0x18));
          }
          if (*(int *)(unaff_EBP + -0x34) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x34));
          }
          if (*(int *)(unaff_EBP + -0x38) != 0) {
            RegCloseKey(*(HKEY *)(unaff_EBP + -0x38));
          }
          wsprintfA((LPSTR)(unaff_EBP + -0x294),s_Joystick_dOEMCallout_0043b47c,iVar6);
          *(undefined4 *)(unaff_EBP + -0x18) = 0x100;
          LVar3 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -0x24),(LPCSTR)(unaff_EBP + -0x294),
                                   (LPDWORD)0x0,(LPDWORD)0x0,
                                   (LPBYTE)(unaff_EBP + -0x20e8 + *(int *)(unaff_EBP + -0x14)),
                                   (LPDWORD)(unaff_EBP + -0x18));
          if (LVar3 == 0) {
            *(undefined4 *)(unaff_EBP + -0xe0 + *(int *)(unaff_EBP + -0x1c)) = 1;
          }
        }
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 0x100;
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 0x70;
      } while (*(uint *)(unaff_EBP + -0x10) < unaff_EBP - 0x428U);
    }
    if (*(int *)(unaff_EBP + -0x24) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x24));
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
    }
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x30));
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
    }
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      RegCloseKey(*(HKEY *)(unaff_EBP + -0x2c));
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
    }
  }
  if (*(int *)(unaff_EBP + -0x3c) == 0) {
    pCVar4 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),s_Joystick_None_0043b3cc);
    *(undefined1 *)(unaff_EBP + -4) = 0xb;
    CString::operator=((CString *)(*(int *)(unaff_EBP + -0x20) + 0x80),pCVar4);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00405e6d();
  }
  else {
    if (*(int *)(unaff_EBP + -0x28) == 1) {
      pCVar4 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),s_Joystick_0043b470);
      *(undefined1 *)(unaff_EBP + -4) = 2;
      CString::operator=((CString *)(*(int *)(unaff_EBP + -0x20) + 0x80),pCVar4);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00405baf();
    }
    else {
      pCVar4 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),s_Joysticks_0043b464);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      CString::operator=((CString *)(*(int *)(unaff_EBP + -0x20) + 0x80),pCVar4);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00405e17();
    }
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    *(int *)(unaff_EBP + -0x14) = unaff_EBP + -0xc80;
    do {
      if ((*(int *)(unaff_EBP + -0x130 + *(int *)(unaff_EBP + -0x1c)) != 0) &&
         ((*(int *)(unaff_EBP + -0x14) == unaff_EBP + -0xc80 || (**(int **)(unaff_EBP + -0x14) != 0)
          ))) {
        if ((*(byte *)(*(int *)(unaff_EBP + -0x14) + -0x60) & 2) != 0) {
          FUN_0040a140((uint *)(unaff_EBP + -0x90),(uint *)s_Joystick_is_present_0043b450);
        }
        wsprintfA((LPSTR)(unaff_EBP + -0x194),s_Usage_Settings___0x_08x__s_0043b430,
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + -0x60),unaff_EBP + -0x90);
        FUN_00405e8f();
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x20) + 0x80;
        pCVar4 = (CString *)CString::CString((CString *)(unaff_EBP + -0x3c),s_Model___0043b41c);
        *(undefined1 *)(unaff_EBP + -4) = 4;
        CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_00405e0f();
        pcVar5 = (char *)(unaff_EBP + -0x34e8 + *(int *)(unaff_EBP + -0x28));
        if (*pcVar5 == '\0') {
          pCVar4 = (CString *)operator+((CString *)(unaff_EBP + -0x48),(char *)(unaff_EBP + -0x44));
          *(undefined1 *)(unaff_EBP + -4) = 7;
          CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00405e07();
        }
        else {
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x5c),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 5;
          pCVar4 = (CString *)operator+((CString *)(unaff_EBP + -0x58),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 6;
          CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
          *(undefined1 *)(unaff_EBP + -4) = 5;
          FUN_00405de7();
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00405ddf();
        }
        CString::operator+=(*(CString **)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x194));
        if (*(int *)(unaff_EBP + -0xe0 + *(int *)(unaff_EBP + -0x1c)) == 0) {
          pCVar4 = (CString *)
                   CString::CString((CString *)(unaff_EBP + -0x4c),s_Driver___Default_0043b3e0);
          *(undefined1 *)(unaff_EBP + -4) = 9;
          CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00405dff();
        }
        else if (*(char *)(unaff_EBP + -0x20e8 + *(int *)(unaff_EBP + -0x28)) == '\0') {
          pCVar4 = (CString *)
                   CString::CString((CString *)(unaff_EBP + -0x54),s_Driver___Disabled_0043b3fc);
          *(undefined1 *)(unaff_EBP + -4) = 8;
          CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00405def();
        }
        else {
          FUN_00406171();
          CString::operator+=(*(CString **)(unaff_EBP + -0x10),(CString *)(unaff_EBP + -0x40));
        }
        pCVar4 = (CString *)CString::CString((CString *)(unaff_EBP + -0x50),&DAT_0043a20c);
        *(undefined1 *)(unaff_EBP + -4) = 10;
        CString::operator+=(*(CString **)(unaff_EBP + -0x10),pCVar4);
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_00405df7();
      }
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 0x100;
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 0x70;
    } while (*(uint *)(unaff_EBP + -0x14) < unaff_EBP - 0x3c0U);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00405e75();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00405e87();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


