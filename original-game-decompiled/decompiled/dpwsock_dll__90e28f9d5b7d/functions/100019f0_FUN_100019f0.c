
/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: undefined4 __fastcall FUN_100019f0(void * param_1)
 * body: 100019f0-10001c46
 */

undefined4 __fastcall FUN_100019f0(void *param_1)

{
  int iVar1;
  HANDLE hThread;
  uint uVar2;
  DWORD DVar3;
  ushort uVar4;
  uint uVar5;
  uint local_820;
  uint local_81c;
  undefined4 local_818;
  DWORD local_814;
  uint local_810;
  undefined4 local_80c;
  undefined4 local_808;
  undefined4 local_804;
  int local_800;
  int local_7fc;
  undefined4 local_7f8;
  
  local_818 = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  local_80c = 0;
  local_808 = 0;
  local_804 = 0;
  local_810 = *(uint *)((int)param_1 + 0x7138) & 0xffff;
  iVar1 = FUN_10001620(param_1,(short *)&local_810,&local_820,(int *)0x2253,(int)param_1 + 0x71a0);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 0x7184) = 0;
    local_818 = 0x80004005;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
  }
  else {
    iVar1 = 0xf;
    hThread = GetCurrentThread();
    SetThreadPriority(hThread,iVar1);
    *(undefined4 *)((int)param_1 + 0x713c) = 0x10;
    local_814 = 0x40;
    uVar5 = 0;
    GetComputerNameA((LPSTR)((int)param_1 + 0x7140),&local_814);
    local_820 = *(uint *)((int)param_1 + 0x713c);
    uVar2 = 0;
    *(undefined4 *)((int)param_1 + 8) = 1;
    do {
      iVar1 = uVar2 + 0x7044;
      uVar2 = uVar2 + 1;
      uVar5 = uVar5 + *(byte *)((int)param_1 + iVar1);
    } while (uVar2 < 0x7c);
    DVar3 = GetTickCount();
    uVar4 = (short)(uVar5 % 0x4b + 1) * ((short)((ulonglong)DVar3 % 0x4b) + 1) + 2000;
    *(ushort *)((int)param_1 + 0x718c) = uVar4;
    *(short *)((int)param_1 + 0x718e) =
         ((short)((ulonglong)uVar5 % 0xeb) + 1) * ((short)((ulonglong)DVar3 % 0xeb) + 1);
    FUN_10001620(param_1,(short *)((int)param_1 + 0x71cc),0,(int *)(uint)uVar4,0);
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    iVar1 = *(int *)((int)param_1 + 0x7180);
    while (iVar1 == 0) {
      local_81c = 0x800;
      DVar3 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a0),&local_810,&local_820,&local_800,
                           (int *)&local_81c);
      if (DVar3 == 0) {
        if ((local_800 == 0x6172794b) && (local_7fc == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10004a90(param_1,local_81c,&local_800,local_81c,(char *)&local_810,local_820);
        }
        else if (((short)local_800 == 0x4841) ||
                (((short)local_800 == 0x484b || ((short)local_800 == 0x484a)))) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10003aa0(param_1,(short *)&local_800,local_81c,&local_810,local_820);
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x7180) = 1;
        FUN_100015f0((int)param_1);
        if (*(int *)((int)param_1 + 0x71a0) == -1) {
          FUN_10005690(*(int *)((int)param_1 + 0x71a0),2);
        }
        *(undefined4 *)((int)param_1 + 0x71a0) = 0xffffffff;
        FUN_10001600((int)param_1);
      }
      iVar1 = *(int *)((int)param_1 + 0x7180);
    }
  }
  return local_818;
}


