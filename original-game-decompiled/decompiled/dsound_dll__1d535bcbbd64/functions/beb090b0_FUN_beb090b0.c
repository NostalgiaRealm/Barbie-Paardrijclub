
/* ==== FUN_beb090b0 @ beb090b0 ==== 
 * signature: undefined4 __cdecl FUN_beb090b0(UINT_PTR * param_1, uint * param_2)
 * body: beb090b0-beb091c7
 */

undefined4 __cdecl FUN_beb090b0(UINT_PTR *param_1,uint *param_2)

{
  LSTATUS LVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  UINT_PTR uDeviceID;
  DWORD local_60 [2];
  HKEY local_58;
  int local_54;
  BYTE local_50 [32];
  tagWAVEINCAPSA local_30;
  
  *param_1 = 0;
  *param_2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Microsoft\\Multimedia\\Sound Mapper",0,1,
                        &local_58);
  if (LVar1 == 0) {
    local_50[0] = '\0';
    local_60[1] = 1;
    local_60[0] = 0x20;
    LVar1 = RegQueryValueExA(local_58,"Record",(LPDWORD)0x0,local_60 + 1,local_50,local_60);
    if (LVar1 == 0) {
      local_60[1] = 4;
      local_60[0] = 4;
      LVar1 = RegQueryValueExA(local_58,"PreferredOnly",(LPDWORD)0x0,local_60 + 1,(LPBYTE)&local_54,
                               local_60);
      if (LVar1 != 0) {
        local_54 = 0;
      }
      uDeviceID = 0;
      UVar2 = waveInGetNumDevs();
      if (UVar2 != 0) {
        do {
          MVar3 = waveInGetDevCapsA(uDeviceID,&local_30,0x30);
          if (MVar3 == 0) {
            local_30.szPname[0x1f] = '\0';
            iVar4 = lstrcmpA(local_30.szPname,(LPCSTR)local_50);
            if (iVar4 == 0) {
              *param_1 = uDeviceID;
              *param_2 = (uint)(local_54 != 0);
              break;
            }
          }
          uDeviceID = uDeviceID + 1;
          UVar2 = waveInGetNumDevs();
        } while (uDeviceID < UVar2);
      }
    }
    RegCloseKey(local_58);
  }
  return 1;
}


