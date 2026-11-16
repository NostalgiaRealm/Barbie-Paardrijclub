
/* ==== FUN_004402a0 @ 004402a0 ==== 
 * signature: undefined __fastcall FUN_004402a0(void * param_1)
 * body: 004402a0-004402e6
 */

void __fastcall FUN_004402a0(void *param_1)

{
  int *piVar1;
  
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3e0) == 1) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x1b8) + 0x3e0) = 0;
    piVar1 = FUN_0041d020(param_1,s_certificatewon_trail_00806030,(char *)0x0);
    *(int **)((int)param_1 + 0x6d8) = piVar1;
    FUN_00434990((int)param_1);
    *(undefined4 *)(*(int *)((int)param_1 + 0x6d8) + 0x11c) = 0x2715;
  }
  return;
}


