
/* ==== FUN_00476770 @ 00476770 ==== 
 * signature: undefined1 __register FUN_00476770(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00476770-004767c1
 */

undefined1 FUN_00476770(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_4 + 0xc);
  uVar3 = iVar1 - 1;
  bVar4 = uVar3 == 0;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004767c2 + 10));
  if (bVar4) {
    uVar2 = FUN_00444d78(param_4,iVar1 - 2);
    FUN_004450dc(param_4,uVar3,(undefined4 *)(&DAT_0047eb6c)[uVar2 & 0xff]);
  }
  return bVar4;
}


