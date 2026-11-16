
/* ==== FUN_50039080 @ 50039080 ==== 
 * signature: int __stdcall FUN_50039080(int * param_1)
 * body: 50039080-5003908d
 */

int FUN_50039080(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 auStack_84 [4];
  char acStack_74 [8];
  undefined4 auStack_6c [27];
  
  puVar3 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[0] = 0x6c;
  (**(code **)(*param_1 + 0x30))(param_1,auStack_6c);
  bVar6 = DAT_5004fbc4 == (int *)0x0;
  if (bVar6) {
    puVar3 = (undefined4 *)&stack0xffffff20;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    auStack_84[3] = 0x200;
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&stack0xffffff20,&DAT_5004fbc4,0);
  }
  else {
    iVar1 = 0x6c;
    pcVar2 = acStack_74;
    pcVar4 = (char *)&DAT_50051a80;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      return 0;
    }
    if (DAT_5004fbc4 != (int *)0x0) {
      (**(code **)(*DAT_5004fbc4 + 8))(DAT_5004fbc4);
    }
    DAT_5004fbc4 = (int *)0x0;
    puVar3 = &DAT_50051a80;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)&stack0xffffff20;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    auStack_84[3] = 0x200;
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&stack0xffffff20,&DAT_5004fbc4,0);
  }
  if (iVar1 == 0) {
    puVar3 = auStack_84;
    puVar5 = &DAT_50051a80;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    return 0;
  }
  return iVar1;
}


