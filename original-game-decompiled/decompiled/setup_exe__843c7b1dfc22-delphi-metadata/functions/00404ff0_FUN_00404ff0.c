
/* ==== FUN_00404ff0 @ 00404ff0 ==== 
 * signature: char * __register FUN_00404ff0(char * param_1, char param_2)
 * body: 00404ff0-00405010
 */

char * FUN_00404ff0(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  uVar3 = 0xffffffff;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  bVar5 = pcVar2 + -1 == (char *)0x0;
  pcVar2 = pcVar2 + -1;
  do {
    pcVar4 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar4 = pcVar2 + -1;
    bVar5 = param_2 == *pcVar2;
    pcVar2 = pcVar4;
  } while (!bVar5);
  pcVar2 = (char *)0x0;
  if (bVar5) {
    pcVar2 = pcVar4 + 1;
  }
  return pcVar2;
}


