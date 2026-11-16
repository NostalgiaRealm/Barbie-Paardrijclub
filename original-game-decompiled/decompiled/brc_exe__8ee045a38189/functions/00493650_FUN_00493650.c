
/* ==== FUN_00493650 @ 00493650 ==== 
 * signature: undefined __thiscall FUN_00493650(void * this, short * param_1, short * param_2)
 * body: 00493650-004936aa
 */

void __thiscall FUN_00493650(void *this,short *param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    *param_1 = *(short *)(iVar1 + 0x2c);
    *param_2 = *(short *)(iVar1 + 0x2e);
    *param_1 = *param_1 + *(short *)((int)this + 8);
    *param_2 = *param_2 + *(short *)((int)this + 10);
    return;
  }
  (**(code **)(*(int *)this + 0x1c))(param_1,param_2);
  *param_1 = *param_1 + *(short *)((int)this + 8);
  *param_2 = *param_2 + *(short *)((int)this + 10);
  return;
}


