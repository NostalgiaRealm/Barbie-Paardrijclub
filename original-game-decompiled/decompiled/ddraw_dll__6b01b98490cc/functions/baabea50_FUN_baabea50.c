
/* ==== FUN_baabea50 @ baabea50 ==== 
 * signature: undefined __cdecl FUN_baabea50(int param_1)
 * body: baabea50-baabea87
 */

void __cdecl FUN_baabea50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x468) == param_1) && (*(int *)(iVar1 + 0x464) != 0)) {
    *(int *)(iVar1 + 0x464) = *(int *)(iVar1 + 0x464) + -1;
    FUN_baabe6f0(iVar1);
    LeaveCriticalSection(DAT_baadab68);
  }
  return;
}


