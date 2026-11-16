
/* ==== FUN_beaf4f60 @ beaf4f60 ==== 
 * signature: undefined __fastcall FUN_beaf4f60(int param_1)
 * body: beaf4f60-beaf5090
 */

void __fastcall FUN_beaf4f60(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD DStack_8;
  undefined4 uStack_4;
  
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
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  (**(code **)**(undefined4 **)(param_1 + 0xc))();
  FUN_beaf1010(*(LPVOID *)(param_1 + 0xc));
  uStack_4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  DStack_8 = 0;
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x33,&uStack_4,4,(LPVOID)0x0,0,&DStack_8,
                  (LPOVERLAPPED)0x0);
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


