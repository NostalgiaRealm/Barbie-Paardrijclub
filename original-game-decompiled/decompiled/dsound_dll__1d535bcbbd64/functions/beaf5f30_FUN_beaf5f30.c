
/* ==== FUN_beaf5f30 @ beaf5f30 ==== 
 * signature: undefined4 __stdcall FUN_beaf5f30(undefined4 * param_1, int * param_2)
 * body: beaf5f30-beaf60aa
 */

undefined4 FUN_beaf5f30(undefined4 *param_1,int *param_2)

{
  int iVar1;
  MMRESULT MVar2;
  uint uVar3;
  uint uVar4;
  uint local_3c;
  HWAVEOUT local_38;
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
  if ((param_1[0x6a] & 0x80) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x100) == 0)) {
    if ((param_1[0x6a] & 1) != 0) {
      iVar1 = FUN_beaface0();
      if (iVar1 == 0) {
        MVar2 = waveOutGetDevCapsA((UINT_PTR)local_38,&local_34,0x34);
        if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
          MVar2 = waveOutGetVolume(local_38,&local_3c);
          if (MVar2 == 0) {
            if ((local_34.dwSupport & 8) == 0) {
              local_3c = local_3c & 0xffff;
            }
            else {
              uVar3 = local_3c >> 0x10;
              uVar4 = local_3c & 0xffff;
              local_3c = uVar3;
              if (uVar3 <= uVar4) {
                local_3c = uVar4;
              }
            }
            iVar1 = FUN_beb08ef0(local_3c);
            goto LAB_beaf6066;
          }
        }
      }
      *param_2 = 0;
      goto LAB_beaf6068;
    }
    iVar1 = *(int *)(iVar1 + 0x30);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x58);
  }
LAB_beaf6066:
  *param_2 = iVar1;
LAB_beaf6068:
  FUN_beafaa40();
  return 0;
}


