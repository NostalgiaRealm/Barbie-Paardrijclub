
/* ==== FUN_00473d90 @ 00473d90 ==== 
 * signature: undefined __thiscall FUN_00473d90(void * this, int param_1)
 * body: 00473d90-00473e8d
 */

void __thiscall FUN_00473d90(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)((int)this + -0x84) != 0) {
    return;
  }
  iVar1 = *(int *)((int)this + -0x88);
  if (*(short *)(iVar1 + 0x74) != 0) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x78);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 != 3) {
    if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x28), iVar3 == 0)) {
      if (*(int *)(*(int *)((int)this + 0x10) + 0x28) == 0) {
        return;
      }
    }
    else {
      iVar4 = *(int *)((int)this + 0x10);
      iVar5 = *(int *)(iVar4 + 0x28);
      if (iVar5 == 0) {
        return;
      }
      if (*(short *)(iVar1 + 0x76) == 0) {
        if (iVar2 != 1) {
          if (*(float *)(iVar4 + 0xc) == *(float *)(param_1 + 0xc)) {
            return;
          }
          *(undefined2 *)(iVar1 + 0x74) = 1;
          return;
        }
        if (*(float *)(iVar4 + 8) == *(float *)(param_1 + 8)) {
          return;
        }
        *(undefined2 *)(iVar1 + 0x74) = 1;
        return;
      }
      if (iVar2 == 1) {
        if (*(float *)(iVar4 + 8) == *(float *)(param_1 + 8)) {
          if (*(short *)(iVar3 + 0x28) == *(short *)(iVar5 + 0x28)) {
            return;
          }
          *(undefined2 *)(iVar1 + 0x74) = 1;
          return;
        }
      }
      else if (*(float *)(iVar4 + 0xc) == *(float *)(param_1 + 0xc)) {
        if (*(short *)(iVar3 + 0x2a) == *(short *)(iVar5 + 0x2a)) {
          return;
        }
        *(undefined2 *)(iVar1 + 0x74) = 1;
        return;
      }
    }
    *(undefined2 *)(iVar1 + 0x74) = 1;
    return;
  }
  return;
}


