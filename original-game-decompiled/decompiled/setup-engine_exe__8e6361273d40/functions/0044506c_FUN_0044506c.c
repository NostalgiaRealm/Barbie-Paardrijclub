
/* ==== FUN_0044506c @ 0044506c ==== 
 * signature: undefined __register FUN_0044506c(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, ULONG param_5, undefined2 param_6)
 * body: 0044506c-004450c0
 */

void FUN_0044506c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,ULONG param_5,
                 undefined2 param_6)

{
  ULONG *pUVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  uStack_8._3_1_ = '\x01';
  FUN_0043517c((VARIANTARG *)(pUVar1 + 1),*pUVar1,(undefined1 *)((int)&uStack_8 + 3),param_4,param_5
               ,param_6);
  if (uStack_8._3_1_ == '\0') {
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_004450c1 + 0xb));
    FUN_004031a0(iVar2);
  }
  return;
}


