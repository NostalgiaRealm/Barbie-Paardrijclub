
/* ==== FUN_7000b3b0 @ 7000b3b0 ==== 
 * signature: undefined __stdcall FUN_7000b3b0(int param_1, int param_2, uint param_3)
 * body: 7000b3b0-7000b4b2
 */

void FUN_7000b3b0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x88);
  pcVar4 = RtlMoveMemory_exref;
  if ((param_3 & 0x100) != 0) {
    if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x98)) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 0x98);
      FUN_70007a40(0,(undefined4 *)(param_1 + 0x68));
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x68) = uVar1;
    }
    pcVar4 = RtlMoveMemory_exref;
    RtlMoveMemory(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x9c),
                  *(undefined4 *)(param_1 + 0x98));
  }
  if ((param_3 & 0x40) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_2 + 4) & 0x70;
    (*pcVar4)(param_1 + 0xc4,uVar1,*(int *)(param_1 + 0x54) << 2);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x70);
    (*pcVar4)(param_1 + 0x1c4,param_1 + 0x244,0x80);
  }
  if ((param_3 & 0x80) != 0) {
    if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x60) = (undefined4 *)(param_1 + 0xa0);
      puVar3 = *(undefined4 **)(param_1 + 0x94);
      puVar5 = (undefined4 *)(param_1 + 0xa0);
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


