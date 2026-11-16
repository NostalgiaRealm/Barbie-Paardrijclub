
/* ==== FUN_beaf8190 @ beaf8190 ==== 
 * signature: undefined4 __cdecl FUN_beaf8190(char * param_1)
 * body: beaf8190-beaf81d2
 */

undefined4 __cdecl FUN_beaf8190(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = param_1;
  pcVar3 = &DAT_beb0c710;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar1 = 0x10;
    pcVar2 = param_1;
    pcVar3 = &DAT_beb0c720;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      iVar1 = 0x10;
      pcVar2 = &DAT_beb0c730;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        in_ZF = *param_1 == *pcVar2;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      } while ((bool)in_ZF);
      if (!(bool)in_ZF) {
        return 0;
      }
    }
  }
  return 1;
}


