
/* ==== FUN_00406404 @ 00406404 ==== 
 * signature: undefined __register FUN_00406404(int param_1)
 * body: 00406404-0040643a
 */

void FUN_00406404(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0040e554;
  if (param_1 != 1) {
    if (param_1 - 2U < 0x13) {
      iVar1 = FUN_00406270(*(int *)(&DAT_0040d0a8 + param_1 * 8),
                           CONCAT31((int3)((uint)(param_1 + -0x15) >> 8),1),
                           *(UINT *)(&DAT_0040d0ac + param_1 * 8));
    }
    else {
      iVar1 = FUN_0040637c(param_1,param_1 + -0x15);
    }
  }
  FUN_00402e94(iVar1);
  return;
}


