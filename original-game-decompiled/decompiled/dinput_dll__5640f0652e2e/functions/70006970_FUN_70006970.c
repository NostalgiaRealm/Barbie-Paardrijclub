
/* ==== FUN_70006970 @ 70006970 ==== 
 * signature: undefined __stdcall FUN_70006970(int param_1, int param_2)
 * body: 70006970-700069f6
 */

void FUN_70006970(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  piVar4 = &DAT_7000f318;
  puVar6 = (uint *)(param_2 + 0xc);
  do {
    iVar5 = *piVar4;
    uVar1 = *puVar6;
    *(uint *)(param_1 + 0x80 + iVar5 * 0x44) = uVar1;
    iVar5 = param_1 + 0x5c + iVar5 * 0x44;
    uVar2 = puVar6[6];
    if (uVar2 == 0) {
      uVar2 = 0x28f;
    }
    uVar3 = puVar6[0xc];
    *(uint *)(iVar5 + 0x28) = uVar2;
    if ((uVar3 <= uVar1) || (uVar2 <= uVar3)) {
      uVar3 = uVar2 + uVar1 >> 1;
    }
    puVar6 = puVar6 + 1;
    piVar4 = piVar4 + 1;
    *(uint *)(iVar5 + 0x2c) = uVar3;
  } while (piVar4 < &DAT_7000f330);
  iVar5 = param_1 + 0x5c;
  iVar7 = 8;
  *(undefined4 *)(param_1 + 0x16c) = 1;
  *(undefined4 *)(param_1 + 0x128) = 1;
  do {
    FUN_70005ee0(iVar5);
    iVar5 = iVar5 + 0x44;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}


