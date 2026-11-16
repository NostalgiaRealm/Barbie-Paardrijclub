
/* ==== FUN_700430d0 @ 700430d0 ==== 
 * signature: undefined __cdecl FUN_700430d0(int param_1)
 * body: 700430d0-700431da
 */

void __cdecl FUN_700430d0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_70067d48 == 0) {
    FUN_70042f80(param_1);
  }
  if (DAT_70067d48 != 0) {
    WaitForSingleObject(DAT_70067d40,0xffffffff);
    puVar3 = *(undefined4 **)(param_1 + 0x70);
    puVar4 = DAT_70067d44;
    for (iVar2 = 200; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_70054d60((LPSTR)(DAT_70067d44 + 8),*(LPCWSTR *)(*(int *)(param_1 + 0x34) + 0x30),0x100);
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) != 0) {
      DAT_70067d44[6] = 1;
    }
    DAT_70067d44[7] = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2c);
    FUN_70054d60((LPSTR)(DAT_70067d44 + 0x88),(LPCWSTR)**(undefined4 **)(param_1 + 0xb4),0x100);
    SetEvent(DAT_70067d54);
    LeaveCriticalSection(DAT_70067d18);
    DVar1 = WaitForSingleObject(DAT_70067d4c,5000);
    EnterCriticalSection(DAT_70067d18);
    ReleaseMutex(DAT_70067d40);
    if (DVar1 != 0) {
      FUN_70042ed0(param_1);
    }
    FUN_700430a0(param_1);
  }
  return;
}


