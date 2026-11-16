
/* ==== FUN_0043c214 @ 0043c214 ==== 
 * signature: undefined __register FUN_0043c214(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043c214-0043c288
 */

void FUN_0043c214(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  local_c = -1;
  iVar2 = *(int *)(param_1[0xc] + 0xc) + -1;
  iVar1 = local_c;
  if (-1 < iVar2) {
    do {
      iVar1 = iVar2;
      if (*(int *)(*(int *)(param_1[0xc] + 4) + iVar2 * 4) == param_1[0x12]) break;
      iVar2 = iVar2 + -1;
      iVar1 = local_c;
    } while (iVar2 != -1);
  }
  local_c = iVar1;
  if (param_1[3] != 0) {
    (*(code *)param_1[3])(param_1,param_2,param_3,param_1[0x15],local_c,param_4);
  }
  (**(code **)(*param_1 + 8))(param_1,local_c,param_1[0x15],param_4,param_3,param_2);
  return;
}


