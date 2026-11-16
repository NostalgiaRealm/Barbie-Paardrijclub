
/* ==== FUN_5a001ec0 @ 5a001ec0 ==== 
 * signature: undefined4 __stdcall FUN_5a001ec0(void * param_1)
 * body: 5a001ec0-5a001f19
 */

undefined4 FUN_5a001ec0(void *param_1)

{
  undefined4 uVar1;
  
  *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
  if (*(int *)((int)param_1 + 4) == 0) {
    if (param_1 != (void *)0x0) {
      FUN_5a001f20(param_1,1);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)param_1 + 4);
  }
  return uVar1;
}


