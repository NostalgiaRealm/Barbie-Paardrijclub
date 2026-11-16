
/* ==== FUN_58886080 @ 58886080 ==== 
 * signature: undefined __cdecl FUN_58886080(int * param_1)
 * body: 58886080-5888628b
 */

void __cdecl FUN_58886080(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] != 0) {
      param_1[4] = param_1[4] + -1;
    }
    uVar4 = 0;
    if (param_1[4] == 0) {
      if (param_1[0x10] != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 4;
          uVar4 = uVar4 + 1;
          iVar1 = *(int *)(param_1[0x12] + -4 + iVar3);
          (**(code **)(iVar1 + 0x1c))(iVar1);
        } while (uVar4 < (uint)param_1[0x10]);
      }
      if (param_1[0x12] != 0) {
        FUN_58885ab0(param_1[0x12]);
      }
      if (*param_1 != 0) {
        FUN_58885ab0(*param_1);
      }
      if (param_1[2] != 0) {
        FUN_58885ab0(param_1[2]);
      }
      if ((param_1[3] == 0x16) && (param_1[9] == 2)) {
        uVar4 = 0;
        if (param_1[10] != 0) {
          iVar3 = 0;
          do {
            if (*(int **)(param_1[0xb] + iVar3) != (int *)0x0) {
              FUN_58885ab0(**(int **)(param_1[0xb] + iVar3));
              FUN_58885ab0(*(int *)(*(int *)(param_1[0xb] + iVar3) + 4));
              FUN_58885ab0(*(int *)(param_1[0xb] + iVar3));
            }
            iVar3 = iVar3 + 4;
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)param_1[10]);
        }
        FUN_58885ab0(param_1[0xb]);
      }
      puVar2 = (uint *)param_1[0xe];
      if (puVar2 != (uint *)0x0) {
        switch(param_1[3]) {
        case 4:
          FUN_58883740((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 5:
          FUN_58883850((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 6:
          FUN_58883910(puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 0xf:
        case 0x11:
        case 0x15:
          if (puVar2 != (uint *)0x0) {
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x10:
          if (puVar2 != (uint *)0x0) {
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x12:
          FUN_58881160((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        case 0x13:
          if (puVar2 != (uint *)0x0) {
            if (*puVar2 != 0) {
              FUN_58885ab0(*puVar2);
            }
            if (puVar2[1] != 0) {
              FUN_58885ab0(puVar2[1]);
            }
            FUN_58885ab0((int)puVar2);
            FUN_58885ab0((int)param_1);
            return;
          }
          break;
        case 0x14:
          iVar3 = param_1[0xc];
          param_1[0xc] = iVar3 + -1;
          while (iVar3 != 0) {
            iVar3 = *(int *)(param_1[0xd] + param_1[0xc] * 4);
            if (iVar3 != 0) {
              FUN_58885ab0(iVar3);
            }
            iVar3 = param_1[0xc];
            param_1[0xc] = iVar3 + -1;
          }
          if (param_1[0xd] != 0) {
            FUN_58885ab0(param_1[0xd]);
          }
          iVar3 = param_1[0xe];
          if (iVar3 != 0) {
            FUN_58885ab0(*(int *)(iVar3 + 4));
            FUN_58885ab0(iVar3);
          }
          break;
        case 0x18:
          FUN_58881220((int)puVar2);
          FUN_58885ab0((int)param_1);
          return;
        }
      }
      FUN_58885ab0((int)param_1);
    }
  }
  return;
}


