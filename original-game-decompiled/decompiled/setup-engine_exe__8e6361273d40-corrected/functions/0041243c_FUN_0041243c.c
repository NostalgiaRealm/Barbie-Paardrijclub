
/* ==== FUN_0041243c @ 0041243c ==== 
 * signature: undefined __register FUN_0041243c(int * param_1, int param_2)
 * body: 0041243c-0041246b
 */

void FUN_0041243c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_00412408((int)param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = FUN_00409338(0x410ee8,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf037);
    iVar1 = FUN_004031a0(uVar2);
  }
  FUN_00412380(param_1,iVar1);
  return;
}


