
/* ==== FUN_beaf84e0 @ beaf84e0 ==== 
 * signature: undefined4 __stdcall FUN_beaf84e0(int * param_1, char * param_2, undefined4 * param_3)
 * body: beaf84e0-beaf8583
 */

undefined4 FUN_beaf84e0(int *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 uVar4;
  
  if (param_1 == (int *)0x0) {
    return 0x80070057;
  }
  if (param_1[3] == 0) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar4 = param_3 == (undefined4 *)0x0;
  if ((bool)uVar4) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = &DAT_beb0c260;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)uVar4);
  if (!(bool)uVar4) {
    iVar1 = 0x10;
    pcVar2 = "";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *param_2 == *pcVar2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while ((bool)uVar4);
    if (!(bool)uVar4) {
      FUN_beafaa40();
      return 0x80004002;
    }
  }
  iVar1 = *param_1;
  *param_3 = param_1;
  (**(code **)(iVar1 + 4))(param_1);
  FUN_beafaa40();
  return 0;
}


