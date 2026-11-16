
/* ==== FUN_70024210 @ 70024210 ==== 
 * signature: uint __cdecl FUN_70024210(int param_1, undefined2 * param_2)
 * body: 70024210-7002428f
 */

uint __cdecl FUN_70024210(int param_1,undefined2 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x40) == 6) {
    *param_2 = 6;
    param_2[6] = 0x8ba;
    *(undefined4 *)(param_2 + 3) = 0xffffffff;
    param_2[5] = 0xffff;
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    uVar3 = FUN_700241c0((int *)(param_1 + 0x3c));
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = (char *)(param_1 + 0x70);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = FUN_70024020((undefined4 *)(param_1 + 0x3c),(char *)(param_1 + 0x70),~uVar3 - 1);
  }
  if (-1 < (int)uVar3) {
    *param_2 = 2;
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    param_2[1] = 0x8ba;
    *(undefined4 *)(param_2 + 2) = uVar2;
  }
  return uVar3;
}


