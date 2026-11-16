
/* ==== FUN_2bf677e0 @ 2bf677e0 ==== 
 * signature: undefined4 __stdcall FUN_2bf677e0(int param_1, char * param_2, int * param_3)
 * body: 2bf677e0-2bf67844
 */

undefined4 FUN_2bf677e0(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  bool bVar4;
  
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = "";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_3 = param_1;
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    return 0;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = &DAT_2bf76750;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *param_3 = param_1;
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    return 0;
  }
  *param_3 = 0;
  return 0x80004002;
}


