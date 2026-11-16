
/* ==== __store_number @ 0040ae40 ==== 
 * signature: undefined __cdecl __store_number(int param_1, int * param_2, uint * param_3)
 * body: 0040ae40-0040ae9d
 * note: Library Function - Single Match  __store_number  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __store_number
   
   Library: Visual Studio 1998 Release */

void __cdecl __store_number(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = *param_3;
  pcVar3 = (char *)*param_2;
  do {
    pcVar4 = pcVar3;
    if (uVar2 < 2) break;
    pcVar4 = pcVar3 + 1;
    *pcVar3 = (char)(param_1 % 10) + '0';
    param_1 = param_1 / 10;
    uVar2 = *param_3 - 1;
    *param_3 = uVar2;
    pcVar3 = pcVar4;
  } while (0 < param_1);
  pcVar3 = (char *)*param_2;
  *param_2 = (int)pcVar4;
  pcVar4 = pcVar4 + -1;
  do {
    cVar1 = *pcVar4;
    *pcVar4 = *pcVar3;
    pcVar4 = pcVar4 + -1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (pcVar3 < pcVar4);
  return;
}


