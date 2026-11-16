
/* ==== FUN_20010691 @ 20010691 ==== 
 * signature: undefined __stdcall FUN_20010691(int param_1, char * param_2)
 * body: 20010691-2001069f
 */

void FUN_20010691(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char acStack_400 [1024];
  
  _vsprintf(acStack_400,param_2,&stack0x0000000c);
  uVar2 = 0xffffffff;
  pcVar3 = acStack_400;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_20010400(param_1,(undefined4 *)acStack_400,~uVar2 - 1);
  return;
}


