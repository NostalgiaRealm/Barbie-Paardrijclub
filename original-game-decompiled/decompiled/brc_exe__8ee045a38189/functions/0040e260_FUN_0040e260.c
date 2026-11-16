
/* ==== FUN_0040e260 @ 0040e260 ==== 
 * signature: undefined __fastcall FUN_0040e260(void * param_1)
 * body: 0040e260-0040e391
 */

void __fastcall FUN_0040e260(void *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9d4b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 900);
  ExceptionList = &pvStack_c;
  *(int *)(*(int *)((int)param_1 + 0x1b8) + 900) = iVar1 + 1;
  if (iVar1 == 0) {
    FUN_0041d190(param_1,s_db9000_00801538);
    FUN_0041d230(param_1,s_db9001_00801530);
    FUN_0041d230(param_1,s_db9004_00801528);
  }
  else {
    FUN_0041d190(param_1,s_db9059_00801520);
  }
  pvVar2 = operator_new(0xd4);
  local_4 = 0;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(pvVar2,(int)param_1);
  }
  *(int **)((int)param_1 + 500) = piVar3;
  pvVar2 = (void *)0x0;
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 0xc))(s_photobtn_00801514);
  *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 500) + 0xac) + 0x11c) = 0x2713;
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x1b8) + 0x25c) + 8))(450000);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x25c);
  if (*(short *)(iVar1 + 0x24) == 0) {
    if (*(short *)(iVar1 + 0x26) == 0) {
      DVar4 = GetTickCount();
      iVar5 = DVar4 + (*(int *)(iVar1 + 0x20) - *(DWORD *)(iVar1 + 0x18));
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x1c);
    }
    *(int *)(iVar1 + 0x1c) = iVar5;
    *(undefined2 *)(iVar1 + 0x24) = 1;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  DVar4 = GetTickCount();
  *(DWORD *)(iVar1 + 0x18) = DVar4;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  ExceptionList = pvVar2;
  return;
}


