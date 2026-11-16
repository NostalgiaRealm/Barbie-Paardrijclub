
/* ==== FUN_beaf3b80 @ beaf3b80 ==== 
 * signature: undefined4 __stdcall FUN_beaf3b80(void)
 * body: beaf3b80-beaf3ca1
 */

undefined4 FUN_beaf3b80(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  undefined4 local_10;
  int local_c;
  DWORD local_8;
  undefined4 local_4;
  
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
  local_8 = 0;
  local_4 = *(undefined4 *)(local_c + 4);
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x22,&local_4,4,&local_10,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    local_10 = 0x80004005;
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
  return local_10;
}


