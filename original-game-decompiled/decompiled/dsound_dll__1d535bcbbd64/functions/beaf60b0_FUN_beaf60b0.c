
/* ==== FUN_beaf60b0 @ beaf60b0 ==== 
 * signature: undefined4 __stdcall FUN_beaf60b0(undefined4 * param_1, int * param_2)
 * body: beaf60b0-beaf624d
 */

undefined4 FUN_beaf60b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  MMRESULT MVar2;
  uint uVar3;
  uint uVar4;
  HWAVEOUT local_3c;
  uint local_38;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if ((param_1[0x6a] & 0x40) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x200) == 0)) {
    if ((param_1[0x6a] & 1) != 0) {
      iVar1 = FUN_beaface0();
      if (iVar1 == 0) {
        MVar2 = waveOutGetDevCapsA((UINT_PTR)local_3c,&local_34,0x34);
        if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
          MVar2 = waveOutGetVolume(local_3c,&local_38);
          if (MVar2 == 0) {
            if ((local_34.dwSupport & 8) == 0) {
              *param_2 = 0;
              goto LAB_beaf620b;
            }
            uVar4 = local_38 >> 0x10;
            uVar3 = local_38 & 0xffff;
            if (uVar3 < uVar4) {
              iVar1 = FUN_beb08ef0((local_38 << 0x10) / uVar4);
              iVar1 = -iVar1;
            }
            else {
              if (uVar3 <= uVar4) {
                *param_2 = 0;
                goto LAB_beaf620b;
              }
              iVar1 = FUN_beb08ef0((uVar4 << 0x10) / uVar3);
            }
            goto LAB_beaf6209;
          }
        }
      }
      *param_2 = 0;
      goto LAB_beaf620b;
    }
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x5c);
  }
LAB_beaf6209:
  *param_2 = iVar1;
LAB_beaf620b:
  FUN_beafaa40();
  return 0;
}


