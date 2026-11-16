
/* ==== FUN_70044350 @ 70044350 ==== 
 * signature: uint __cdecl FUN_70044350(int param_1, char * param_2)
 * body: 70044350-70044397
 */

uint __cdecl FUN_70044350(int param_1,char *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  bVar2 = false;
  uVar1 = *(uint *)(param_1 + 0xe0);
  do {
    if ((uVar1 == 0) || (bVar6 = !bVar2, !bVar6)) {
      return !bVar2 - 1 & uVar1;
    }
    iVar3 = 0x10;
    pcVar4 = (char *)(uVar1 + 8);
    pcVar5 = param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      bVar2 = true;
    }
    else {
      uVar1 = *(uint *)(uVar1 + 0x54);
    }
  } while( true );
}


