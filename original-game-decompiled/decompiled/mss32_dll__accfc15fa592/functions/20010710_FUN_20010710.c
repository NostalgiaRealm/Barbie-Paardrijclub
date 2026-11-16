
/* ==== FUN_20010710 @ 20010710 ==== 
 * signature: undefined __fastcall FUN_20010710(int param_1, char * param_2)
 * body: 20010710-2001072c
 */

void __fastcall FUN_20010710(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_20010400(param_1,(undefined4 *)param_2,~uVar2 - 1);
  return;
}


