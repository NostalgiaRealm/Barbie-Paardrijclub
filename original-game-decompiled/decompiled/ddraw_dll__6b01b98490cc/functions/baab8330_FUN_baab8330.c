
/* ==== FUN_baab8330 @ baab8330 ==== 
 * signature: undefined4 __cdecl FUN_baab8330(uint param_1, int param_2)
 * body: baab8330-baab83c7
 */

undefined4 __cdecl FUN_baab8330(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  
  iVar1 = *(int *)(param_2 + 4);
  pvVar6 = *(LPVOID *)(*(int *)(param_1 + 4) + 0xc);
  pvVar5 = (LPVOID)0x0;
  if (pvVar6 != (LPVOID)0x0) {
    do {
      pvVar7 = pvVar6;
      if (*(int *)((int)pvVar6 + 0xc) == param_2) break;
      pvVar7 = *(LPVOID *)((int)pvVar6 + 4);
      pvVar5 = pvVar6;
      pvVar6 = pvVar7;
    } while (pvVar7 != (LPVOID)0x0);
    if (pvVar7 != (LPVOID)0x0) {
      if (pvVar5 == (LPVOID)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = *(undefined4 *)((int)pvVar7 + 4);
      }
      else {
        *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)((int)pvVar7 + 4);
      }
      FUN_baac8b80(pvVar7);
      puVar4 = *(uint **)(iVar1 + 0x10);
      puVar3 = (uint *)0x0;
      while ((puVar2 = puVar4, puVar2 != (uint *)0x0 && (puVar2[3] != param_1))) {
        puVar3 = puVar2;
        puVar4 = (uint *)puVar2[1];
      }
      if (puVar3 == (uint *)0x0) {
        *(uint *)(iVar1 + 0x10) = puVar2[1];
      }
      else {
        puVar3[1] = puVar2[1];
      }
      if ((*puVar2 & 1) == 0) {
        FUN_baabbfe0((undefined4 *)param_2);
      }
      FUN_baac8b80(puVar2);
      return 0;
    }
  }
  return 0x887601cc;
}


