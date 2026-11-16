
/* ==== FUN_beafabc0 @ beafabc0 ==== 
 * signature: undefined4 __cdecl FUN_beafabc0(UINT_PTR * param_1, uint * param_2)
 * body: beafabc0-beafacd7
 */

undefined4 __cdecl FUN_beafabc0(UINT_PTR *param_1,uint *param_2)

{
  LSTATUS LVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  UINT_PTR uDeviceID;
  DWORD local_64 [2];
  HKEY local_5c;
  int local_58;
  BYTE local_54 [32];
  tagWAVEOUTCAPSA local_34;
  
  *param_1 = 0;
  *param_2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Microsoft\\Multimedia\\Sound Mapper",0,1,
                        &local_5c);
  if (LVar1 == 0) {
    local_54[0] = '\0';
    local_64[1] = 1;
    local_64[0] = 0x20;
    LVar1 = RegQueryValueExA(local_5c,"Playback",(LPDWORD)0x0,local_64 + 1,local_54,local_64);
    if (LVar1 == 0) {
      local_64[1] = 4;
      local_64[0] = 4;
      LVar1 = RegQueryValueExA(local_5c,"PreferredOnly",(LPDWORD)0x0,local_64 + 1,(LPBYTE)&local_58,
                               local_64);
      if (LVar1 != 0) {
        local_58 = 0;
      }
      uDeviceID = 0;
      UVar2 = waveOutGetNumDevs();
      if (UVar2 != 0) {
        do {
          MVar3 = waveOutGetDevCapsA(uDeviceID,&local_34,0x34);
          if (MVar3 == 0) {
            local_34.szPname[0x1f] = '\0';
            iVar4 = lstrcmpA(local_34.szPname,(LPCSTR)local_54);
            if (iVar4 == 0) {
              *param_1 = uDeviceID;
              *param_2 = (uint)(local_58 != 0);
              break;
            }
          }
          uDeviceID = uDeviceID + 1;
          UVar2 = waveOutGetNumDevs();
        } while (uDeviceID < UVar2);
      }
    }
    RegCloseKey(local_5c);
  }
  return 1;
}


