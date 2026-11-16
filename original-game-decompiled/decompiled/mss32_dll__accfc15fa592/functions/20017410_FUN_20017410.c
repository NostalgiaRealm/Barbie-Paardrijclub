
/* ==== FUN_20017410 @ 20017410 ==== 
 * signature: undefined4 * __fastcall FUN_20017410(uint param_1, uint param_2, DWORD_PTR param_3)
 * body: 20017410-20017668
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_20017410(uint param_1,uint param_2,DWORD_PTR param_3)

{
  MCIERROR MVar1;
  undefined4 *puVar2;
  UINT uMxId;
  MMRESULT MVar3;
  HMIXEROBJ uDeviceID;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_3c [4];
  undefined4 local_38;
  tagAUXCAPSA local_30;
  
  _AIL_serve_0();
  MVar1 = mciSendCommandA(param_1 & 0xffff,0x803,param_2,param_3);
  if (MVar1 != 0) {
    _AIL_serve_0();
    MVar1 = mciSendCommandA(param_1 & 0xffff,0x803,param_2 | 0x100,param_3);
    if (MVar1 != 0) {
      return (undefined4 *)0x0;
    }
  }
  _AIL_serve_0();
  local_38 = 0;
  mciSendCommandA(*(MCIDEVICEID *)(param_3 + 4),0x80d,0x400,(DWORD_PTR)local_3c);
  _AIL_serve_0();
  puVar2 = _AIL_mem_alloc_lock_4(0x10);
  puVar2[1] = 0;
  *puVar2 = *(undefined4 *)(param_3 + 4);
  DAT_20036da4 = DAT_20036da4 + 1;
  if (DAT_20036da4 == 1) {
    uMxId = mixerGetNumDevs();
    while (uMxId != 0) {
      uMxId = uMxId - 1;
      MVar3 = mixerOpen((LPHMIXER)&DAT_20036da0,uMxId,0,0,0);
      if (MVar3 == 0) {
        puVar5 = &DAT_2003e1e8;
        for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_2003e1e8 = 0xa8;
        _DAT_2003e200 = 0x1005;
        MVar3 = mixerGetLineInfoA(DAT_20036da0,(LPMIXERLINEA)&DAT_2003e1e8,3);
        if (MVar3 == 0) {
          puVar5 = &DAT_2003e328;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          puVar5 = &DAT_2003e290;
          for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          DAT_2003e328 = 0x18;
          DAT_2003e32c = DAT_2003e1f4;
          _DAT_2003e330 = 0x50030001;
          _DAT_2003e334 = 1;
          _DAT_2003e338 = 0x94;
          _DAT_2003e33c = &DAT_2003e290;
          MVar3 = mixerGetLineControlsA(DAT_20036da0,(LPMIXERLINECONTROLSA)&DAT_2003e328,2);
          if (MVar3 == 0) {
            puVar5 = &DAT_2003e1d0;
            for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
            DAT_2003e340 = 0;
            DAT_2003e1d0 = 0x18;
            DAT_2003e1d4 = DAT_2003e294;
            _DAT_2003e1d8 = DAT_2003e204;
            DAT_2003e344 = 0;
            _DAT_2003e1e0 = 4;
            _DAT_2003e1e4 = &DAT_2003e340;
            MVar3 = mixerGetControlDetailsA(DAT_20036da0,(LPMIXERCONTROLDETAILS)&DAT_2003e1d0,0);
            if (MVar3 == 0) {
              DAT_20036da8 = 1;
              break;
            }
          }
        }
        mixerClose((HMIXER)DAT_20036da0);
        DAT_20036da0 = (HMIXEROBJ)0xffffffff;
      }
    }
    if (DAT_20036da0 == (HMIXEROBJ)0xffffffff) {
      uDeviceID = (HMIXEROBJ)auxGetNumDevs();
      do {
        if (uDeviceID == (HMIXEROBJ)0x0) {
          return puVar2;
        }
        uDeviceID = (HMIXEROBJ)((int)&uDeviceID[-1].unused + 3);
        auxGetDevCapsA((UINT_PTR)uDeviceID,&local_30,0x30);
      } while ((local_30.wTechnology != 1) || ((local_30.dwSupport & 1) == 0));
      DAT_20036da8 = 0;
      DAT_20036da0 = uDeviceID;
    }
  }
  return puVar2;
}


