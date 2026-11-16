
/* ==== FUN_beaf46c0 @ beaf46c0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf46c0(void)
 * body: beaf46c0-beaf4820
 */

undefined4 * FUN_beaf46c0(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  int *lpOutBuffer;
  undefined4 *local_8;
  DWORD local_4;
  
  local_8 = (undefined4 *)FUN_beaf1000(0x10);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_beb0c130;
  }
  if (local_8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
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
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  lpOutBuffer = local_8 + 2;
  local_4 = 0;
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2c,(LPVOID)0x0,0,lpOutBuffer,4,&local_4
                          ,(LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    *lpOutBuffer = 0;
  }
  if (*lpOutBuffer == 0) {
    FUN_beaf1010(local_8);
    local_8 = (undefined4 *)0x0;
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
  return local_8;
}


