
/* ==== FUN_00410cc0 @ 00410cc0 ==== 
 * signature: undefined __fastcall FUN_00410cc0(void * param_1)
 * body: 00410cc0-00410d44
 */

void __fastcall FUN_00410cc0(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x366) == 0) {
    pcVar2 = s_DB04136_00801748;
  }
  else {
    pcVar2 = s_DB9024_00801740;
  }
  FUN_0041d190(param_1,pcVar2);
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1e4) + 0xc4) + 4))
            (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x366) != 0,1);
  piVar1 = *(int **)((int)param_1 + 0x1e4);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x1e4) + 0x11c) = 0x24b9;
  *(undefined4 *)((int)param_1 + 0x204) = 1;
  return;
}


