
/* ==== FUN_00433108 @ 00433108 ==== 
 * signature: int __register FUN_00433108(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433108-00433250
 */

int FUN_00433108(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(int *)(param_1 + 0x1c) = iVar2;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined1 *)(param_1 + 9) = 0;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX_02);
  *(int *)(param_1 + 0x24) = iVar2;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),extraout_ECX_03);
  *(int *)(param_1 + 0x2c) = iVar2;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),extraout_ECX_04);
  *(int *)(param_1 + 0x30) = iVar2;
  iVar2 = FUN_00444c9c(0x43184c,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),extraout_ECX_05);
  *(int *)(param_1 + 0x34) = iVar2;
  iVar2 = FUN_00444c9c(0x43184c,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),1),extraout_ECX_06);
  *(int *)(param_1 + 0x38) = iVar2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),extraout_ECX_07);
  *(int *)(param_1 + 100) = iVar2;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_08 >> 8),1),extraout_ECX_08);
  *(int *)(param_1 + 0x28) = iVar2;
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX_09 >> 8),1),extraout_ECX_09);
  *(int *)(param_1 + 0x60) = iVar2;
  FUN_0043ef18(param_1);
  puVar3 = (undefined4 *)
           FUN_00432a78(0x431534,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),param_1);
  *(undefined4 **)(param_1 + 0x10) = puVar3;
  *(undefined1 *)(puVar3 + 3) = 0;
  (**(code **)*puVar3)();
  puVar3 = (undefined4 *)
           FUN_00432a78(0x431534,CONCAT31((int3)((uint)extraout_EDX_11 >> 8),1),param_1);
  *(undefined4 **)(param_1 + 0x14) = puVar3;
  *(undefined1 *)(puVar3 + 3) = 0x10;
  (**(code **)*puVar3)();
  puVar3 = (undefined4 *)
           FUN_00432a78(0x4315e8,CONCAT31((int3)((uint)extraout_EDX_12 >> 8),1),param_1);
  *(undefined4 **)(param_1 + 0x18) = puVar3;
  *(undefined1 *)(puVar3 + 3) = 0xc;
  (**(code **)*puVar3)();
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = uVar1;
  iVar2 = FUN_00444c9c(0x43184c,CONCAT31((int3)((uint)uVar1 >> 8),1),extraout_ECX_10);
  *(int *)(param_1 + 0x3c) = iVar2;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


