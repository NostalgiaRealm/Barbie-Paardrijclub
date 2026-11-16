
/* ==== FUN_0042d10c @ 0042d10c ==== 
 * signature: undefined4 __register FUN_0042d10c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042d10c-0042d144
 */

undefined4 FUN_0042d10c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  
  puVar3 = &stack0xfffffffc;
  bVar1 = FUN_0042d08c((LPCSTR)(DelphiKnownData_0042d145 + 3),param_2,param_3,(int)&stack0xfffffffc)
  ;
  uVar2 = extraout_var;
  if ((bVar1) &&
     (bVar1 = FUN_0042d08c((LPCSTR)(DelphiKnownData_0042d145 + 0xb),extraout_EDX,puVar3,
                           (int)&stack0xfffffffc), uVar2 = extraout_var_00, bVar1)) {
    return 0;
  }
  return CONCAT31(uVar2,1);
}


