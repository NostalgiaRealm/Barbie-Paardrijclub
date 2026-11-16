
/* ==== FUN_00430f80 @ 00430f80 ==== 
 * signature: undefined __register FUN_00430f80(char * param_1)
 * body: 00430f80-00430fb3
 */

void FUN_00430f80(char *param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  int local_4;
  
  FUN_00405750(param_1,&local_4);
  if (local_4 != 0) {
    iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_00430fb4 + 8));
    FUN_004031a0(iVar1);
  }
  return;
}


