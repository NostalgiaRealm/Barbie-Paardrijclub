
/* ==== FUN_700022f0 @ 700022f0 ==== 
 * signature: int __stdcall FUN_700022f0(int * param_1, uint * param_2)
 * body: 700022f0-7000240b
 */

int FUN_700022f0(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_70008410(param_2,0x18002c);
  if (-1 < iVar1) {
    iVar1 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar1);
    uVar4 = *param_2;
    puVar5 = param_2;
    for (uVar3 = uVar4 - 4 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
    }
    for (uVar4 = uVar4 - 4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (uint *)((int)puVar5 + 1);
    }
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x10) + 0x1c))(*(int **)(iVar1 + 0x10),param_2);
    if (-1 < iVar2) {
      if ((**(uint **)(iVar1 + 100) & 8) != 0) {
        param_2[1] = param_2[1] | 4;
      }
      if ((*(uint *)(iVar1 + 0x14) & 0x10) != 0) {
        param_2[1] = param_2[1] | 8;
      }
      param_2[1] = param_2[1] | *(uint *)(iVar1 + 0x88);
      if (0x2b < *param_2) {
        uVar4 = *(uint *)(iVar1 + 0x9c);
        param_2[6] = *(uint *)(iVar1 + 0x98);
        param_2[7] = uVar4;
        iVar2 = FUN_70004530(iVar1);
        if ((iVar2 < 0) ||
           (iVar2 = (**(code **)(**(int **)(iVar1 + 0xa4) + 0x10))
                              (*(int **)(iVar1 + 0xa4),&stack0xffffffe8), iVar2 < 0)) {
          (**(code **)(**(int **)(iVar1 + 0x10) + 0x10))(*(int **)(iVar1 + 0x10),&stack0xffffffe8);
        }
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
      }
      iVar2 = 0;
    }
    FUN_70002070(iVar1);
    return iVar2;
  }
  return iVar1;
}


