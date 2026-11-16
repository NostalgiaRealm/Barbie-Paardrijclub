
/* ==== FUN_004053dc @ 004053dc ==== 
 * signature: undefined __register FUN_004053dc(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004053dc-0040543c
 */

void FUN_004053dc(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  byte local_1006 [2];
  int *piStack_1004;
  
  piStack_1004 = param_1;
  iVar1 = FUN_004032cc((int)param_2);
  uVar2 = FUN_0040508c(local_1006,(byte *)0x1001,param_2,param_4,param_3,iVar1);
  if (uVar2 == 0x1001) {
    FUN_00404d8c(0xffa7,extraout_EDX);
  }
  FUN_0040325c(param_1,(undefined4 *)local_1006,uVar2);
  return;
}


