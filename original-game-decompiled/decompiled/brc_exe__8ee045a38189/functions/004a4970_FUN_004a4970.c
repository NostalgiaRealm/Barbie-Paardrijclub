
/* ==== FUN_004a4970 @ 004a4970 ==== 
 * signature: undefined __thiscall FUN_004a4970(void * this, void * param_1)
 * body: 004a4970-004a4b95
 */

void __thiscall FUN_004a4970(void *this,void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint local_8 [2];
  
  local_8[0] = 0x33445350;
  local_8[1] = 1;
  FUN_00481320((int)this + -0x60);
  FUN_004602a0(param_1,local_8);
  FUN_004602a0(param_1,local_8 + 1);
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x34));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x30));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x2c));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x24));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x18));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x14));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x10));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -8));
  FUN_004602f0(param_1,(undefined4 *)((int)this + -0x20));
  FUN_004601c0(param_1,(undefined2 *)((int)this + -0x1c));
  local_8[0] = *(int *)((int)this + -0x60) - *(int *)((int)this + -100) >> 4;
  FUN_004602a0(param_1,local_8);
  puVar3 = *(undefined4 **)((int)this + -100);
  if (puVar3 != *(undefined4 **)((int)this + -0x60)) {
    puVar2 = puVar3 + 2;
    do {
      FUN_004602f0(param_1,puVar3);
      FUN_004602f0(param_1,puVar2 + -1);
      FUN_004602f0(param_1,puVar2);
      puVar3 = puVar3 + 4;
      puVar2 = puVar2 + 4;
    } while (puVar3 != *(undefined4 **)((int)this + -0x60));
  }
  local_8[0] = (*(int *)((int)this + -0x48) - *(int *)((int)this + -0x4c)) / 0x60;
  FUN_004602a0(param_1,local_8);
  DAT_00861524 = *(undefined4 *)((int)this + -0x6c);
  DAT_0086152c = (int)this + -0x88;
  piVar1 = *(int **)((int)this + -0x4c);
  if (piVar1 != *(int **)((int)this + -0x48)) {
    do {
      FUN_00460340(param_1,piVar1);
      piVar1 = piVar1 + 0x18;
    } while (piVar1 != *(int **)((int)this + -0x48));
  }
  DAT_00861524 = 0;
  DAT_0086152c = 0;
  local_8[0] = (*(int *)((int)this + -0x3c) - *(int *)((int)this + -0x40)) / 0x14;
  FUN_004602a0(param_1,local_8);
  puVar3 = *(undefined4 **)((int)this + -0x40);
  if (puVar3 != *(undefined4 **)((int)this + -0x3c)) {
    puVar2 = puVar3 + 2;
    do {
      FUN_004602f0(param_1,puVar3);
      FUN_004602f0(param_1,puVar2 + -1);
      FUN_004602f0(param_1,puVar2);
      FUN_004602f0(param_1,puVar2 + 2);
      puVar3 = puVar3 + 5;
      puVar2 = puVar2 + 5;
    } while (puVar3 != *(undefined4 **)((int)this + -0x3c));
  }
  local_8[0] = *(int *)((int)this + -0x54) - *(int *)((int)this + -0x58) >> 4;
  FUN_004602a0(param_1,local_8);
  puVar3 = *(undefined4 **)((int)this + -0x58);
  if (puVar3 != *(undefined4 **)((int)this + -0x54)) {
    puVar2 = puVar3 + 2;
    do {
      FUN_004602f0(param_1,puVar3);
      FUN_004602f0(param_1,puVar2 + -1);
      FUN_004602f0(param_1,puVar2);
      puVar3 = puVar3 + 4;
      puVar2 = puVar2 + 4;
    } while (puVar3 != *(undefined4 **)((int)this + -0x54));
  }
  return;
}


