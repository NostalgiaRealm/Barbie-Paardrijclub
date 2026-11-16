
/* ==== FUN_00424e28 @ 00424e28 ==== 
 * signature: undefined __register FUN_00424e28(undefined4 param_1, uint param_2)
 * body: 00424e28-00424e60
 */

void FUN_00424e28(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0042358c(DAT_0047e628);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      piVar2 = (int *)FUN_00423580(DAT_0047e628,iVar3);
      FUN_00415714(piVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


