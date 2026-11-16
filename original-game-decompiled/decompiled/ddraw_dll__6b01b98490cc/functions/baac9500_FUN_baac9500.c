
/* ==== FUN_baac9500 @ baac9500 ==== 
 * signature: undefined __stdcall FUN_baac9500(int * param_1)
 * body: baac9500-baac9561
 */

void FUN_baac9500(int *param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  if ((*(int *)(param_1[1] + 0x14) == -0x452453) && (DAT_baad97e0 != 0)) {
    thunk_FUN_baac8925();
    uVar1 = param_1[7];
    if ((uVar1 & 0x20000000) != 0) {
      puVar2 = *(ushort **)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x45c);
      *puVar2 = *puVar2 | 0x10;
      param_1[7] = uVar1 & 0xdfffffff;
    }
  }
  return;
}


