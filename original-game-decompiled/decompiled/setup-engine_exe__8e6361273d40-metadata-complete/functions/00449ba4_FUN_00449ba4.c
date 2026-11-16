
/* ==== FUN_00449ba4 @ 00449ba4 ==== 
 * signature: undefined4 __register FUN_00449ba4(int param_1, int param_2, int param_3)
 * body: 00449ba4-00449c17
 */

undefined4 FUN_00449ba4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_10;
  
  local_10 = 1;
  do {
    param_2 = param_2 + -1;
    if (param_2 < 0) goto LAB_00449bdb;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
  } while (param_3 - 1U != (uint)*(byte *)(iVar1 + 9));
  if (*(char *)(iVar1 + 8) != '\x02') {
LAB_00449bdb:
    for (iVar2 = FUN_0044af08(param_1,param_2); -1 < iVar2; iVar2 = FUN_0044af08(param_1,iVar2)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),iVar2);
      if (*(char *)(iVar1 + 8) == '\x02') goto LAB_00449c10;
    }
    local_10 = 0;
    iVar1 = iVar2;
  }
LAB_00449c10:
  return CONCAT31((int3)((uint)iVar1 >> 8),local_10);
}


