
/* ==== FUN_7005f340 @ 7005f340 ==== 
 * signature: undefined4 __cdecl FUN_7005f340(int param_1, uint param_2, undefined4 * param_3, uint param_4)
 * body: 7005f340-7005f404
 */

undefined4 __cdecl FUN_7005f340(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = (uint *)FUN_70057b90(0x14);
  puVar2 = (undefined4 *)FUN_70057b90(param_4);
  if (puVar1 != (uint *)0x0) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2;
      for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *puVar1 = param_2 | 1;
      puVar1[1] = param_4;
      puVar1[2] = (uint)puVar2;
      EnterCriticalSection(DAT_70067d1c);
      puVar1[3] = *(uint *)(param_1 + 0x24);
      *(uint **)(*(int *)(param_1 + 0x24) + 0x10) = puVar1;
      *(uint **)(param_1 + 0x24) = puVar1;
      puVar1[4] = param_1 + 0x18;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      LeaveCriticalSection(DAT_70067d1c);
      if (*(HANDLE *)(param_1 + 0x60) != (HANDLE)0x0) {
        SetEvent(*(HANDLE *)(param_1 + 0x60));
      }
      return 0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_70057c00(puVar1);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_70057c00(puVar2);
  }
  return 0x8007000e;
}


