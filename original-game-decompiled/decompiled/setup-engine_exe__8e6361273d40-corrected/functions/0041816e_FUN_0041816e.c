
/* ==== FUN_0041816e @ 0041816e ==== 
 * signature: undefined __register FUN_0041816e(int * param_1, int param_2)
 * body: 0041816e-0041816f
 */

void FUN_0041816e(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(short *)(param_2 + 4) != 0x20)) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    piVar1 = FUN_0041fa44(param_1);
    uVar2 = FUN_00415714(piVar1,0xb006,(uint)*(ushort *)(param_2 + 4),uVar2);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  return;
}


