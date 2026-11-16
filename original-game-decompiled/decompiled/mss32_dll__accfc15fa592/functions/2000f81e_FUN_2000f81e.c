
/* ==== FUN_2000f81e @ 2000f81e ==== 
 * signature: undefined4 __stdcall FUN_2000f81e(int param_1, char * param_2, undefined4 param_3, int param_4)
 * body: 2000f81e-2000f81f
 */

undefined4 FUN_2000f81e(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_4 != param_1) {
    return 1;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)DAT_2003d7a4 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    DAT_2003d7a4 = DAT_2003d7a4 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *DAT_2003d7a4 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    DAT_2003d7a4 = DAT_2003d7a4 + 1;
  }
  DAT_2003d7a4 = (char *)0x0;
  return 0;
}


