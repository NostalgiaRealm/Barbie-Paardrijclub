
/* ==== Direct3DCreateTexture @ 5666aaa0 ==== 
 * signature: int __stdcall Direct3DCreateTexture(char * param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5666aaa0-5666ac2e
 */

int Direct3DCreateTexture(char *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *local_8;
  int *local_4;
  
                    /* 0xaaa0  3  Direct3DCreateTexture */
  bVar5 = &stack0x00000000 == (undefined1 *)0x8;
  iVar1 = 0x10;
  *param_3 = 0;
  pcVar2 = param_1;
  pcVar3 = &DAT_56680930;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = 0x10;
    pcVar2 = &DAT_56680940;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *param_1 == *pcVar2;
      param_1 = param_1 + 1;
      pcVar2 = pcVar2 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7fffbffe;
    }
  }
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_5666d310((int *)&local_8,0x28);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7ff8fff2;
  }
  puVar4 = local_8;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *local_8 = &PTR_FUN_56681530;
  local_8[1] = 1;
  local_8[3] = param_2;
  iVar1 = *(int *)(param_2[1] + 4);
  if ((*(uint *)(param_2[1] + 0x1c) & 0x2000) == 0) {
    iVar1 = *(int *)(iVar1 + 0x10) + 0x3b8;
  }
  else {
    iVar1 = iVar1 + 0x28;
  }
  if ((*(uint *)(iVar1 + 4) & 0x1828) != 0) {
    iVar1 = (**(code **)(*param_2 + 0x50))(param_2,&local_4);
    if (iVar1 == 0) {
      local_8[9] = 1;
      (**(code **)(*local_4 + 8))(local_4);
    }
    else {
      if (iVar1 != -0x7789fdc4) {
        FUN_5666d3a0((int)local_8);
        LeaveCriticalSection(DAT_56687464);
        return iVar1;
      }
      local_8[9] = 0;
    }
  }
  local_8[2] = 0;
  local_8[5] = &PTR_FUN_566814f0;
  local_8[6] = local_8;
  local_8[7] = &PTR_FUN_56681510;
  local_8[8] = local_8;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = local_8 + 5;
  }
  local_8[4] = param_4;
  *param_3 = local_8 + 5;
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


