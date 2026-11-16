
/* ==== FUN_0041d3a0 @ 0041d3a0 ==== 
 * signature: undefined __fastcall FUN_0041d3a0(void * param_1)
 * body: 0041d3a0-0041d428
 */

void __fastcall FUN_0041d3a0(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0044c860(*(void **)((int)param_1 + 0x1b8),0xe);
  if (iVar1 != 0) {
    FUN_0044c550(*(void **)((int)param_1 + 0x1b8),0xe);
  }
  piVar2 = (int *)FUN_0044c710(*(void **)((int)param_1 + 0x1b8),0xd);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(0x30);
  }
  if (*(char **)((int)param_1 + 0x178) != (char *)0x0) {
    iVar1 = FUN_0044c740(*(void **)((int)param_1 + 0x90),*(char **)((int)param_1 + 0x178));
    if (iVar1 != 0) {
      uVar4 = 0x40;
      uVar3 = 0x28;
      iVar1 = FUN_0044c740(*(void **)((int)param_1 + 0x90),*(char **)((int)param_1 + 0x178));
      _AIL_quick_set_volume_12(*(undefined4 *)(iVar1 + 0x1c),uVar3,uVar4);
    }
  }
  FUN_0041d430(param_1,0);
  *(undefined2 *)((int)param_1 + 0x17c) = 0;
  return;
}


