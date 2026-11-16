
/* ==== FUN_200106a0 @ 200106a0 ==== 
 * signature: undefined __cdecl FUN_200106a0(int param_1, char * param_2)
 * body: 200106a0-200106e6
 */

void __cdecl FUN_200106a0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_400 [1024];
  
  _vsprintf(local_400,param_2,&stack0x0000000c);
  uVar2 = 0xffffffff;
  pcVar3 = local_400;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_20010400(param_1,(undefined4 *)local_400,~uVar2 - 1);
  return;
}


