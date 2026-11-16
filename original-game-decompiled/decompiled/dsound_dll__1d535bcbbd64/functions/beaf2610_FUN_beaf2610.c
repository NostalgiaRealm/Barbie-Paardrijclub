
/* ==== FUN_beaf2610 @ beaf2610 ==== 
 * signature: undefined __thiscall FUN_beaf2610(void * this, int param_1)
 * body: beaf2610-beaf2619
 */

void __thiscall FUN_beaf2610(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  LONG LVar3;
  DWORD DStack_4;
  
  if (param_1 == 0) {
    FUN_beaf2cd0((int)this);
  }
  else {
    FUN_beaf2cc0((int)this);
  }
  bVar1 = true;
  DStack_4 = GetCurrentThreadId();
  while (bVar1) {
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar2 != 0) {
      Sleep(1);
      iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar3 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar3 == 0) {
      DAT_beb0ebbc = DStack_4;
LAB_beaf2699:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    else if (DStack_4 == DAT_beb0ebbc) goto LAB_beaf2699;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  if (*(int *)((int)this + 0x20) == 0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x14))(this);
    FUN_beaf2ed0((int)this);
    if (*(int *)((int)this + 0x68) != 0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,&DStack_4,0);
      FUN_beb0b200(*(void **)((int)this + 0x68),DStack_4);
    }
  }
  GetCurrentThreadId();
  iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar2 != 0) {
    Sleep(1);
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}


