
/* ==== FUN_004677c0 @ 004677c0 ==== 
 * signature: undefined __thiscall FUN_004677c0(void * this, float param_1, float param_2, float param_3)
 * body: 004677c0-0046787a
 */

void __thiscall FUN_004677c0(void *this,float param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    iVar2 = *(int *)((int)this + 0x3c) + 0x6c;
  }
  if (*(int *)((int)this + 0x40) != 0) {
    iVar2 = *(int *)((int)this + 0x40) + 0x6c;
  }
  if ((iVar2 != 0) && (*(short *)(iVar2 + 8) == 0)) {
    iVar1 = *(int *)(iVar2 + 0xc);
    if (iVar1 == 1) {
      if (*(float *)((int)this + 4) == param_1) goto LAB_00467828;
    }
    else if (iVar1 == 2) {
      if (*(float *)((int)this + 8) == param_2) goto LAB_00467828;
    }
    else if ((iVar1 != 3) || (*(float *)((int)this + 0xc) == param_3)) goto LAB_00467828;
    *(undefined2 *)(iVar2 + 8) = 1;
  }
LAB_00467828:
  if ((*(float *)((int)this + 4) != param_1) || (*(float *)((int)this + 8) != param_2)) {
    *(float *)((int)this + 8) = param_2;
    *(float *)((int)this + 4) = param_1;
    *(undefined2 *)((int)this + 0x7c) = 1;
    (**(code **)(*(int *)this + 0x3c))();
  }
  if (*(float *)((int)this + 0xc) != param_3) {
    *(undefined2 *)((int)this + 0x7c) = 1;
    *(float *)((int)this + 0xc) = param_3;
  }
  return;
}


