
/* ==== FUN_20013260 @ 20013260 ==== 
 * signature: undefined __stdcall FUN_20013260(int param_1, int param_2)
 * body: 20013260-20013357
 */

void FUN_20013260(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_2 - 1;
  if (*(int *)(param_1 + 0x14 + param_2 * 4) == 1) {
    FUN_20011130((int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x18 + uVar5 * 4) = *(undefined4 *)(param_1 + 0x118 + uVar5 * 4);
    *(undefined4 *)(param_1 + 0xd8 + uVar5 * 4) = *(undefined4 *)(param_1 + 0x98 + uVar5 * 4);
    FUN_200116a0(param_1,uVar5 | 0xb0,0x40,0);
    iVar6 = *(int *)(param_1 + 0x10);
    for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != 0; iVar2 = iVar2 + -1) {
      if (*(int *)(iVar6 + 8) != 1) {
        puVar4 = (uint *)(iVar6 + 0x65c);
        iVar3 = 0x20;
        do {
          uVar1 = *puVar4;
          if ((uVar1 != 0xffffffff) && (*(uint *)(iVar6 + 0x98 + uVar1 * 4) == uVar5)) {
            FUN_20011250(iVar6,uVar1 | 0x80,puVar4[0x20],0,0);
            *puVar4 = 0xffffffff;
          }
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar6 = iVar6 + 0x82c;
    }
    iVar2 = *(int *)(param_1 + 0x98 + uVar5 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 1)) {
      FUN_200127d0(iVar2,uVar5);
    }
    FUN_20011150((int *)(param_1 + 0xc));
  }
  return;
}


