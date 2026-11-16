
/* ==== FUN_0042bab0 @ 0042bab0 ==== 
 * signature: undefined __fastcall FUN_0042bab0(void * param_1)
 * body: 0042bab0-0042bd34
 */

void __fastcall FUN_0042bab0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *unaff_EBP;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb161;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041d190(param_1,s_DB9003_00803f78);
  piVar1 = *(int **)((int)param_1 + 0x200);
  *(undefined4 *)((int)param_1 + 0x250) = 1;
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x200) + 0x11c) = 0x3844;
  if (*(int *)((int)param_1 + 0x1f0) == 0) {
    pvVar2 = operator_new(200);
    uStack_4 = 0;
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_0040ebd0(pvVar2,(int)param_1,0);
    }
    uStack_4 = 0xffffffff;
    *(undefined4 **)((int)param_1 + 0x1f0) = puVar3;
    pvVar2 = operator_new(200);
    uStack_4 = 1;
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_0040ebd0(pvVar2,(int)param_1,0);
    }
    uStack_4 = 0xffffffff;
    *(undefined4 **)((int)param_1 + 500) = puVar3;
    pvVar2 = operator_new(200);
    uStack_4 = 2;
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_0040ebd0(pvVar2,(int)param_1,0);
    }
    *(undefined4 **)((int)param_1 + 0x1f8) = puVar3;
    uStack_4 = 0xffffffff;
    (**(code **)(**(int **)((int)param_1 + 0x1f0) + 0xc))(s_buttonleft_00803e80,0);
    (**(code **)(**(int **)((int)param_1 + 500) + 0xc))(s_buttonright_00803e68,0);
    (**(code **)(**(int **)((int)param_1 + 0x1f8) + 0xc))(s_buttonok_00803e74,0);
    *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x1f0) + 0xac) + 0x11c) = 0x3845;
    *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 500) + 0xac) + 0x11c) = 0x3846;
    *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x1f8) + 0xac) + 0x11c) = 0x3847;
  }
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_bookopen_00801548,-1,0,0,1,0,0x70,0xffff,0,0);
  *(undefined4 *)((int)param_1 + 600) = 0;
  *(undefined4 *)((int)param_1 + 0x250) = 1;
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x1f0) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)((int)param_1 + 500) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x1f8) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  if ((*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x288 +
               *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280) * 4) != -1) &&
     (piVar1 = *(int **)((int)param_1 + 0x1fc), piVar1[0x12] != 0)) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)((int)param_1 + 0x200);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  *(undefined4 *)((int)param_1 + 0x204) = 0;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x200) + 0xc4) + 8))(0,0);
  ExceptionList = unaff_EBP;
  return;
}


