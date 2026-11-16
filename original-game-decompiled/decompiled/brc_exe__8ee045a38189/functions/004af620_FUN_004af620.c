
/* ==== FUN_004af620 @ 004af620 ==== 
 * signature: undefined __thiscall FUN_004af620(void * this, short * param_1, int * param_2)
 * body: 004af620-004af679
 */

void __thiscall FUN_004af620(void *this,short *param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x30))();
  *param_1 = sVar1;
  if (sVar1 < 9) {
    *param_1 = 8;
    *param_2 = 1;
    return;
  }
  if (sVar1 == 0x10) {
    *param_2 = (-(uint)(DAT_00808004 != 0) & 2) + 2;
    return;
  }
  *param_1 = 0x20;
  *param_2 = 5;
  return;
}


