
/* ==== FUN_60002d00 @ 60002d00 ==== 
 * signature: undefined __cdecl FUN_60002d00(int param_1, int param_2)
 * body: 60002d00-60002d40
 */

void __cdecl FUN_60002d00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 1;
  do {
    uVar4 = uVar4 + 1;
    pcVar3 = (char *)(param_1 + iVar5);
    iVar5 = iVar5 + 2;
    iVar1 = FUN_60002cc0(pcVar3);
    iVar2 = FUN_60002cc0(pcVar3 + 1);
    *(char *)(param_2 + -1 + uVar4) = (char)iVar1 * '\x10' + (char)iVar2;
  } while (uVar4 < 0x10);
  return;
}


