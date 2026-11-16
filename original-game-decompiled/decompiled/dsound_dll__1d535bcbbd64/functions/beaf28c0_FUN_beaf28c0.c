
/* ==== FUN_beaf28c0 @ beaf28c0 ==== 
 * signature: undefined __thiscall FUN_beaf28c0(void * this, undefined4 param_1)
 * body: beaf28c0-beaf29ad
 */

void __thiscall FUN_beaf28c0(void *this,undefined4 param_1)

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
  *(undefined4 *)((int)this + 0x30) = param_1;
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
  FUN_beaf2ed0((int)this);
  return;
}


