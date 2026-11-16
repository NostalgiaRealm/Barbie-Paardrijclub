
/* ==== FUN_0040329c @ 0040329c ==== 
 * signature: undefined __register FUN_0040329c(int * param_1, char * param_2)
 * body: 0040329c-004032c7
 */

void FUN_0040329c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004032bd:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004032bc:
        pcVar2 = pcVar2 + 1;
        goto LAB_004032bd;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004032bc;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_0040325c(param_1,(undefined4 *)param_2,uVar1);
  return;
}


