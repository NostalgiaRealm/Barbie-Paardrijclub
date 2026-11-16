
/* ==== FUN_2bfa1130 @ 2bfa1130 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1130(int * param_1, char * param_2, undefined4 * param_3)
 * body: 2bfa1130-2bfa119b
 */

undefined4 FUN_2bfa1130(int *param_1,char *param_2,undefined4 *param_3)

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
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = "\x01";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_2 == *pcVar2;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  *param_3 = 0;
  return 0x80004002;
}


