
/* ==== FUN_0040294c @ 0040294c ==== 
 * signature: undefined4 __register FUN_0040294c(int * param_1, int param_2)
 * body: 0040294c-00402960
 */

undefined4 FUN_0040294c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    while (iVar1 != param_2) {
      iVar1 = *(int *)(iVar1 + -0x14);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}


