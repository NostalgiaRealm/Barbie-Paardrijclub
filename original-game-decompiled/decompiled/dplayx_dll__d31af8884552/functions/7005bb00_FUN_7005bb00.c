
/* ==== FUN_7005bb00 @ 7005bb00 ==== 
 * signature: undefined4 __stdcall FUN_7005bb00(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 7005bb00-7005bb2e
 */

undefined4 FUN_7005bb00(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = (char *)&DAT_700662a0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_4 = param_3;
    return 0;
  }
  return 1;
}


