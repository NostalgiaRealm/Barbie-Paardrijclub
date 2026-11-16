
/* ==== FUN_70041cf0 @ 70041cf0 ==== 
 * signature: undefined4 __cdecl FUN_70041cf0(int param_1)
 * body: 70041cf0-70041dad
 */

undefined4 __cdecl FUN_70041cf0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0x80004005;
  }
  iVar3 = FUN_70050370(param_1,0);
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[0x12];
    uVar4 = puVar2[1];
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0) {
      uVar4 = (uVar4 & 2) >> 1;
    }
    else if (((uVar4 & 8) == 0) && ((uVar4 & 1) != 0)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      DVar5 = GetTickCount();
      puVar2[0x14] = DVar5;
      puVar2 = puVar1;
    }
    else {
      DVar5 = GetTickCount();
      if ((uint)(iVar3 * 0x19) < DVar5 - puVar2[0x14]) {
        FUN_70041c60(param_1,puVar2);
        puVar2 = *(undefined4 **)(param_1 + 0x14);
      }
      else {
        FUN_70041ac0(param_1,puVar2,0,0);
        puVar2 = puVar1;
      }
    }
  }
  return 0;
}


