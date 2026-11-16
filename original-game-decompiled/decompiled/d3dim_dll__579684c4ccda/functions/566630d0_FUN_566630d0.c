
/* ==== FUN_566630d0 @ 566630d0 ==== 
 * signature: int __stdcall FUN_566630d0(int param_1, int * param_2)
 * body: 566630d0-56663213
 */

int FUN_566630d0(int param_1,int *param_2)

{
  FARPROC pFVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if ((*param_2 < 0x801) && (param_2[1] < 0x801)) {
    *(int *)(param_1 + 0x4c) = *param_2;
    *(int *)(param_1 + 0x50) = param_2[1];
    *(int *)(param_1 + 0x17c) = param_2[6];
    *(int *)(param_1 + 0x180) = param_2[7];
    pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIGetCaps_56681090);
    *(FARPROC *)(param_1 + 0x3a0) = pFVar1;
    if (pFVar1 == (FARPROC)0x0) {
      return -0x7789fd3e;
    }
    iVar2 = (*pFVar1)(&local_4,&local_8);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)(param_1 + 0x480);
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *local_8;
        local_8 = local_8 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0x10;
      bVar6 = true;
      pcVar3 = (char *)(param_1 + 0x390);
      pcVar4 = &DAT_566808f0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar6);
      if (bVar6) {
        if (*(int *)(param_1 + 0x3c) == 0) {
          return -0x7789fd3e;
        }
        FUN_56666020((undefined4 *)(param_1 + 0x3b4),(undefined4 *)(*(int *)(param_1 + 0x3c) + 4),
                     *(int *)(param_1 + 0xa20));
        if (*(int *)(param_1 + 0x45c) == 0) {
          *(undefined4 *)(param_1 + 0x45c) = 0x400;
        }
        *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x45c);
        *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x458);
      }
      else {
        puVar5 = (undefined4 *)(param_1 + 0x3b4);
        for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *local_4;
          local_4 = local_4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      FUN_56662ac0(param_1);
      return 0;
    }
  }
  else {
    iVar2 = -0x7789ff7e;
  }
  return iVar2;
}


