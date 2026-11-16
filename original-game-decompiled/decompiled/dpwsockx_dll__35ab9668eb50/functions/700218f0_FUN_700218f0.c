
/* ==== FUN_700218f0 @ 700218f0 ==== 
 * signature: undefined __cdecl FUN_700218f0(int param_1, int param_2)
 * body: 700218f0-70021959
 */

void __cdecl FUN_700218f0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = false;
  uVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    do {
      if (bVar1) break;
      piVar2 = (int *)(*(int *)(param_1 + 0x1c) + iVar3);
      if (*piVar2 == param_2) {
        bVar1 = true;
        *piVar2 = -1;
      }
      else {
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  FUN_70023af0(param_2,1,0);
  return;
}


