
/* ==== FUN_004450dc @ 004450dc ==== 
 * signature: undefined __register FUN_004450dc(int param_1, uint param_2, undefined4 * param_3)
 * body: 004450dc-00445125
 */

void FUN_004450dc(int param_1,uint param_2,undefined4 *param_3)

{
  ULONG *pUVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *local_8;
  
  local_8 = param_3;
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  local_8 = (undefined4 *)CONCAT31(local_8._1_3_,1);
  FUN_004353e4((VARIANTARG *)(pUVar1 + 1),*pUVar1,(undefined1 *)&local_8,param_3);
  if ((char)local_8 == '\0') {
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_00445126 + 10));
    FUN_004031a0(iVar2);
  }
  return;
}


