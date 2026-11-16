
/* ==== FUN_58881b80 @ 58881b80 ==== 
 * signature: undefined __cdecl FUN_58881b80(int param_1)
 * body: 58881b80-58881c52
 */

void __cdecl FUN_58881b80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  piVar1 = (int *)0x0;
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 3:
      FUN_58882ea0(param_1,0x58897298);
      return;
    case 0x13:
      FUN_58882ea0(param_1,0x588972b0);
      return;
    case 0x14:
      if (*(int *)(param_1 + 0x20) == 0) {
        FUN_58882ea0(param_1,0x58897238);
        return;
      }
      uVar4 = 0;
      bVar7 = DAT_588970a8 == 0;
      puVar3 = DAT_588970ac;
      if (!bVar7) {
        do {
          iVar2 = 0x10;
          pcVar5 = *(char **)(param_1 + 4);
          pcVar6 = (char *)*puVar3;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            piVar1 = FUN_58882ea0(param_1,puVar3[1]);
            break;
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 3;
          bVar7 = uVar4 == DAT_588970a8;
        } while (uVar4 < DAT_588970a8);
      }
      if (piVar1 == (int *)0x0) {
        FUN_58882ea0(param_1,0x588972c8);
        return;
      }
      break;
    case 0x18:
      FUN_58882ea0(param_1,0x58897470);
    }
  }
  return;
}


