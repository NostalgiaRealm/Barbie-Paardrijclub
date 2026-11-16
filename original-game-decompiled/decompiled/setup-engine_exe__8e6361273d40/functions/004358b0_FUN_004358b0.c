
/* ==== FUN_004358b0 @ 004358b0 ==== 
 * signature: undefined4 __register FUN_004358b0(int param_1, int param_2)
 * body: 004358b0-004358d8
 */

undefined4 FUN_004358b0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0xc) != '\f') {
    iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_004358d9 + 0xb));
    param_1 = FUN_004031a0(iVar1);
  }
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + -4);
}


