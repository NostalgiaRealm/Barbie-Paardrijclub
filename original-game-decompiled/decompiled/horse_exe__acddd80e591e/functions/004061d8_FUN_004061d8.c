
/* ==== FUN_004061d8 @ 004061d8 ==== 
 * signature: char * __cdecl FUN_004061d8(char * param_1, int param_2, undefined4 * param_3)
 * body: 004061d8-0040622e
 */

char * __cdecl FUN_004061d8(char *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    param_1 = (char *)0x0;
  }
  else {
    param_2 = param_2 + -1;
    pcVar3 = param_1;
    if (param_2 != 0) {
      while( true ) {
        piVar1 = param_3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar2 = FUN_00407fe4(param_3);
        }
        else {
          uVar2 = (uint)*(byte *)*param_3;
          *param_3 = (byte *)*param_3 + 1;
        }
        if (uVar2 == 0xffffffff) break;
        *pcVar3 = (char)uVar2;
        pcVar3 = pcVar3 + 1;
        if (((char)uVar2 == '\n') || (param_2 = param_2 + -1, param_2 == 0)) goto LAB_0040621c;
      }
      if (pcVar3 == param_1) {
        return (char *)0x0;
      }
    }
LAB_0040621c:
    *pcVar3 = '\0';
  }
  return param_1;
}


