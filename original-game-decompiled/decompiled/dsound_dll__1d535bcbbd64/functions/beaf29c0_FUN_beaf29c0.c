
/* ==== FUN_beaf29c0 @ beaf29c0 ==== 
 * signature: undefined __thiscall FUN_beaf29c0(void * this, int param_1)
 * body: beaf29c0-beaf2adf
 */

void __thiscall FUN_beaf29c0(void *this,int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *(int *)((int)this + 0x54) = param_1 >> (*(byte *)((int)this + 0x2c) & 0x1f);
  if (*(int *)((int)this + 0x20) != 0) {
    if ((*(uint *)((int)this + 0x58) & 1) == 0) {
      *(undefined4 *)((int)this + 0x24) = 0;
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 1;
    }
    FUN_beaf2ed0((int)this);
  }
  FUN_beb0b200(*(void **)((int)this + 0x68),
               *(int *)((int)this + 0x54) << (*(byte *)((int)this + 0x2c) & 0x1f));
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}


