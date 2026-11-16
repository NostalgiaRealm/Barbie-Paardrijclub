
/* ==== FUN_0041a53c @ 0041a53c ==== 
 * signature: undefined4 __register FUN_0041a53c(int param_1, int * param_2)
 * body: 0041a53c-0041a56a
 */

undefined4 FUN_0041a53c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int *piVar2;
  
  iVar1 = 0x2a;
  piVar2 = &DAT_0047b390;
  do {
    if (param_1 == *piVar2) {
      FUN_004034d4(param_2,(undefined4 *)piVar2[1]);
      return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


