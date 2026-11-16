
/* ==== FUN_0042b970 @ 0042b970 ==== 
 * signature: undefined __fastcall FUN_0042b970(void * param_1)
 * body: 0042b970-0042baa8
 */

void __fastcall FUN_0042b970(void *param_1)

{
  int *piVar1;
  
  FUN_0041d3a0(param_1);
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_Palamino_00803f6c,-1,0,0,0,0,0x70,0xffff,0,0);
  FUN_0042b510((int)param_1);
  *(undefined4 *)((int)param_1 + 0x204) = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x280) = 0;
  piVar1 = FUN_0041d020(param_1,s_stallpalamino_00803e28,(char *)0x0);
  *(int **)((int)param_1 + 0x254) = piVar1;
  piVar1 = FUN_0041d020(param_1,s_palcloseup_00803e38,(char *)0x0);
  *(int **)((int)param_1 + 0x21c) = piVar1;
  FUN_0042bd40((int)param_1);
  if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x288 +
              *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 4) != -1) {
    (**(code **)(**(int **)((int)param_1 + 0x1fc) + 0x30))(0);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1fc) + 0xc4) + 8))
              (0,*(undefined4 *)
                  (*(int *)((int)param_1 + 0x1b8) + 0x288 +
                  *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 4));
    (**(code **)(**(int **)((int)param_1 + 0x1fc) + 0x38))(1);
  }
  *(undefined4 *)((int)param_1 + 0x250) = 1;
  if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x288 +
              *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 4) == -1) {
    FUN_0042bab0(param_1);
  }
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0xec) + 0xc4) + 4))(0,1);
  if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x298) == 0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x298) = 1;
  }
  return;
}


