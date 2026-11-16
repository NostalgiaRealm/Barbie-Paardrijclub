
/* ==== FUN_004107c0 @ 004107c0 ==== 
 * signature: undefined __fastcall FUN_004107c0(void * param_1)
 * body: 004107c0-00410819
 */

void __fastcall FUN_004107c0(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  
  *(undefined2 *)((int)param_1 + 0x1c2) = 1;
  if (*(int *)((int)param_1 + 0x200) == 0) {
    if (*(int *)((int)param_1 + 0x208) == 0) {
      pcVar2 = s_DB0081N_008016dc;
    }
    else {
      pcVar2 = s_DB0090_008016e4;
    }
    FUN_0041d250(param_1,pcVar2);
    piVar1 = *(int **)((int)param_1 + 0x1dc);
    *(undefined4 *)((int)param_1 + 0x1fc) = 1;
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
  }
  return;
}


