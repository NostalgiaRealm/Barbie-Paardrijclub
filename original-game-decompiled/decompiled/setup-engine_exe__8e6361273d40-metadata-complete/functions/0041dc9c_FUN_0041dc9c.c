
/* ==== FUN_0041dc9c @ 0041dc9c ==== 
 * signature: undefined __register FUN_0041dc9c(int param_1, int * param_2, undefined4 param_3)
 * body: 0041dc9c-0041dd3c
 */

void FUN_0041dc9c(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int local_20;
  undefined1 local_1c [10];
  int local_12;
  
  iVar2 = *(int *)(param_1 + 0x10);
  FUN_0041d628(param_1,param_2,param_3);
  local_20 = FUN_0040d110(*(int **)(iVar2 + 8));
  if (local_20 != 0) {
    local_20 = local_20 + 0xe;
  }
  if ((char)param_3 != '\0') {
    FUN_0040d17c(param_2,&local_20,4);
  }
  if (local_20 != 0) {
    FUN_0040297c((undefined4 *)local_1c,0xe,0);
    local_1c._0_2_ = 0x4d42;
    local_1c._2_4_ = local_20;
    local_12 = (*(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x1c)) + 0xe;
    FUN_0040d17c(param_2,local_1c,0xe);
    piVar1 = *(int **)(iVar2 + 8);
    iVar2 = FUN_0040d110(piVar1);
    FUN_0040d17c(param_2,piVar1[1],iVar2);
  }
  return;
}


