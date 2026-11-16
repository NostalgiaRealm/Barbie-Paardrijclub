
/* ==== CreateNewDirectPlay @ 100013d0 ==== 
 * signature: undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
 * body: 100013d0-10001433
 */

undefined4 * __cdecl CreateNewDirectPlay(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
                    /* 0x13d0  1  CreateNewDirectPlay */
  if (DAT_10006020 != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = &DAT_10006028;
  pcVar4 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar1 = 2;
  }
  else {
    iVar2 = 0x10;
    pcVar3 = &DAT_10006038;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *param_1;
      pcVar3 = pcVar3 + 1;
      param_1 = param_1 + 1;
    } while (bVar5);
    if (!bVar5) {
      return (undefined4 *)0x0;
    }
    uVar1 = 6;
  }
  DAT_10006020 = FUN_10001370(uVar1);
  if (DAT_10006020 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  return DAT_10006020;
}


