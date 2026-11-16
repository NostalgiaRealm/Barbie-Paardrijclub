
/* ==== FUN_004079b0 @ 004079b0 ==== 
 * signature: undefined __fastcall FUN_004079b0(void * param_1)
 * body: 004079b0-00407a42
 */

void __fastcall FUN_004079b0(void *param_1)

{
  int iVar1;
  
  *(undefined2 *)((int)param_1 + 0x20) = 0;
  if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x1b8) + 0x334) != 0) {
    FUN_00407a50(param_1,0,0);
  }
  if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x1b8) + 0x318) != 0) {
    FUN_00407a50(param_1,0xf,0);
  }
  if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x1b8) + 0x32c) != 0) {
    FUN_00407a50(param_1,0x17,0);
  }
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x1b8);
  if ((*(int *)(iVar1 + 0x31c) != 0) && (*(short *)(iVar1 + 0x36c) != 0)) {
    FUN_00407a50(param_1,0x18,0);
  }
  *(undefined2 *)((int)param_1 + 0x20) = 1;
  return;
}


