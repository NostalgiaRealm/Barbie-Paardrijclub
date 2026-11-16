
/* ==== FUN_00462380 @ 00462380 ==== 
 * signature: undefined __fastcall FUN_00462380(void * param_1)
 * body: 00462380-004624b7
 */

void __fastcall FUN_00462380(void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint local_10;
  uint local_c;
  uint local_8;
  undefined4 uStack_4;
  
  local_c = *(uint *)((int)param_1 + 0x18);
  FUN_004602a0(param_1,&local_c);
  piVar6 = (int *)**(int **)((int)param_1 + 0x14);
  if (piVar6 != *(int **)((int)param_1 + 0x14)) {
    do {
      local_8 = piVar6[2];
      piVar1 = piVar6 + 2;
      FUN_004602a0(param_1,&local_8);
      iVar2 = FUN_00461640((int)piVar1);
      local_10 = *(uint *)(iVar2 + 4);
      FUN_004602a0(param_1,&local_10);
      puVar3 = (undefined4 *)FUN_00461640((int)piVar1);
      piVar7 = *(int **)*puVar3;
      piVar4 = (int *)FUN_00461640((int)piVar1);
      if (piVar7 != (int *)*piVar4) {
        do {
          FUN_00460250(param_1,(uint *)(piVar7 + 4));
          FUN_004602a0(param_1,(uint *)(piVar7 + 2));
          if ((uint *)(piVar7 + 2) == *(uint **)((int)param_1 + 8)) {
            uStack_4 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x10))();
          }
          FUN_004602a0(param_1,(uint *)(piVar7 + 3));
          piVar7 = (int *)*piVar7;
          piVar4 = (int *)FUN_00461640((int)piVar1);
        } while (piVar7 != (int *)*piVar4);
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)((int)param_1 + 0x14));
  }
  local_10 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28) >> 3;
  FUN_004602a0(param_1,&local_10);
  puVar8 = *(uint **)((int)param_1 + 0x28);
  if (puVar8 != *(uint **)((int)param_1 + 0x2c)) {
    puVar5 = puVar8 + 1;
    do {
      FUN_004602a0(param_1,puVar8);
      FUN_004602a0(param_1,puVar5);
      puVar8 = puVar8 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar8 != *(uint **)((int)param_1 + 0x2c));
  }
  (**(code **)(**(int **)((int)param_1 + 0xc) + 0xc))(uStack_4,0);
  FUN_004602a0(param_1,(uint *)(*(int *)((int)param_1 + 8) + 4));
  return;
}


