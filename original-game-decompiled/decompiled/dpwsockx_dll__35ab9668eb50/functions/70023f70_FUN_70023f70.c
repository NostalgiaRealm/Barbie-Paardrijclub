
/* ==== FUN_70023f70 @ 70023f70 ==== 
 * signature: undefined __cdecl FUN_70023f70(int param_1, int param_2)
 * body: 70023f70-70023fb2
 */

void __cdecl FUN_70023f70(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char local_8 [8];
  
  bVar4 = &stack0x00000000 == (undefined1 *)0x8;
  iVar1 = 6;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_8[4] = '\0';
  local_8[5] = '\0';
  pcVar2 = (char *)(param_1 + 6);
  pcVar3 = local_8;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  }
  return;
}


