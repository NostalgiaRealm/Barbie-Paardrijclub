
/* ==== FUN_1008_00ca @ 1008:00ca ==== 
 * signature: undefined __cdecl16far FUN_1008_00ca(void)
 * body: 1008:00ca-1008:0118;1008:011a-1008:0122;1008:0124-1008:012c
 */

char * __cdecl16far FUN_1008_00ca(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  pcVar3 = param_1 + (~uVar2 - 1);
  while( true ) {
    if (pcVar3 == param_1) {
      return param_1;
    }
    if ((*pcVar3 == '\\') || (*pcVar3 == ':')) break;
    pcVar3 = pcVar3 + -1;
  }
  return pcVar3 + 1;
}


