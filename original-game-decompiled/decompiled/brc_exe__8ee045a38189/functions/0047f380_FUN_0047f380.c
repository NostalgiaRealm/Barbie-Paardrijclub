
/* ==== FUN_0047f380 @ 0047f380 ==== 
 * signature: undefined __fastcall FUN_0047f380(int param_1)
 * body: 0047f380-0047f3e5
 */

void __fastcall FUN_0047f380(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar4 = *(undefined4 **)(param_1 + 0x54);
  iVar1 = *(int *)(puVar4[-2] + 0xc);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(puVar4[-2] + 0x10),uVar3);
  (**(code **)(iVar1 + 0xc))(puVar4[-1],0);
  puVar2 = *(undefined4 **)(param_1 + 0x54);
  if (puVar4 != puVar2) {
    puVar6 = puVar4 + -2;
    do {
      puVar5 = puVar4 + 2;
      *puVar6 = *puVar4;
      puVar6[1] = puVar4[1];
      puVar6 = puVar6 + 2;
      puVar4 = puVar5;
    } while (puVar5 != puVar2);
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -8;
  return;
}


