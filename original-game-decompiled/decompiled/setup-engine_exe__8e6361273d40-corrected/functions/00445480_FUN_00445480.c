
/* ==== FUN_00445480 @ 00445480 ==== 
 * signature: uint __register FUN_00445480(int param_1)
 * body: 00445480-004454b0
 */

uint FUN_00445480(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0xc);
  if (-1 < iVar3 + -1) {
    uVar2 = 0;
    do {
      iVar1 = FUN_00431250(*(int *)(param_1 + 0x30),uVar2);
      if (iVar1 == *(int *)(param_1 + 0x48)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0xffffffff;
}


