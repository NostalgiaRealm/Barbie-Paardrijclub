
/* ==== FUN_7005f9c0 @ 7005f9c0 ==== 
 * signature: int __stdcall FUN_7005f9c0(int * param_1, int param_2, DWORD param_3, HANDLE param_4)
 * body: 7005f9c0-7005fc66
 */

int FUN_7005f9c0(int *param_1,int param_2,DWORD param_3,HANDLE param_4)

{
  undefined **ppuVar1;
  int *lp;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  HANDLE hEvent;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  LPVOID local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066810;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffbc;
  local_20 = (LPVOID)0x0;
  EnterCriticalSection(DAT_70067d24);
  local_8 = 0;
  BVar3 = IsBadWritePtr(param_1,0x10);
  if ((BVar3 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar3 = IsBadWritePtr(lp,0x34);
    if ((BVar3 == 0) && (*lp == 0x34)) {
      if ((param_4 == (HANDLE)0x0) || (iVar4 = FUN_700446a0(param_4), iVar4 != 0)) {
        if (param_2 == 0) {
          local_8 = 0xffffffff;
          bVar5 = param_3 == 0;
          if (bVar5) {
            param_3 = GetCurrentProcessId();
          }
          local_20 = (LPVOID)FUN_7005ea00(lp[7],param_3);
          if (param_4 == (HANDLE)0x0) {
            if (local_20 == (LPVOID)0x0) {
              LeaveCriticalSection(DAT_70067d24);
              iVar4 = -0x7fffbffb;
            }
            else {
              CloseHandle(*(HANDLE *)((int)local_20 + 0x60));
              *(undefined4 *)((int)local_20 + 0x60) = 0;
              LeaveCriticalSection(DAT_70067d24);
              iVar4 = 0;
            }
          }
          else {
            if (local_20 == (LPVOID)0x0) {
              if (!bVar5) {
                LeaveCriticalSection(DAT_70067d24);
                iVar4 = -0x7ff8ffa9;
                goto LAB_7005fc88;
              }
              iVar4 = FUN_7005e9a0((int)lp,&local_20,param_3,0,0);
              if (iVar4 < 0) {
                LeaveCriticalSection(DAT_70067d24);
                goto LAB_7005fc88;
              }
            }
            else if (*(HANDLE *)((int)local_20 + 0x60) != (HANDLE)0x0) {
              CloseHandle(*(HANDLE *)((int)local_20 + 0x60));
              *(undefined4 *)((int)local_20 + 0x60) = 0;
            }
            hEvent = (HANDLE)FUN_7005f950(param_4);
            if (hEvent == (HANDLE)0x0) {
              LeaveCriticalSection(DAT_70067d24);
              iVar4 = -0x7ff8fff2;
            }
            else {
              iVar2 = *(int *)((int)local_20 + 0x60);
              *(HANDLE *)((int)local_20 + 0x60) = hEvent;
              if ((*(int *)((int)local_20 + 0x5c) == 0) &&
                 (iVar4 = FUN_7005ed30(local_20), iVar4 < 0)) {
                if (*(HANDLE *)((int)local_20 + 0x60) != (HANDLE)0x0) {
                  CloseHandle(*(HANDLE *)((int)local_20 + 0x60));
                  *(undefined4 *)((int)local_20 + 0x60) = 0;
                }
                LeaveCriticalSection(DAT_70067d24);
              }
              else {
                if ((iVar2 == 0) && (*(int *)((int)local_20 + 0x2c) != 0)) {
                  SetEvent(hEvent);
                }
                LeaveCriticalSection(DAT_70067d24);
                iVar4 = 0;
              }
            }
          }
        }
        else {
          LeaveCriticalSection(DAT_70067d24);
          iVar4 = -0x7ff8ffa9;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d24);
        iVar4 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d24);
      iVar4 = -0x7788ff7e;
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    iVar4 = -0x7788fbfa;
  }
LAB_7005fc88:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


