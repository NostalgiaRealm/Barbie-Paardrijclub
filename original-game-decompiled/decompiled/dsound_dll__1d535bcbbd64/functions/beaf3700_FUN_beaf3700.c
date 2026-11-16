
/* ==== FUN_beaf3700 @ beaf3700 ==== 
 * signature: undefined __thiscall FUN_beaf3700(void * this, HANDLE param_1)
 * body: beaf3700-beaf37e6
 */

void __thiscall FUN_beaf3700(void *this,HANDLE param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HANDLE local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  do {
    local_8 = param_1;
    local_4 = *(undefined4 *)(iVar1 + 0x1c8);
    DVar2 = WaitForMultipleObjectsEx(2,&local_8,0,0xffffffff,0);
    if (DVar2 == 0) {
      return;
    }
    iVar3 = InterlockedDecrement((LONG *)(iVar1 + 0x154));
    while ((-1 < iVar3 && (DVar2 = FUN_beafa9c0(param_1), DVar2 != 0))) {
      uVar4 = *(int *)(iVar1 + 0x150) + 1;
      *(uint *)(iVar1 + 0x150) = uVar4;
      *(uint *)(iVar1 + 0x150) = uVar4 & 7;
      if (*(void **)((int)this + 0x24) != (void *)0x0) {
        FUN_beaf2fc0(*(void **)((int)this + 0x24),
                     (int *)(*(uint *)(iVar1 + 0x15c) >> (*(byte *)((int)this + 0x18) & 0x1f)));
      }
      iVar3 = *(int *)(iVar1 + 0x150);
      FUN_beafaa40();
      waveOutWrite(*(HWAVEOUT *)(iVar1 + 0x48),(LPWAVEHDR)((iVar3 + 3U & 7) * 0x20 + 0x50 + iVar1),
                   0x20);
      iVar3 = InterlockedDecrement((LONG *)(iVar1 + 0x154));
    }
    InterlockedIncrement((LONG *)(iVar1 + 0x154));
  } while (DVar2 != 0);
  return;
}


