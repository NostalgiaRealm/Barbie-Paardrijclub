
/* ==== FUN_0044c8d0 @ 0044c8d0 ==== 
 * signature: undefined __thiscall FUN_0044c8d0(void * this, char * param_1)
 * body: 0044c8d0-0044c8ea
 */

void __thiscall FUN_0044c8d0(void *this,char *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0044c740(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 8))();
  return;
}


