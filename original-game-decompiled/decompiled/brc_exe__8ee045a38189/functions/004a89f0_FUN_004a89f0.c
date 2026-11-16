
/* ==== FUN_004a89f0 @ 004a89f0 ==== 
 * signature: undefined __fastcall FUN_004a89f0(int * param_1)
 * body: 004a89f0-004a8a59
 */

void __fastcall FUN_004a89f0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puStack_30;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 auStack_10 [16];
  
  puStack_30 = local_1c;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0xa4))(local_14,local_18);
  puVar4 = local_1c;
  puVar3 = local_18;
  puVar2 = &stack0xffffffd4;
  (**(code **)(iVar1 + 0x34))(auStack_10,local_14,puVar2,puVar3,puVar4,&puStack_30);
  (**(code **)(iVar1 + 0x20))(0,0,-(((float)puVar2 - (float)puVar3) * 0.5) - (float)puVar4);
  return;
}


