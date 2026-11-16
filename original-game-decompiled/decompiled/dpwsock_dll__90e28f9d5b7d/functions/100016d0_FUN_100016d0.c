
/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined4 __fastcall FUN_100016d0(void * param_1)
 * body: 100016d0-100019e1
 */

undefined4 __fastcall FUN_100016d0(void *param_1)

{
  HANDLE hThread;
  DWORD DVar1;
  undefined2 extraout_var;
  int iVar2;
  uint local_818;
  uint local_814;
  uint local_810;
  int local_80c;
  int local_808;
  undefined4 local_804;
  int local_800;
  int local_7fc;
  undefined4 local_7f8;
  
  local_80c = 0;
  local_808 = 0;
  local_804 = 0;
  local_810 = *(uint *)((int)param_1 + 0x7138) & 0xffff;
  if ((*(int *)((int)param_1 + 0x2c) == 0) && (*(short *)((int)param_1 + 0x718c) == 0)) {
    return 0;
  }
  iVar2 = 0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar2);
  if (*(short *)((int)param_1 + 0x718c) == 0) {
    DVar1 = FUN_10005700(*(int *)((int)param_1 + 0x7138),(short *)0x0,(undefined4 *)0x0,
                         (int *)((int)param_1 + 0x71a8));
    if (DVar1 != 0) {
      SetEvent(*(HANDLE *)((int)param_1 + 0x10));
      return 0;
    }
    *(undefined4 *)((int)param_1 + 0x71ac) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    local_818 = 0x10;
    Ordinal_6(*(undefined4 *)((int)param_1 + 0x71a8),&local_810,&local_818);
    iVar2 = *(int *)((int)param_1 + 0x30);
    while (iVar2 != 0) {
      DVar1 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a8),&stack0xfffff7e4,&stack0xfffff7dc,
                           &local_80c,(int *)&stack0xfffff7e0);
      if (DVar1 == 0) {
        if ((local_80c == 0x6172794b) && (local_808 == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_804);
          FUN_10004a90(param_1,0x800,&local_80c,0x800,&stack0xfffff7e4,0x10);
        }
        else if (((short)local_80c == 0x484b) && ((local_804._2_2_ == 0x6c && (local_800 == 0x26))))
        {
          FUN_10003aa0(param_1,(short *)&local_80c,0x800,(undefined4 *)&stack0xfffff7e4,0x10);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x30);
    }
    FUN_100015b0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a8) != -1) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a8),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a8) = 0xffffffff;
    FUN_100015c0((int)param_1);
  }
  else {
    iVar2 = FUN_10001620(param_1,(short *)&local_810,&local_818,
                         (int *)CONCAT22(extraout_var,*(short *)((int)param_1 + 0x718c)),
                         (int)param_1 + 0x71a4);
    if (iVar2 == 0) {
      SetEvent(*(HANDLE *)((int)param_1 + 0x10));
      return 0;
    }
    *(undefined4 *)((int)param_1 + 0x71b0) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    iVar2 = *(int *)((int)param_1 + 0x7180);
    while (iVar2 == 0) {
      local_814 = 0x800;
      DVar1 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a4),&local_810,&local_818,&local_800,
                           (int *)&local_814);
      if (DVar1 == 0) {
        if ((local_800 == 0x6172794b) && (local_7fc == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10004a90(param_1,local_814,&local_800,local_814,(char *)&local_810,local_818);
        }
        else if (((short)local_800 == 0x4841) ||
                (((short)local_800 == 0x484b || ((short)local_800 == 0x484a)))) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10003aa0(param_1,(short *)&local_800,local_814,&local_810,local_818);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x7180);
    }
    FUN_100015f0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a4) != -1) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a4),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a4) = 0xffffffff;
    FUN_10001600((int)param_1);
  }
  return 0;
}


