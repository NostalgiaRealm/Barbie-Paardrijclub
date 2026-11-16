
/* ==== FUN_baab06a6 @ baab06a6 ==== 
 * signature: int __stdcall FUN_baab06a6(void)
 * body: baab06a6-baab078d
 */

int FUN_baab06a6(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_baadab68);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar3 = *(int *)(unaff_EBP + 8);
    iVar1 = *(int *)(iVar3 + 4);
    if ((*(byte *)(iVar1 + 0xc) & 4) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = -0x7789ff2c;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else if (*(int *)(*(int *)(iVar1 + 4) + 0x3fc) == -1) {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = -0x7789fdb2;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      piVar2 = *(int **)(unaff_EBP + 0xc);
      if (*piVar2 == 0x6c) {
        **(undefined4 **)(unaff_EBP + 0x10) = 0;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        DVar4 = GetCurrentProcessId();
        if (DVar4 == *(DWORD *)(iVar1 + 0x14)) {
          iVar3 = FUN_baab0480(iVar1,piVar2,*(int **)(unaff_EBP + 0x10),iVar3);
          LeaveCriticalSection(DAT_baadab68);
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          iVar3 = -0x7789ff7e;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar3 = -0x7ff8ffa9;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
  }
  else {
    iVar3 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


