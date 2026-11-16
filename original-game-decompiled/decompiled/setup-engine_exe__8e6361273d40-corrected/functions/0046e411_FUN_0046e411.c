
/* ==== FUN_0046e411 @ 0046e411 ==== 
 * signature: undefined __register FUN_0046e411(int param_1)
 * body: 0046e411-0046e413
 */

void FUN_0046e411(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (DAT_0047ee8c != 0) {
    uVar1 = FUN_0043c2e0(param_1,0x46e468);
    piVar2 = (int *)FUN_0043c370(param_1,uVar1);
    FUN_00444004(piVar2,DAT_0047ee8c);
    return;
  }
  uVar1 = FUN_0043c2e0(param_1,0x46e468);
  piVar2 = (int *)FUN_0043c370(param_1,uVar1);
  FUN_00444004(piVar2,0);
  return;
}


