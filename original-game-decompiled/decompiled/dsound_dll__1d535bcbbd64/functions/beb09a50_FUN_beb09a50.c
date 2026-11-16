
/* ==== FUN_beb09a50 @ beb09a50 ==== 
 * signature: undefined __thiscall FUN_beb09a50(void * this, LPWAVEHDR param_1)
 * body: beb09a50-beb09ada
 */

void __thiscall FUN_beb09a50(void *this,LPWAVEHDR param_1)

{
  DWORD *pDVar1;
  LPSTR pCVar2;
  DWORD DVar3;
  LPSTR pCVar4;
  MMRESULT MVar5;
  uint uVar6;
  
  pCVar2 = *(LPSTR *)((int)this + 0x28);
  DVar3 = *(DWORD *)((int)this + 0x20);
  pDVar1 = &param_1->dwBufferLength;
  pCVar4 = *(LPSTR *)((int)this + 0x24);
  param_1->lpData = pCVar2;
  if (pCVar4 < pCVar2 + DVar3) {
    *pDVar1 = (int)pCVar4 - (int)pCVar2;
  }
  else {
    *pDVar1 = DVar3;
  }
  MVar5 = waveInPrepareHeader(*(HWAVEIN *)((int)this + 0x34),param_1,0x20);
  if (MVar5 == 0) {
    MVar5 = waveInAddBuffer(*(HWAVEIN *)((int)this + 0x34),param_1,0x20);
    if (MVar5 == 0) {
      uVar6 = *pDVar1 + *(int *)((int)this + 0x28);
      *(uint *)((int)this + 0x28) = uVar6;
      if (*(uint *)((int)this + 0x24) <= uVar6) {
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x18);
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      }
      goto LAB_beb09acb;
    }
  }
  waveInReset(*(HWAVEIN *)((int)this + 0x34));
LAB_beb09acb:
  FUN_beb09010(MVar5);
  return;
}


