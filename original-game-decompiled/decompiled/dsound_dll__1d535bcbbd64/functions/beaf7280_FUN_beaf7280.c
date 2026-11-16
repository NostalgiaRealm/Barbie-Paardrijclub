
/* ==== FUN_beaf7280 @ beaf7280 ==== 
 * signature: undefined4 __stdcall FUN_beaf7280(undefined4 * param_1, int param_2)
 * body: beaf7280-beaf7457
 */

undefined4 FUN_beaf7280(undefined4 *param_1,int param_2)

{
  int iVar1;
  MMRESULT MVar2;
  DWORD dwVolume;
  HWAVEOUT local_54;
  uint local_50;
  int local_4c;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 < -10000) || (10000 < param_2)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    *(int *)(iVar1 + 0x5c) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x200;
    FUN_beafaa40();
    return 0;
  }
  if ((param_1[0x6a] & 0x40) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  *(int *)(iVar1 + 0x34) = param_2;
  FUN_beaf5410(*(int *)(iVar1 + 0x30),param_2,&local_50);
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    if ((param_1[0x6a] & 1) == 0) {
      FUN_beaf2350(*(void **)(iVar1 + 0x4c),(int *)&local_50);
    }
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) goto LAB_beaf73d6;
  }
  if ((param_1[0x6a] & 1) == 0) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar1 = FUN_beb05ea0();
      if (iVar1 != 0) {
        FUN_beafaa40();
        return 0x80004005;
      }
    }
  }
  else {
    iVar1 = FUN_beaface0();
    if (iVar1 == 0) {
      MVar2 = waveOutGetDevCapsA((UINT_PTR)local_54,&local_34,0x34);
      if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
        if ((local_34.dwSupport & 8) == 0) {
          dwVolume = local_4c + local_50 >> 1;
        }
        else {
          dwVolume = local_4c << 0x10 | local_50;
        }
        waveOutSetVolume(local_54,dwVolume);
      }
    }
  }
LAB_beaf73d6:
  FUN_beafaa40();
  return 0;
}


