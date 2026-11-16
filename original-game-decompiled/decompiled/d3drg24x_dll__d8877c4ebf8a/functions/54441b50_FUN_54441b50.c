
/* ==== FUN_54441b50 @ 54441b50 ==== 
 * signature: undefined __cdecl FUN_54441b50(int param_1, int param_2)
 * body: 54441b50-54441ceb
 */

void __cdecl FUN_54441b50(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int iStack_14;
  int iStack_10;
  undefined4 *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  (**(code **)(param_1 + 0x18))(param_1,0x24,0,&local_c);
  if (*(int *)(param_2 + 8) == 8) {
    iStack_4 = 0;
    iStack_10 = 0;
    do {
      iStack_14 = 0;
      puStack_8 = (undefined1 *)(iStack_4 + 0x348 + param_1);
      do {
        iVar5 = 0;
        puVar6 = puStack_8;
        do {
          iVar2 = iVar5 / 5;
          iVar5 = iVar5 + 0xff;
          uVar1 = (*(code *)local_c[1])(*local_c,iVar2,iStack_14 / 5,iStack_10 / 5);
          *puVar6 = uVar1;
          puVar6 = puVar6 + 0x24;
        } while (iVar5 < 0x5fa);
        iStack_14 = iStack_14 + 0xff;
        puStack_8 = puStack_8 + 6;
      } while (iStack_14 < 0x5fa);
      iStack_10 = iStack_10 + 0xff;
      iStack_4 = iStack_4 + 1;
    } while (iStack_10 < 0x5fa);
    return;
  }
  iVar5 = 4;
  puVar3 = (undefined4 *)(param_1 + 0x448);
  do {
    *puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3[0x210] = 0;
    puVar3[0x108] = 0;
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  iVar5 = 0;
  puVar7 = (uint *)(param_1 + 0x458);
  do {
    iVar2 = iVar5 + 1;
    uVar4 = (*(code *)local_c[1])(*local_c,iVar5,iVar5,iVar5);
    *puVar7 = *(uint *)(param_2 + 0xc) & uVar4;
    puVar7[0x210] = *(uint *)(param_2 + 0x10) & uVar4;
    puVar7[0x108] = *(uint *)(param_2 + 0x14) & uVar4;
    iVar5 = iVar2;
    puVar7 = puVar7 + 1;
  } while (iVar2 < 0x100);
  iVar5 = 4;
  puVar3 = (undefined4 *)(param_1 + 0x858);
  do {
    iVar5 = iVar5 + -1;
    *puVar3 = *(undefined4 *)(param_1 + 0x854);
    puVar3[0x210] = *(undefined4 *)(param_1 + 0x1094);
    puVar3[0x108] = *(undefined4 *)(param_1 + 0xc74);
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  return;
}


