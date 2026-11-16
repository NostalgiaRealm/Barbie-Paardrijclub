
/* ==== FUN_00445008 @ 00445008 ==== 
 * signature: undefined __register FUN_00445008(int param_1, uint param_2, int param_3)
 * body: 00445008-00445051
 */

void FUN_00445008(int param_1,uint param_2,int param_3)

{
  ULONG *pUVar1;
  int iVar2;
  undefined4 extraout_EDX;
  int local_8;
  
  local_8 = param_3;
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00435280((VARIANTARG *)(pUVar1 + 1),*pUVar1,(undefined1 *)&local_8,param_3);
  if ((char)local_8 == '\0') {
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_00445052 + 10));
    FUN_004031a0(iVar2);
  }
  return;
}


