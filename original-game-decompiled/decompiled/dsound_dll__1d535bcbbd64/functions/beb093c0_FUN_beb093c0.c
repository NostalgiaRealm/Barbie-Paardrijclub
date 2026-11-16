
/* ==== FUN_beb093c0 @ beb093c0 ==== 
 * signature: int __thiscall FUN_beb093c0(void * this, DWORD_PTR param_1, LPCWAVEFORMATEX param_2, DWORD_PTR param_3, uint param_4)
 * body: beb093c0-beb09480
 */

int __thiscall
FUN_beb093c0(void *this,DWORD_PTR param_1,LPCWAVEFORMATEX param_2,DWORD_PTR param_3,uint param_4)

{
  MMRESULT MVar1;
  int iVar2;
  int iVar3;
  DWORD fdwOpen;
  WAVEFORMATEX local_14;
  
  if (*(DWORD_PTR *)((int)this + *(int *)((int)this + 0xc) * 4 + 0xc) != param_1) {
    return -0x7fffbffb;
  }
  if (*(HWAVEIN *)((int)this + 4) != (HWAVEIN)0x0) {
    waveInClose(*(HWAVEIN *)((int)this + 4));
    *(LPHWAVEIN)((int)this + 4) = (HWAVEIN)0x0;
  }
  fdwOpen = (param_3 == 0) - 1 & 0x30000;
  if ((param_4 & 0x80000000) != 0) {
    fdwOpen = fdwOpen | 4;
  }
  MVar1 = waveInOpen((LPHWAVEIN)((int)this + 4),*(UINT *)((int)this + 8),param_2,param_3,param_1,
                     fdwOpen);
  iVar2 = FUN_beb09010(MVar1);
  if ((iVar2 < 0) && (*(int *)((int)this + 0x20) == 0)) {
    *(undefined4 *)((int)this + 0x20) = 1;
    iVar3 = FUN_beb09230(this,&local_14);
    if (-1 < iVar3) {
      FUN_beb093c0(this,param_1,&local_14,0,0);
    }
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  return iVar2;
}


