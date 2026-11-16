
/* ==== FUN_beb02aa0 @ beb02aa0 ==== 
 * signature: undefined __cdecl FUN_beb02aa0(int param_1)
 * body: beb02aa0-beb02be2
 */

void __cdecl FUN_beb02aa0(int param_1)

{
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  LONG LVar7;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar6 + 4);
  iVar4 = FUN_beb016e0(param_1);
  if ((*(uint *)(iVar6 + 0x1a8) & 8) != 0) {
    bVar2 = true;
    FUN_beb02960(iVar4,param_1,*(int *)(param_1 + 0xac),*(int *)(param_1 + 0xb0),0,0);
    DVar5 = GetCurrentThreadId();
    while (bVar2) {
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      while (iVar6 != 0) {
        Sleep(1);
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      }
      LVar7 = InterlockedExchange(DAT_beb0ebc8,1);
      DVar3 = DVar5;
      if ((LVar7 == 0) || (DVar3 = DAT_beb0ebbc, DAT_beb0ebbc == DVar5)) {
        DAT_beb0ebbc = DVar3;
        DAT_beb0ebcc = DAT_beb0ebcc + 1;
        bVar2 = false;
      }
      InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
      if (!bVar2) break;
      Sleep(1);
    }
    iVar6 = *(int *)(iVar1 + 0x44);
    *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x38);
    iVar1 = *(int *)(iVar1 + 0x48);
    *(undefined4 *)(iVar6 + 0x54) = 1;
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x38);
    GetCurrentThreadId();
    iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar6 != 0) {
      Sleep(1);
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    DAT_beb0ebcc = DAT_beb0ebcc + -1;
    if (DAT_beb0ebcc == 0) {
      DAT_beb0ebbc = 0;
      InterlockedExchange(DAT_beb0ebc8,0);
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  }
  return;
}


