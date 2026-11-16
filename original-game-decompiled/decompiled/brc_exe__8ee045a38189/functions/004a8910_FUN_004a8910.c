
/* ==== FUN_004a8910 @ 004a8910 ==== 
 * signature: undefined __fastcall FUN_004a8910(int * param_1)
 * body: 004a8910-004a8979
 */

void __fastcall FUN_004a8910(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 **ppuVar3;
  undefined1 *puVar4;
  undefined1 *puStack_30;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 auStack_10 [16];
  
  puStack_30 = local_18;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0xa4))(local_1c,local_14);
  puVar4 = local_18;
  ppuVar3 = &puStack_30;
  puVar2 = local_14;
  (**(code **)(iVar1 + 0x34))(&stack0xffffffd4,auStack_10,puVar2,ppuVar3,puVar4,local_1c);
  (**(code **)(iVar1 + 0x20))(-(((float)puVar2 - (float)ppuVar3) * 0.5) - (float)puVar4,0,0);
  return;
}


