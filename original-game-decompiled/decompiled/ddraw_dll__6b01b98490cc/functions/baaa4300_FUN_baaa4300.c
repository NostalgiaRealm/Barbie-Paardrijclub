
/* ==== FUN_baaa4300 @ baaa4300 ==== 
 * signature: undefined4 __cdecl FUN_baaa4300(int param_1)
 * body: baaa4300-baaa4409
 */

undefined4 __cdecl FUN_baaa4300(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 local_4;
  
  EnterCriticalSection(DAT_baadab68);
  puVar1 = DAT_baad9028;
  local_4 = 0;
  DVar5 = FUN_baac6f00();
  bVar4 = false;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[2];
    iVar6 = puVar3[1];
    if (*(DWORD *)(iVar6 + 0x14) == DVar5) {
      local_4 = 1;
      iVar2 = *(int *)(iVar6 + 4);
      if (iVar2 != 0) {
        FUN_baabc100(iVar2,DVar5,0);
        FUN_baab3b80(iVar2,DVar5,0);
        FUN_baabdca0(iVar2,DVar5,0);
        FUN_baac5520(iVar2,DVar5,0);
      }
      if ((param_1 != 0) && (*(int *)(iVar6 + 0x3c) != 0)) {
        *(undefined4 *)(iVar6 + 0x3c) = 0;
        if ((*(int *)(iVar2 + 0x47c) != 0) && (!bVar4)) {
          FUN_baaa42a0(*(int *)(iVar2 + 0x47c));
          bVar4 = true;
        }
      }
      for (iVar6 = puVar3[3]; iVar6 != 0; iVar6 = iVar6 + -1) {
        FUN_baaa7e00(puVar3);
      }
    }
  }
  FUN_baabdca0(0,DVar5,0);
  FUN_baaadce0(DVar5);
  LeaveCriticalSection(DAT_baadab68);
  return local_4;
}


