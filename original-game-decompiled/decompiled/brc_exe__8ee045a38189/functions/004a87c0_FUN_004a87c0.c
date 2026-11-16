
/* ==== FUN_004a87c0 @ 004a87c0 ==== 
 * signature: undefined __fastcall FUN_004a87c0(int * param_1)
 * body: 004a87c0-004a8829
 */

void __fastcall FUN_004a87c0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  undefined1 *puStack_30;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 auStack_10 [16];
  
  puStack_30 = local_18;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0xa4))(local_14,local_1c);
  ppuVar4 = &puStack_30;
  puVar3 = local_18;
  puVar2 = local_14;
  (**(code **)(iVar1 + 0x34))(auStack_10,&stack0xffffffd4,puVar2,puVar3,ppuVar4,local_1c);
  (**(code **)(iVar1 + 0x20))(0,-(((float)puVar2 - (float)puVar3) * 0.5) - (float)ppuVar4,0);
  return;
}


