
/* ==== FUN_0041d310 @ 0041d310 ==== 
 * signature: undefined4 __fastcall FUN_0041d310(void * param_1)
 * body: 0041d310-0041d39b
 */

undefined4 __fastcall FUN_0041d310(void *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0041d430(param_1,1);
  uVar1 = FUN_0044c860(*(void **)((int)param_1 + 0x1b8),0xe);
  if (uVar1 == 0) {
    piVar2 = (int *)FUN_0044c710(*(void **)((int)param_1 + 0x1b8),0xd);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(0x30);
    }
    if (*(char **)((int)param_1 + 0x178) != (char *)0x0) {
      iVar3 = FUN_0044c740(*(void **)((int)param_1 + 0x90),*(char **)((int)param_1 + 0x178));
      if (iVar3 != 0) {
        uVar5 = 0x40;
        uVar4 = 0x28;
        iVar3 = FUN_0044c740(*(void **)((int)param_1 + 0x90),*(char **)((int)param_1 + 0x178));
        _AIL_quick_set_volume_12(*(undefined4 *)(iVar3 + 0x1c),uVar4,uVar5);
      }
    }
    FUN_0041d430(param_1,0);
    *(undefined2 *)((int)param_1 + 0x17c) = 0;
    return CONCAT22(extraout_var,1);
  }
  return uVar1 & 0xffff0000;
}


