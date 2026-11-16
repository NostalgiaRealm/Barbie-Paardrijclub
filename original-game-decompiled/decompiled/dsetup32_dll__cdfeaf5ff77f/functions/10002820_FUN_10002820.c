
/* ==== FUN_10002820 @ 10002820 ==== 
 * signature: undefined4 __stdcall FUN_10002820(void)
 * body: 10002820-100028ca
 */

undefined4 FUN_10002820(void)

{
  MMRESULT MVar1;
  UINT uDeviceID;
  HWAVEOUT local_18;
  WAVEFORMATEX local_14;
  
  DAT_100080d0 = waveOutGetNumDevs();
  DAT_100080d4 = LocalAlloc(0x40,DAT_100080d0 << 2);
  if (DAT_100080d4 != (HLOCAL)0x0) {
    uDeviceID = 0;
    if (0 < (int)DAT_100080d0) {
      do {
        local_14.wFormatTag = 1;
        local_14.nChannels = 1;
        local_14.nBlockAlign = 1;
        local_14.nSamplesPerSec = 0x2b11;
        local_14.nAvgBytesPerSec = 0x2b11;
        local_14.wBitsPerSample = 8;
        local_14.cbSize = 0;
        MVar1 = waveOutOpen(&local_18,uDeviceID,&local_14,0,0,0);
        if (MVar1 == 0) {
          *(HWAVEOUT *)((int)DAT_100080d4 + uDeviceID * 4) = local_18;
        }
        uDeviceID = uDeviceID + 1;
      } while ((int)uDeviceID < (int)DAT_100080d0);
    }
    return 0;
  }
  return 0xffffffff;
}


