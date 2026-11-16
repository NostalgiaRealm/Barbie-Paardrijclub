
/* ==== FUN_700217f0 @ 700217f0 ==== 
 * signature: int __cdecl FUN_700217f0(int param_1, int param_2)
 * body: 700217f0-700218e2
 */

int __cdecl FUN_700217f0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  uint local_4;
  
  bVar1 = false;
  uVar4 = 0;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    do {
      if (bVar1) goto LAB_700218ad;
      piVar2 = (int *)(*(int *)(param_1 + 0x1c) + iVar3);
      if (*piVar2 == -1) {
        bVar1 = true;
        *piVar2 = param_2;
      }
      else {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  if (!bVar1) {
    piVar2 = (int *)(param_1 + 0x1c);
    local_4 = *(int *)(param_1 + 0x18) * 4;
    local_8 = FUN_70021680(piVar2,&local_4,local_4 + 0x40);
    if (local_8 < 0) goto LAB_700218cc;
    uVar4 = *(int *)(param_1 + 0x18) + 1;
    if (uVar4 < *(int *)(param_1 + 0x18) + 0x10U) {
      iVar3 = uVar4 * 4;
      do {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*piVar2 + -4 + iVar3) = 0xffffffff;
      } while (uVar4 < *(int *)(param_1 + 0x18) + 0x10U);
    }
    *(int *)(*piVar2 + *(int *)(param_1 + 0x18) * 4) = param_2;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x10;
  }
LAB_700218ad:
  if ((*(int *)(param_1 + 0x30) != 0) && (iVar3 = FUN_70021780(param_1,param_2), iVar3 != 0)) {
    SetEvent(*(HANDLE *)(param_1 + 0x30));
  }
LAB_700218cc:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return local_8;
}


