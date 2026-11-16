
/* ==== FUN_beb0a9d0 @ beb0a9d0 ==== 
 * signature: undefined4 __stdcall FUN_beb0a9d0(int * param_1, char * param_2, int * param_3)
 * body: beb0a9d0-beb0aa48
 */

undefined4 FUN_beb0a9d0(int *param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_3 == (int *)0x0) {
    return 0x80004002;
  }
  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    return 0x80004002;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = &DAT_beb0c2b0;
  pcVar3 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar1 = 0x10;
    bVar4 = false;
    pcVar2 = "";
    pcVar3 = param_2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 0x10;
      bVar4 = false;
      pcVar2 = &DAT_beb0c2c0;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *param_2;
        pcVar2 = pcVar2 + 1;
        param_2 = param_2 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0x80004002;
      }
      if (param_1 == (int *)0x0) {
        *param_3 = 0;
      }
      else {
        *param_3 = (int)(param_1 + 1);
      }
      goto LAB_beb0aa3b;
    }
  }
  *param_3 = (int)param_1;
LAB_beb0aa3b:
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


