
/* ==== FUN_20017920 @ 20017920 ==== 
 * signature: uint __stdcall FUN_20017920(MCIDEVICEID * param_1)
 * body: 20017920-200179ce
 */

uint FUN_20017920(MCIDEVICEID *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  uint local_4;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar5 = 1;
  uVar2 = _AIL_redbook_tracks_4(param_1);
  uVar4 = 0;
  uVar3 = (DAT_20036db4 ^ uVar2) << 8 | (DAT_20036db4 ^ uVar2) >> 0x18;
  if (uVar2 != 0) {
    do {
      uVar4 = uVar4 + 1;
      uVar6 = uVar5 + 1;
      _AIL_redbook_track_info_16(param_1,uVar4,(int *)&local_8,(int *)&local_4);
      uVar5 = uVar5 + 2;
      uVar3 = *(uint *)((uVar6 & 3) * 4 + 0x20036db0) ^ uVar3 ^ local_8;
      uVar3 = *(uint *)((uVar5 & 3) * 4 + 0x20036db0) ^ (uVar3 << 8 | uVar3 >> 0x18) ^ local_4;
      uVar3 = uVar3 << 8 | uVar3 >> 0x18;
    } while (uVar4 < uVar2);
  }
  return uVar3;
}


