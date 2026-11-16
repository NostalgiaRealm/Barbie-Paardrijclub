
/* ==== FUN_beaf4d70 @ beaf4d70 ==== 
 * signature: uint __thiscall FUN_beaf4d70(void * this, undefined4 * param_1)
 * body: beaf4d70-beaf4f57
 */

uint __thiscall FUN_beaf4d70(void *this,undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  LONG LVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  uint local_1c;
  DWORD local_18;
  DWORD local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  bVar1 = true;
  local_14 = GetCurrentThreadId();
  while (bVar1) {
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar2 != 0) {
      Sleep(1);
      iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar3 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar3 == 0) {
      DAT_beb0ebbc = local_14;
LAB_beaf4de2:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    else if (local_14 == DAT_beb0ebbc) goto LAB_beaf4de2;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_beaf1000(8);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    *puVar4 = &PTR_FUN_beb0c160;
    *(undefined4 **)((int)this + 0xc) = puVar4;
  }
  local_1c = -(uint)(*(int *)((int)this + 0xc) == 0) & 0x8007000e;
  if (local_1c == 0) {
    local_8 = *(undefined4 *)((int)this + 8);
    local_4 = &local_10;
    local_18 = 0;
    BVar5 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x32,&local_8,8,&local_1c,4,&local_18,
                            (LPOVERLAPPED)0x0);
    if (BVar5 == 0) {
      local_1c = 0x80004005;
    }
    if (local_1c != 0) {
LAB_beaf4ee0:
      FUN_beaf1010(*(LPVOID *)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
      goto LAB_beaf4ef3;
    }
    local_1c = FUN_beaf46b0(*(void **)((int)this + 0xc),local_10);
    if (local_1c != 0) {
      local_c = *(undefined4 *)((int)this + 8);
      local_18 = 0;
      DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x33,&local_c,4,(LPVOID)0x0,0,&local_18,
                      (LPOVERLAPPED)0x0);
    }
    if (local_1c != 0) goto LAB_beaf4ee0;
  }
  else {
LAB_beaf4ef3:
    if (local_1c != 0) goto LAB_beaf4f01;
  }
  *param_1 = *(undefined4 *)((int)this + 0xc);
LAB_beaf4f01:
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
  return local_1c;
}


