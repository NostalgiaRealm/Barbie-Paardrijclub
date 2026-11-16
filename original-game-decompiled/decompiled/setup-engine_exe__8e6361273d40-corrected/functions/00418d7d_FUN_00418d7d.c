
/* ==== FUN_00418d7d @ 00418d7d ==== 
 * signature: undefined4 __register FUN_00418d7d(undefined4 param_1, int param_2)
 * body: 00418d7d-00418d7f
 */

undefined4 FUN_00418d7d(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if ((((((iVar1 < 0x100) || (0x108 < iVar1)) && (*(int *)(param_2 + 4) != 0xb000)) &&
       ((*(int *)(param_2 + 4) != 0xb001 && (*(int *)(param_2 + 4) != 0xb016)))) &&
      ((*(int *)(param_2 + 4) != 0xb017 && (*(int *)(param_2 + 4) != 0x111)))) &&
     (((*(int *)(param_2 + 4) < 0x201 || (0x209 < *(int *)(param_2 + 4))) &&
      (*(int *)(param_2 + 4) != 0xa0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


