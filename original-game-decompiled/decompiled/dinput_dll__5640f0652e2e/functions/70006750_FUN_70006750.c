
/* ==== FUN_70006750 @ 70006750 ==== 
 * signature: uint __stdcall FUN_70006750(int param_1, REGSAM param_2, PHKEY param_3)
 * body: 70006750-7000689d
 */

uint FUN_70006750(int param_1,REGSAM param_2,PHKEY param_3)

{
  UINT_PTR uJoyID;
  MMRESULT MVar1;
  LSTATUS LVar2;
  uint uVar3;
  HKEY local_4ac;
  HKEY local_4a8;
  DWORD local_4a4;
  BYTE local_4a0 [260];
  CHAR local_39c [260];
  CHAR local_298 [260];
  tagJOYCAPSA local_194;
  
  uJoyID = *(UINT_PTR *)(param_1 + 8);
  *param_3 = (HKEY)0x0;
  MVar1 = joyGetDevCapsA(uJoyID,&local_194,0x194);
  if (MVar1 == 0) {
    wsprintfA(local_39c,s_System_CurrentControlSet_Control_7001017c,local_194.szRegKey);
    LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_39c,0,1,&local_4a8);
    if (LVar2 == 0) {
      wsprintfA(local_298,s_Joystick_dOEMName_70010168,*(int *)(param_1 + 8) + 1);
      local_4a4 = 0x104;
      LVar2 = RegQueryValueExA(local_4a8,local_298,(LPDWORD)0x0,(LPDWORD)0x0,local_4a0,&local_4a4);
      if ((LVar2 == 0) &&
         (LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,
                                param_2,&local_4ac), LVar2 == 0)) {
        lstrcatA((LPSTR)local_4a0,s__OEMForceFeedback_70010104);
        LVar2 = RegOpenKeyExA(local_4ac,(LPCSTR)local_4a0,0,param_2,param_3);
        uVar3 = (LVar2 == 0) - 1 & 0x80004005;
        RegCloseKey(local_4ac);
      }
      else {
        uVar3 = 0x80004005;
      }
      RegCloseKey(local_4a8);
      return uVar3;
    }
  }
  return 0x80004005;
}


