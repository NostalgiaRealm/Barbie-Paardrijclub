
/* ==== FUN_0046e414 @ 0046e414 ==== 
 * signature: undefined __register FUN_0046e414(int param_1)
 * body: 0046e414-0046e45f
 */

void FUN_0046e414(int param_1)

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


