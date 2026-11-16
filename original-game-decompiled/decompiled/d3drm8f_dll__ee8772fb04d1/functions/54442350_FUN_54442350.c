
/* ==== FUN_54442350 @ 54442350 ==== 
 * signature: undefined __fastcall FUN_54442350(int * param_1)
 * body: 54442350-5444239d
 */

void __fastcall FUN_54442350(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
    *(int *)(param_1[3] + 8) = param_1[2];
  }
  *(int *)param_1[2] = *piVar1;
  *piVar1 = 0;
  param_1[2] = 0;
  iVar2 = *(int *)(*param_1 + 0x20b8);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(*(int *)(*param_1 + 0x20b8) + 8) = piVar1;
  }
  *(int **)(*param_1 + 0x20b8) = param_1;
  param_1[2] = *param_1 + 0x20b8;
  return;
}


