
/* ==== FUN_0040b9a0 @ 0040b9a0 ==== 
 * signature: undefined __thiscall FUN_0040b9a0(void * this, int param_1)
 * body: 0040b9a0-0040ba4b
 */

void __thiscall FUN_0040b9a0(void *this,int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)((int)this + (param_1 + -0x577f) * 4 + 0x1dc) + 0x30))(1);
  piVar1 = *(int **)((int)this + *(int *)((int)this + 0x1d0) * 4 + 0x1dc);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  *(int *)((int)this + 0x1d0) = param_1 + -0x577f;
  FUN_007de09e(&stack0xffffffdc,(byte *)s_bellgameObject_d_00800f68);
  FUN_0041be80(this,&stack0xffffffdc);
  FUN_004535c0(*(int **)((int)this + 0xec));
  piVar1 = *(int **)((int)this + 0xec);
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x459c4000);
  *(uint *)(*(int *)((int)this + 0xec) + 0x118) = *(uint *)(*(int *)((int)this + 0xec) + 0x118) | 8;
  return;
}


