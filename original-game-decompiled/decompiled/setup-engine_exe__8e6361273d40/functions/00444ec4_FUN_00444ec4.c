
/* ==== FUN_00444ec4 @ 00444ec4 ==== 
 * signature: undefined __register FUN_00444ec4(int param_1, uint param_2, undefined4 param_3)
 * body: 00444ec4-00444f25
 */

void FUN_00444ec4(int param_1,uint param_2,undefined4 param_3)

{
  ULONG *pUVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_3;
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((char)param_3 == '\0') {
    FUN_00435018((VARIANTARG *)(pUVar1 + 1),*pUVar1,(undefined1 *)&local_8,0);
    uVar3 = extraout_EDX_00;
  }
  else {
    FUN_00435018((VARIANTARG *)(pUVar1 + 1),*pUVar1,(undefined1 *)&local_8,1);
    uVar3 = extraout_EDX;
  }
  if ((char)local_8 == '\0') {
    iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)uVar3 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00444f26 + 10));
    FUN_004031a0(iVar2);
  }
  return;
}


