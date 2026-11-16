
/* ==== FUN_beb0a210 @ beb0a210 ==== 
 * signature: int __thiscall FUN_beb0a210(void * this, uint param_1)
 * body: beb0a210-beb0a302
 */

int __thiscall FUN_beb0a210(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  uint uVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  WaitForSingleObject(*(HANDLE *)((int)this + 0xa0),0xffffffff);
  if ((*(uint *)((int)this + 4) & 1) == 0) {
    if (*(int *)((int)this + 0x90) != 0) {
      iVar5 = 0;
      do {
        if (((param_1 & 1) == 0) && (*(int *)((int)this + 0x2c) != 0)) break;
        iVar2 = FUN_beb09a50(this,(LPWAVEHDR)(*(int *)((int)this + 0xc) + iVar5));
        if (iVar2 < 0) goto LAB_beb0a2ed;
        iVar5 = iVar5 + 0x20;
        iVar2 = *(int *)((int)this + 0x90) + -1;
        *(int *)((int)this + 0x90) = iVar2;
      } while (iVar2 != 0);
    }
    MVar3 = waveInStart(*(HWAVEIN *)((int)this + 0x34));
    iVar2 = FUN_beb09010(MVar3);
    if (MVar3 == 0) {
      uVar1 = *(uint *)((int)this + 4);
      uVar4 = uVar1 & 0x3fffffff;
      *(uint *)((int)this + 4) = uVar4;
      *(uint *)((int)this + 4) = uVar4 | 1;
      if ((param_1 & 1) == 0) {
        uVar4 = uVar1 & 0x3ffffffd | 1;
      }
      else {
        uVar4 = uVar4 | 3;
      }
      *(uint *)((int)this + 4) = uVar4;
      *(undefined4 *)((int)this + 0x14) = 0;
      iVar5 = *(int *)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x7c) = 0;
      *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + iVar5;
    }
  }
  else {
    iVar2 = 0;
  }
LAB_beb0a2ed:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  return iVar2;
}


