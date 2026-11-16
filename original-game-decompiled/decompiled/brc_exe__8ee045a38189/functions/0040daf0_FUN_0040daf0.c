
/* ==== FUN_0040daf0 @ 0040daf0 ==== 
 * signature: undefined __fastcall FUN_0040daf0(void * param_1)
 * body: 0040daf0-0040dbc6
 */

void __fastcall FUN_0040daf0(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(**(int **)((int)param_1 + 8) + 0x30))(0);
  (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))(0);
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0x30))(0);
  (**(code **)(**(int **)((int)param_1 + 0x14) + 0x30))(0);
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0xc4) + 4))(0,1);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x18) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  iVar2 = *(int *)(*(int *)((int)param_1 + 4) + 0x1b8);
  iVar3 = *(int *)(iVar2 + 0x390);
  *(int *)(iVar2 + 0x390) = iVar3 + 1;
  if (iVar3 == 0) {
    FUN_0041d190(*(void **)((int)param_1 + 4),s_db0407_00801438);
    FUN_0041d250(*(void **)((int)param_1 + 4),s_db9009_008011dc);
    FUN_0041d250(*(void **)((int)param_1 + 4),s_db9008_008011d4);
  }
  else {
    FUN_0041d190(*(void **)((int)param_1 + 4),s_db9007_00801440);
  }
  FUN_0040dd10(param_1,0);
  FUN_0040dc40(param_1,1);
  FUN_0040dc40(param_1,2);
  FUN_0040dc40(param_1,3);
  return;
}


