
/* ==== FUN_70021b30 @ 70021b30 ==== 
 * signature: undefined __cdecl FUN_70021b30(int param_1)
 * body: 70021b30-70021b84
 */

void __cdecl FUN_70021b30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2);
      if (iVar1 != -1) {
        FUN_70023af0(iVar1,1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2) = 0xffffffff;
      }
      iVar2 = iVar2 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return;
}


