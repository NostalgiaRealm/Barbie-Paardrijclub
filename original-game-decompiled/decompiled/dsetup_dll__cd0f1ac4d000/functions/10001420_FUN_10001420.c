
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined __cdecl FUN_10001420(char * param_1, uint * param_2)
 * body: 10001420-100014c7
 */

void __cdecl FUN_10001420(char *param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar3 = 0;
  uVar2 = 0;
  pcVar1 = _strtok(param_1,(char *)helper_version_delimiters);
  if (pcVar1 != (char *)0x0) {
    iVar4 = _atoi(pcVar1);
    pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
    if (pcVar1 != (char *)0x0) {
      uVar3 = _atoi(pcVar1);
      pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
      if (pcVar1 != (char *)0x0) {
        iVar5 = _atoi(pcVar1);
        pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
        if (pcVar1 != (char *)0x0) {
          uVar2 = _atoi(pcVar1);
        }
      }
    }
  }
  *param_2 = iVar4 << 0x10 | uVar3 & 0xffff;
  param_2[1] = iVar5 << 0x10 | uVar2 & 0xffff;
  return;
}


