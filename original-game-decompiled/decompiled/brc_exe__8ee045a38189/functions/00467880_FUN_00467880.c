
/* ==== FUN_00467880 @ 00467880 ==== 
 * signature: undefined __thiscall FUN_00467880(void * this, float param_1, float param_2, float param_3)
 * body: 00467880-00467948
 */

void __thiscall FUN_00467880(void *this,float param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    iVar3 = *(int *)((int)this + 0x3c) + 0x6c;
  }
  if (*(int *)((int)this + 0x40) != 0) {
    iVar3 = *(int *)((int)this + 0x40) + 0x6c;
  }
  if ((((iVar3 != 0) && (*(short *)(iVar3 + 8) == 0)) &&
      ((iVar1 = *(int *)(iVar3 + 0xc), fVar2 = param_1, iVar1 == 1 ||
       ((fVar2 = param_2, iVar1 == 2 || (fVar2 = param_3, iVar1 == 3)))))) && (fVar2 != 0.0)) {
    *(undefined2 *)(iVar3 + 8) = 1;
  }
  if ((param_1 != 0.0) || (param_2 != 0.0)) {
    *(undefined2 *)((int)this + 0x7c) = 1;
    *(float *)((int)this + 4) = param_1 + *(float *)((int)this + 4);
    *(float *)((int)this + 8) = param_2 + *(float *)((int)this + 8);
    (**(code **)(*(int *)this + 0x3c))();
  }
  if (param_3 != 0.0) {
    *(undefined2 *)((int)this + 0x7c) = 1;
    *(float *)((int)this + 0xc) = param_3 + *(float *)((int)this + 0xc);
  }
  return;
}


