
/* ==== FUN_beafbb90 @ beafbb90 ==== 
 * signature: MMRESULT __cdecl FUN_beafbb90(int param_1, int param_2)
 * body: beafbb90-beafbcc7
 */

MMRESULT __cdecl FUN_beafbb90(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  MMRESULT MVar3;
  DWORD DVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;
  wavehdr_tag local_20;
  
  cVar2 = (*(short *)(param_2 + 0xe) == 0x10) + -1;
  uVar1 = CONCAT11(cVar2,cVar2);
  local_20.dwBufferLength = 4;
  local_20.dwFlags = 0;
  local_24 = CONCAT22(uVar1,uVar1) & 0x80808080;
  local_20.lpData = (LPSTR)&local_24;
  local_20.dwLoops = 0;
  local_20.dwUser = 0;
  MVar3 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
  if (MVar3 == 0) {
    uVar7 = 0;
    DVar4 = timeGetTime();
    MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
    if (MVar3 == 0) {
      while ((local_20.dwFlags & 1) == 0) {
        if (4999 < uVar7) {
          MVar3 = 1;
          break;
        }
        Sleep(10);
        DVar5 = timeGetTime();
        uVar7 = DVar5 - DVar4;
      }
    }
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x48));
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
    if (MVar3 == 0) {
      if (uVar7 < 0x3f) {
        uVar7 = 0x3e;
      }
      uVar6 = (uint)*(ushort *)(param_2 + 0xc);
      uVar7 = (*(int *)(param_2 + 4) * uVar7 * uVar6) / 1000;
      uVar7 = ((uVar7 * 10) / 100 + uVar7) / uVar6;
      *(uint *)(param_1 + 0x15c) = ((uVar7 - (uVar7 & 0x7f)) + 0x80) * uVar6;
    }
  }
  return MVar3;
}


