
/* ==== FUN_700020b0 @ 700020b0 ==== 
 * signature: undefined4 __stdcall FUN_700020b0(int * param_1, char * param_2, int * param_3)
 * body: 700020b0-70002120
 */

undefined4 FUN_700020b0(int *param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  bool bVar5;
  
  iVar2 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f060;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar2 = 0x10;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = &DAT_7000f070;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    iVar2 = *param_1;
    *param_3 = (int)(param_1 + 1);
    (**(code **)(iVar2 + 4))(param_1);
    return 0;
  }
  uVar1 = FUN_70007540(param_1,param_2,param_3);
  return uVar1;
}


