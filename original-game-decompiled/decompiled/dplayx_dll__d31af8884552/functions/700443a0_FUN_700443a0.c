
/* ==== FUN_700443a0 @ 700443a0 ==== 
 * signature: uint __cdecl FUN_700443a0(int param_1, int param_2)
 * body: 700443a0-7004449c
 */

uint __cdecl FUN_700443a0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  DWORD DVar5;
  
  bVar1 = false;
  iVar2 = FUN_70050370(param_1,1);
  LeaveCriticalSection(DAT_70067d18);
  uVar3 = FUN_70050830(*(int *)(param_1 + 4),*(int **)(param_2 + 8),0,FUN_70044340,0,0x10);
  EnterCriticalSection(DAT_70067d18);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  DVar4 = GetTickCount();
  do {
    DVar5 = GetTickCount();
    if ((uint)(iVar2 * 0x19) <= DVar5 - DVar4) {
LAB_70044487:
      return -(uint)!bVar1 & 0x887700dc;
    }
    uVar3 = FUN_70044350(param_1,(char *)(*(int *)(param_2 + 8) + 8));
    if (uVar3 != 0) {
      bVar1 = true;
      goto LAB_70044487;
    }
    LeaveCriticalSection(DAT_70067d18);
    Sleep(100);
    uVar3 = FUN_70050830(*(int *)(param_1 + 4),*(int **)(param_2 + 8),0,FUN_70044340,0,0x10);
    EnterCriticalSection(DAT_70067d18);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  } while( true );
}


