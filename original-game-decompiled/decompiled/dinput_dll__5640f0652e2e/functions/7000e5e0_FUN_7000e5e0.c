
/* ==== FUN_7000e5e0 @ 7000e5e0 ==== 
 * signature: HKEY __stdcall FUN_7000e5e0(int param_1, uint param_2)
 * body: 7000e5e0-7000e738
 */

HKEY FUN_7000e5e0(int param_1,uint param_2)

{
  HKEY pHVar1;
  uint uVar2;
  LSTATUS LVar3;
  code *pcVar4;
  HKEY local_4;
  
  pcVar4 = RegCloseKey_exref;
  pHVar1 = local_4;
  if ((param_2 & 1) != 0) {
    pHVar1 = (HKEY)FUN_7000e400(param_1);
    if ((int)pHVar1 < 0) {
      return pHVar1;
    }
    uVar2 = RegCreateKeyExA((HKEY)0x80000002,
                            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",0,
                            (LPSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_4,(LPDWORD)0x0);
    if (uVar2 != 0) {
      return (HKEY)(uVar2 & 0xffff | 0x80070000);
    }
    pHVar1 = (HKEY)FUN_7000d930(local_4,"JoystickUserValues",3,(LPCWSTR)(param_1 + 4),100);
    pcVar4 = RegCloseKey_exref;
    RegCloseKey(local_4);
    if ((int)pHVar1 < 0) {
      return pHVar1;
    }
  }
  if ((param_2 & 6) == 0) {
    return pHVar1;
  }
  pHVar1 = (HKEY)FUN_7000dcc0(0xffffffff,2,(tagJOYCAPSA *)0x0,&local_4);
  if ((int)pHVar1 < 0) {
    return pHVar1;
  }
  if ((param_2 & 2) != 0) {
    if (*(LPCWSTR)(param_1 + 0x68) == L'\0') {
      LVar3 = RegSetValueExA(local_4,"OEMCallout",0,1,(BYTE *)FUN_700019d0,1);
      pHVar1 = (HKEY)((LVar3 == 0) - 1 & 0x80004005);
    }
    else {
      pHVar1 = (HKEY)FUN_7000d930(local_4,"OEMCallout",1,(LPCWSTR)(param_1 + 0x68),0x200);
    }
    if ((int)pHVar1 < 0) goto LAB_7000e726;
  }
  if ((param_2 & 4) != 0) {
    pHVar1 = (HKEY)FUN_7000d930(local_4,"OEMEmulator",1,(LPCWSTR)(param_1 + 0x268),0x200);
  }
LAB_7000e726:
  (*pcVar4)(local_4);
  return pHVar1;
}


