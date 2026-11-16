
/* ==== FUN_5001e910 @ 5001e910 ==== 
 * signature: undefined4 __cdecl FUN_5001e910(undefined4 * param_1, uint param_2, char * param_3)
 * body: 5001e910-5001e95a
 */

undefined4 __cdecl FUN_5001e910(undefined4 *param_1,uint param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar2 = 0;
  bVar5 = param_2 == 0;
  if (!bVar5) {
    do {
      iVar1 = 0x10;
      pcVar3 = (char *)*param_1;
      pcVar4 = param_3;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        return 1;
      }
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      bVar5 = param_2 == uVar2;
    } while (uVar2 <= param_2 && !bVar5);
  }
  return 0;
}


