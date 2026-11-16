
/* ==== FUN_0040c404 @ 0040c404 ==== 
 * signature: undefined __register FUN_0040c404(undefined4 param_1, undefined4 param_2)
 * body: 0040c404-0040c43b
 */

void FUN_0040c404(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined3 uVar2;
  
  uVar2 = (undefined3)((uint)param_2 >> 8);
  if (DAT_0040fba8 != (undefined4 *)0x0) {
    iVar1 = FUN_00405af0(0x404808,CONCAT31(uVar2,1),DAT_0040fba8);
    FUN_00402e98(iVar1);
    return;
  }
  iVar1 = FUN_00405af0(0x404808,CONCAT31(uVar2,1),(undefined4 *)(DelphiMetadata_0040c43c + 8));
  FUN_00402e98(iVar1);
  return;
}


