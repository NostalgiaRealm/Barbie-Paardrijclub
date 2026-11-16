
/* ==== FUN_0044ad64 @ 0044ad64 ==== 
 * signature: undefined4 __register FUN_0044ad64(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044ad64-0044ad92
 */

undefined4 FUN_0044ad64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  if ((*(char *)(iVar2 + 8) == '\x02') && (*(char *)(iVar2 + 0x10) != '\x01')) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}


