
/* ==== FUN_0044c710 @ 0044c710 ==== 
 * signature: undefined4 __thiscall FUN_0044c710(void * this, int param_1)
 * body: 0044c710-0044c734
 */

undefined4 __thiscall FUN_0044c710(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (((-1 < param_1) && (param_1 < 0x10)) &&
     (piVar1 = *(int **)((int)this + param_1 * 8 + 0x50), piVar2 = (int *)*piVar1, piVar2 != piVar1)
     ) {
    return *(undefined4 *)(piVar2[2] + 8);
  }
  return 0;
}


