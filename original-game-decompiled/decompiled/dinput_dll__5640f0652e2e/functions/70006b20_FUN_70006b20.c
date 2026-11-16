
/* ==== FUN_70006b20 @ 70006b20 ==== 
 * signature: undefined __stdcall FUN_70006b20(int param_1, uint * param_2, uint param_3)
 * body: 70006b20-70006c21
 */

void FUN_70006b20(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x18;
  *(undefined4 *)(param_1 + 0x48) = 0x10;
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 0x50) = 0x110;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_70006ad0(param_1,uVar2,0,0,0x100);
  FUN_70006ad0(param_1,param_2[1],0xb0,8,0x200);
  FUN_70006ad0(param_1,param_2[2],0xd0,0x10,0x300);
  FUN_70006ad0(param_1,param_2[3],0xf0,0x18,0x400);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x54);
  if (0x7f < param_3) {
    param_3 = 0x80;
  }
  *(uint *)(param_1 + 0x28) = param_3;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = uVar2 + 1;
      FUN_70006a00(param_1,&DAT_7000f120,uVar2 + 0x30,4,uVar2,0);
      uVar2 = uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x28));
  }
  uVar2 = 0;
  do {
    if ((*param_2 & 0x40 << ((byte)uVar2 & 0x1f)) != 0) {
      FUN_70006a00(param_1,&DAT_7000f140,uVar2 * 4 + 0x20,0x10,uVar2,0);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}


