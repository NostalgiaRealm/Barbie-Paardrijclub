
/* ==== FUN_baab0680 @ baab0680 ==== 
 * signature: int __stdcall FUN_baab0680(int param_1, int * param_2, int * param_3, int param_4)
 * body: baab0680-baab06a5
 */

int FUN_baab0680(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad8348;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  if (param_4 == 0) {
    EnterCriticalSection(DAT_baadab68);
    uStack_8 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if ((*(byte *)(iVar1 + 0xc) & 4) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7789ff2c;
    }
    else if (*(int *)(*(int *)(iVar1 + 4) + 0x3fc) == -1) {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7789fdb2;
    }
    else if (*param_2 == 0x6c) {
      *param_3 = 0;
      uStack_8 = 0xffffffff;
      DVar2 = GetCurrentProcessId();
      if (DVar2 == *(DWORD *)(iVar1 + 0x14)) {
        iVar1 = FUN_baab0480(iVar1,param_2,param_3,param_1);
        LeaveCriticalSection(DAT_baadab68);
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar1 = -0x7789ff7e;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7ff8ffa9;
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


