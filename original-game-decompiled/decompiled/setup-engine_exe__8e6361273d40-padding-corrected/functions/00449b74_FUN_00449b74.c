
/* ==== FUN_00449b74 @ 00449b74 ==== 
 * signature: undefined4 __register FUN_00449b74(int param_1, undefined4 param_2)
 * body: 00449b74-00449ba2
 */

undefined4 FUN_00449b74(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
  if (((*(char *)(param_1 + 0x38) != '\0') && (*(char *)(iVar1 + 4) != '\0')) &&
     (*(char *)(iVar1 + 8) != '\0')) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


