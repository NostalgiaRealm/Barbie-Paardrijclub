
/* ==== FUN_70008d10 @ 70008d10 ==== 
 * signature: undefined4 __stdcall FUN_70008d10(HLOCAL param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 70008d10-70008da5
 */

undefined4 FUN_70008d10(HLOCAL param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int *piVar6;
  
  InterlockedIncrement((LONG *)((int)param_1 + 0x34));
  FUN_70001060();
  FUN_70002050(*(int *)((int)param_1 + 0x1c));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x28) + param_3 * 4);
  if (iVar1 != -1) {
    piVar2 = *(int **)((int)param_1 + 0x10);
    piVar6 = piVar2 + 4;
    piVar3 = *(int **)((int)param_1 + 0xc);
    piVar2[2] = param_4;
    *piVar2 = iVar1;
    piVar2[3] = param_5;
    piVar2[1] = param_2;
    if (piVar3 <= piVar6) {
      piVar6 = *(int **)((int)param_1 + 8);
    }
    if (*(int **)((int)param_1 + 0x14) == piVar6) {
      *(undefined4 *)((int)param_1 + 0x18) = 1;
    }
    else {
      *(int **)((int)param_1 + 0x10) = piVar6;
    }
  }
  FUN_70002070(*(int *)((int)param_1 + 0x1c));
  FUN_70001050();
  uVar4 = *(undefined4 *)((int)param_1 + 0x24);
  LVar5 = InterlockedDecrement((LONG *)((int)param_1 + 0x34));
  if (LVar5 == 0) {
    FUN_70008bd0(param_1);
  }
  return uVar4;
}


