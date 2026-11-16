
/* ==== FUN_2001360c @ 2001360c ==== 
 * signature: undefined __stdcall FUN_2001360c(int param_1, int param_2)
 * body: 2001360c-2001360f
 */

void FUN_2001360c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbStack_590;
  undefined4 *puStack_58c;
  int iStack_588;
  int iStack_584;
  undefined4 auStack_580 [352];
  
  pbStack_590 = (byte *)(*(int *)(param_1 + 0x14) + 8);
  iVar5 = 0;
  iVar2 = AIL_get_preference(3);
  iStack_588 = 0;
  puStack_58c = (undefined4 *)(param_1 + 0xd8);
  iStack_584 = (iVar2 * param_2) / 1000;
  puVar6 = puStack_58c;
  puVar8 = auStack_580;
  for (iVar2 = 0x160; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar7 = 0x10;
  FUN_200126e0(param_1);
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = (uint *)(param_1 + 0x98);
  do {
    if (0x3f < (int)puVar4[0x110]) {
      FUN_200116a0(iVar2,*puVar4 | 0xb0,0x40,0);
    }
    puVar4 = puVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  do {
    bVar1 = *pbStack_590;
    uVar3 = (uint)bVar1;
    if (iStack_584 <= iVar5) {
      *(byte **)(param_1 + 0x18) = pbStack_590;
      break;
    }
    if (bVar1 < 0x80) {
      iVar5 = iVar5 + uVar3;
      pbStack_590 = pbStack_590 + 1;
    }
    else if ((uVar3 == 0xf0) || (uVar3 == 0xf7)) {
      pbStack_590 = pbStack_590 + 1;
      uVar3 = FUN_200107c0(&pbStack_590);
LAB_20013765:
      pbStack_590 = pbStack_590 + uVar3;
    }
    else if (uVar3 == 0xff) {
      bVar1 = pbStack_590[1];
      pbStack_590 = pbStack_590 + 2;
      uVar3 = FUN_200107c0(&pbStack_590);
      if (bVar1 != 0x2f) goto LAB_20013765;
      iStack_588 = 1;
    }
    else {
      FUN_20011730((int)puStack_58c,uVar3,(uint)pbStack_590[1],pbStack_590[2]);
      iVar2 = FUN_20010820(uVar3);
      pbStack_590 = pbStack_590 + iVar2;
      if ((bVar1 & 0xf0) == 0x90) {
        FUN_200107c0(&pbStack_590);
      }
    }
  } while (iStack_588 == 0);
  FUN_200137b0(param_1,(int)auStack_580,(int)puStack_58c);
  return;
}


