
/* ==== FUN_beaf2480 @ beaf2480 ==== 
 * signature: uint __thiscall FUN_beaf2480(void * this, undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: beaf2480-beaf2585
 */

uint __thiscall
FUN_beaf2480(void *this,undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar4 = (undefined4 *)FUN_beaf1000(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  else {
    puVar4 = FUN_beb0b0c0(puVar4);
    *(undefined4 **)((int)this + 0x68) = puVar4;
  }
  uVar6 = -(uint)(*(void **)((int)this + 0x68) == (void *)0x0) & 0x8007000e;
  if (uVar6 == 0) {
    uVar6 = FUN_beb0b0e0(*(void **)((int)this + 0x68),param_3);
    if (uVar6 == 0) {
      *(undefined4 *)((int)this + 0x10) = param_1;
      *(undefined4 *)((int)this + 0xc) = param_4;
      *(int *)((int)this + 8) = param_3;
      *(int *)((int)this + 4) = param_3 >> (*(byte *)((int)this + 0x2c) & 0x1f);
      uVar2 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)((int)this + 0x38) = 0xffff;
      *(undefined4 *)((int)this + 0x3c) = 0xffff;
      *(undefined4 *)((int)this + 0x40) = 0xffff;
      *(undefined4 *)((int)this + 0x30) = uVar2;
      uVar5 = *(uint *)((int)this + 0x28) & 0xfffffeff;
      sVar1 = *(short *)(param_2 + 0xe);
      *(uint *)((int)this + 0x28) = uVar5;
      if (sVar1 != 8) {
        *(uint *)((int)this + 0x28) = uVar5 | 5;
      }
      if (*(short *)(param_2 + 2) == 2) {
        *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
      }
      uVar5 = (uint)*(ushort *)(param_2 + 0xc);
      *(int *)((int)this + 4) = param_3 / (int)uVar5;
      if (uVar5 == 1) {
        *(undefined4 *)((int)this + 0x2c) = 0;
      }
      else if (uVar5 == 2) {
        *(undefined4 *)((int)this + 0x2c) = 1;
      }
      else if (uVar5 == 4) {
        *(undefined4 *)((int)this + 0x2c) = 2;
      }
    }
    else {
      piVar3 = *(int **)((int)this + 0x68);
      if (piVar3 != (int *)0x0) {
        thunk_FUN_beb0b360(piVar3);
        FUN_beaf1010(piVar3);
      }
      *(undefined4 *)((int)this + 0x68) = 0;
    }
  }
  return uVar6;
}


