
/* ==== FUN_beaf4b90 @ beaf4b90 ==== 
 * signature: int __thiscall FUN_beaf4b90(void * this, undefined4 param_1)
 * body: beaf4b90-beaf4d6b
 */

int __thiscall FUN_beaf4b90(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  int unaff_EBX;
  void *unaff_retaddr;
  int local_10;
  void *local_c;
  DWORD aDStack_8 [2];
  
  local_10 = *(int *)(*(int *)((int)this + 4) + 0x1c);
  local_c = this;
  (**(code **)(*(int *)this + 0xc))(param_1);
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
  if ((uRam0000001c & 2) != 0) {
    if (iRam00000048 != 0) {
      FUN_beb05210(iRam00000048);
      iRam00000048 = 0;
    }
    iVar4 = FUN_beb051a0(0x48,uRam00000000,(int)unaff_retaddr);
    if (iVar4 != 0) {
      iRam00000048 = 0;
      if (iVar4 == 0x20) {
        unaff_EBX = -0x7787ff9c;
      }
      else {
        unaff_EBX = -0x7ff8fff2;
        if (iVar4 != 7) {
          unaff_EBX = -0x7fffbffb;
        }
      }
    }
  }
  if (unaff_EBX == 0) {
    aDStack_8[0] = 0;
    local_10 = *(int *)(local_10 + 8);
    local_c = unaff_retaddr;
    BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x30,&local_10,8,&stack0xffffffe8,4,
                            aDStack_8,(LPOVERLAPPED)0x0);
    if (BVar6 == 0) {
      unaff_EBX = -0x7fffbffb;
    }
    if (((uRam0000001c & 2) != 0) && (unaff_EBX == -0x7fffbfff)) {
      unaff_EBX = 0;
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
  return unaff_EBX;
}


