
/* ==== FUN_beb09230 @ beb09230 ==== 
 * signature: undefined4 __thiscall FUN_beb09230(void * this, LPCWAVEFORMATEX param_1)
 * body: beb09230-beb0936c
 */

undefined4 __thiscall FUN_beb09230(void *this,LPCWAVEFORMATEX param_1)

{
  WORD WVar1;
  UINT uDeviceID;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  MMRESULT MVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  RtlMoveMemory(param_1,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  iVar8 = 0;
  do {
    iVar7 = 0;
    do {
      iVar6 = 0;
      do {
        iVar3 = (uint)param_1->nChannels * (uint)param_1->wBitsPerSample;
        uDeviceID = *(UINT *)((int)this + 8);
        uVar4 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
        param_1->nBlockAlign = (WORD)uVar4;
        param_1->nAvgBytesPerSec = (uVar4 & 0xffff) * param_1->nSamplesPerSec;
        MVar5 = waveInOpen((LPHWAVEIN)0x0,uDeviceID,param_1,0,0,1);
        if (MVar5 == 0) goto LAB_beb09313;
        WVar1 = param_1->wBitsPerSample;
        param_1->wBitsPerSample = 8;
        if (WVar1 != 0x10) {
          param_1->wBitsPerSample = 0x10;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      DVar2 = param_1->nSamplesPerSec;
      if (DVar2 == 0xac44) {
        param_1->nSamplesPerSec = 0x5622;
      }
      else if (DVar2 == 0x5622) {
        param_1->nSamplesPerSec = 0x2b11;
      }
      else {
        param_1->nSamplesPerSec = 8000;
        if (DVar2 != 0x2b11) {
          param_1->nSamplesPerSec = 0xac44;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
LAB_beb09313:
    if (MVar5 == 0) break;
    WVar1 = param_1->nChannels;
    param_1->nChannels = 1;
    if (WVar1 != 2) {
      param_1->nChannels = 2;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (MVar5 == 0) {
    return 0;
  }
  RtlMoveMemory(param_1,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  return 0x80004005;
}


