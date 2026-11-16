
/* ==== FUN_beaf261a @ beaf261a ==== 
 * signature: undefined __fastcall FUN_beaf261a(int param_1)
 * body: beaf261a-beaf2742
 */

void __fastcall FUN_beaf261a(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  bool in_ZF;
  
  if (in_ZF) {
    FUN_beaf2cd0(param_1);
  }
  else {
    FUN_beaf2cc0(param_1);
  }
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
  if (*(int *)(param_1 + 0x20) == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(param_1);
    FUN_beaf2ed0(param_1);
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x24))(param_1,&stack0x00000000,0);
      FUN_beb0b200(*(void **)(param_1 + 0x68),DVar3);
    }
  }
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


