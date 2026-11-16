
/* ==== FUN_0044b1c0 @ 0044b1c0 ==== 
 * signature: undefined __fastcall FUN_0044b1c0(void * param_1)
 * body: 0044b1c0-0044b1f8
 */

void __fastcall FUN_0044b1c0(void *param_1)

{
  DAT_0080a300 = 1;
  FUN_0044dc80(param_1,1,0);
  FUN_0044b320((int)param_1);
  if (*(int **)((int)param_1 + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xec) + 0x50))();
  }
  *(undefined2 *)((int)param_1 + 0x14) = 1;
  FUN_0046fca0();
  return;
}


