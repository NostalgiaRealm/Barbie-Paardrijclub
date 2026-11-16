
/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __cdecl FUN_10002f70(char * param_1, uint * param_2)
 * body: 10002f70-1000305e
 */

void __cdecl FUN_10002f70(char *param_1,uint *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int local_10c;
  int local_108;
  char local_104 [260];
  
  uVar5 = 0;
  uVar6 = 0;
  uVar3 = 0xffffffff;
  local_10c = 0;
  local_108 = 0;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar2 + -uVar3;
  pcVar7 = local_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  pcVar2 = _strtok(local_104,". ");
  if (pcVar2 != (char *)0x0) {
    local_10c = _atoi(pcVar2);
    pcVar2 = _strtok((char *)0x0,". ");
    if (pcVar2 != (char *)0x0) {
      uVar6 = _atoi(pcVar2);
      pcVar2 = _strtok((char *)0x0,". ");
      if (pcVar2 != (char *)0x0) {
        local_108 = _atoi(pcVar2);
        pcVar2 = _strtok((char *)0x0,". ");
        if (pcVar2 != (char *)0x0) {
          uVar5 = _atoi(pcVar2);
        }
      }
    }
  }
  *param_2 = local_10c << 0x10 | uVar6 & 0xffff;
  param_2[1] = local_108 << 0x10 | uVar5 & 0xffff;
  return;
}


