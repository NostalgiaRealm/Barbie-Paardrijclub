
/* ==== FUN_7005b6f0 @ 7005b6f0 ==== 
 * signature: undefined4 __stdcall FUN_7005b6f0(char * param_1)
 * body: 7005b6f0-7005b71f
 */

undefined4 FUN_7005b6f0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 in_ZF;
  undefined4 *in_stack_00000014;
  
  iVar1 = 0x10;
  pcVar2 = (char *)*in_stack_00000014;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *(undefined4 *)in_stack_00000014[1] = 1;
    return 0;
  }
  return 1;
}


