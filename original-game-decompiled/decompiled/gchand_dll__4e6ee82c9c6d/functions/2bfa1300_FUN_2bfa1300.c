
/* ==== FUN_2bfa1300 @ 2bfa1300 ==== 
 * signature: undefined4 __stdcall FUN_2bfa1300(int * param_1, char * param_2, undefined4 * param_3)
 * body: 2bfa1300-2bfa1353
 */

undefined4 FUN_2bfa1300(int *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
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
  if (!(bool)in_ZF) {
    iVar1 = 0x10;
    pcVar2 = &DAT_2bfad3c0;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *param_2 == *pcVar2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


