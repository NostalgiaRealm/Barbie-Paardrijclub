
/* ==== DirectSoundCaptureEnumerateA @ beb0ae60 ==== 
 * signature: undefined4 __stdcall DirectSoundCaptureEnumerateA(undefined * param_1, undefined4 param_2)
 * body: beb0ae60-beb0afa4
 */

undefined4 DirectSoundCaptureEnumerateA(undefined *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  UINT_PTR uDeviceID;
  int iVar4;
  int local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  CHAR local_33c [260];
  CHAR local_238 [260];
  tagWAVEINCAPSA local_134 [6];
  
                    /* 0x1ae60  7  DirectSoundCaptureEnumerateA */
  local_350 = 0;
  if (param_1 == (undefined *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar2 = waveInGetNumDevs();
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    uDeviceID = 0;
    if (uVar2 != 0) {
      iVar4 = 0;
      do {
        iVar3 = DAT_beb0d000 + iVar4;
        local_34c = *(undefined4 *)(iVar3 + 0x44);
        local_348 = *(undefined4 *)(iVar3 + 0x48);
        local_344 = *(undefined4 *)(iVar3 + 0x4c);
        local_340 = *(undefined4 *)(iVar3 + 0x50);
        waveInGetDevCapsA(uDeviceID,local_134,0x30);
        local_33c[0] = '\0';
        LoadStringA(DAT_beb0ebc0,0x3e9,local_33c,0x104);
        lstrcatA(local_134[0].szPname,local_33c);
        local_33c[0] = '\0';
        local_238[0] = '\0';
        iVar3 = LoadStringA(DAT_beb0ebc0,0x3eb,local_33c,0x104);
        if (iVar3 != 0) {
          wsprintfA(local_238,local_33c,uDeviceID);
        }
        iVar3 = FUN_beb0adb0(param_1,param_2,&local_34c,local_134[0].szPname,local_238,&local_350);
        if (iVar3 == 0) break;
        iVar4 = iVar4 + 0x10;
        uDeviceID = uDeviceID + 1;
      } while (uDeviceID < uVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


