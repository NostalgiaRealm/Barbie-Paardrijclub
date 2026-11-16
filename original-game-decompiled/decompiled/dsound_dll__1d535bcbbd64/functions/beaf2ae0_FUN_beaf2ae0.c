
/* ==== FUN_beaf2ae0 @ beaf2ae0 ==== 
 * signature: undefined __thiscall FUN_beaf2ae0(void * this, int * param_1, int * param_2)
 * body: beaf2ae0-beaf2b48
 */

void __thiscall FUN_beaf2ae0(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x20) == 0) {
    if (param_1 != (int *)0x0) {
      iVar3 = FUN_beaf29b0((int)this);
      *param_1 = iVar3;
    }
    if (param_2 != (int *)0x0) {
      iVar3 = FUN_beaf29b0((int)this);
      *param_2 = iVar3;
      return;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,param_1,param_2);
    iVar3 = *param_2;
    bVar1 = *(byte *)((int)this + 0x2c);
    *param_1 = iVar3;
    iVar3 = (1 << (bVar1 & 0x1f)) + iVar3;
    iVar2 = *(int *)((int)this + 8);
    *param_2 = iVar3;
    if (iVar2 <= iVar3) {
      *param_2 = iVar3 - iVar2;
    }
  }
  return;
}


