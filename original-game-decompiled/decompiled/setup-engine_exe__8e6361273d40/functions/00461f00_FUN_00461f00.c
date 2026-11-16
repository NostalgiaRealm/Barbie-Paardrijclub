
/* ==== FUN_00461f00 @ 00461f00 ==== 
 * signature: undefined __register FUN_00461f00(undefined4 * param_1)
 * body: 00461f00-00461fab
 */

void FUN_00461f00(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  LPCVOID pvVar3;
  uint *puVar4;
  byte local_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  byte local_28 [32];
  undefined4 local_8;
  
  FUN_0040297c(&local_30,0x2c,0);
  local_30 = DAT_0047b878;
  local_2c = DAT_0047b87c;
  FUN_0040398c(local_130,DAT_0047f094,0xff);
  FUN_004028dc(local_28,local_130,0x1f);
  local_8 = DAT_0047f0b8;
  iVar1 = FUN_0040b954(DAT_0047f0c8,DAT_0047d060);
  puVar4 = (uint *)0x0;
  uVar2 = FUN_004035f8(*(int *)(iVar1 + 0x18));
  pvVar3 = (LPCVOID)FUN_004037c8((int *)(iVar1 + 0x18));
  FUN_00404dc0(param_1,pvVar3,uVar2,puVar4);
  FUN_00402710();
  FUN_00404dc0(param_1,&local_30,0x2c,(uint *)0x0);
  FUN_00402710();
  return;
}


