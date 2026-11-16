
/* ==== FUN_beafbd00 @ beafbd00 ==== 
 * signature: MMRESULT __cdecl FUN_beafbd00(int param_1)
 * body: beafbd00-beafbe95
 */

MMRESULT __cdecl FUN_beafbd00(int param_1)

{
  short sVar1;
  int iVar2;
  MMRESULT MVar3;
  LPWAVEHDR pwVar4;
  DWORD_PTR DVar5;
  LPWAVEHDR pwVar6;
  uint uVar7;
  uint uStack_10;
  
  iVar2 = FUN_beb08f20(*(int *)(param_1 + 0x15c) << 3);
  *(int *)(param_1 + 0x158) = iVar2;
  if (iVar2 == 0) {
    return 7;
  }
  sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10) + 0xe) + -8;
  pwVar6 = (LPWAVEHDR)(param_1 + 0x50);
  RtlFillMemory(iVar2,*(int *)(param_1 + 0x15c) << 3,
                CONCAT31((int3)(CONCAT22((short)((uint)*(int *)(param_1 + 0x40) >> 0x10),sVar1) >> 8
                               ),-(sVar1 == 0)) & 0xffffff80);
  DVar5 = 0;
  pwVar4 = pwVar6;
  do {
    pwVar4->lpData = (LPSTR)(*(int *)(param_1 + 0x15c) * DVar5 + *(int *)(param_1 + 0x158));
    pwVar4->dwBufferLength = *(DWORD *)(param_1 + 0x15c);
    pwVar4->dwUser = DVar5;
    DVar5 = DVar5 + 1;
    pwVar4->dwFlags = 0;
    pwVar4 = pwVar4 + 1;
  } while (DVar5 < 8);
  *(undefined4 *)(param_1 + 0x150) = 0;
  waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
  MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
  if (MVar3 == 0) {
    pwVar6 = (LPWAVEHDR)(param_1 + 0x70);
    waveOutPause(*(HWAVEOUT *)(param_1 + 0x48));
    uVar7 = 1;
    pwVar4 = pwVar6;
    do {
      MVar3 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwVar4,0x20);
      if (MVar3 != 0) goto LAB_beafbe20;
      pwVar4 = pwVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 8);
    iVar2 = 1;
    do {
      MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
      if (MVar3 != 0) goto LAB_beafbe79;
      pwVar6 = pwVar6 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
LAB_beafbe20:
    if (MVar3 == 0) {
      waveOutRestart(*(HWAVEOUT *)(param_1 + 0x48));
      MVar3 = waveOutGetDevCapsA(*(UINT_PTR *)(param_1 + 0x48),(LPWAVEOUTCAPSA)&stack0xffffffc0,0x34
                                );
      uVar7 = *(uint *)(param_1 + 8) & 0xfffffffd;
      *(uint *)(param_1 + 8) = uVar7;
      if ((MVar3 == 0) && ((uStack_10 & 0x20) != 0)) {
        *(uint *)(param_1 + 8) = uVar7 | 2;
      }
      MVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x158);
      *(int *)(iVar2 + 0xc) = *(int *)(param_1 + 0x15c) << 3;
LAB_beafbe79:
      if (MVar3 == 0) {
        return 0;
      }
    }
  }
  FUN_beb08f40(*(LPVOID *)(param_1 + 0x158));
  return MVar3;
}


