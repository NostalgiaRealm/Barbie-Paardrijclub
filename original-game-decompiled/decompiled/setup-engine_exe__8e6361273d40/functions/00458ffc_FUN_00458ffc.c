
/* ==== FUN_00458ffc @ 00458ffc ==== 
 * signature: undefined4 __register FUN_00458ffc(int param_1, uint param_2)
 * body: 00458ffc-0045906a
 */

undefined4 FUN_00458ffc(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  LPVOID pvVar3;
  uint uVar4;
  
  uVar4 = param_2;
  if ((param_2 & 3) != 0) {
    uVar4 = 4 - (param_2 & 3);
    param_2 = param_2 + uVar4;
  }
  if (0x600000 < (*(int *)(param_1 + 0x10048) - *(int *)(param_1 + 0x10044)) + param_2) {
    iVar2 = FUN_00409288(0x450330,CONCAT31((int3)(uVar4 >> 8),1),
                         (undefined4 *)(DelphiKnownData_0045906b + 9));
    FUN_004031a0(iVar2);
  }
  pvVar3 = VirtualAlloc(*(LPVOID *)(param_1 + 0x10048),param_2,0x1000,4);
  if (pvVar3 == (LPVOID)0x0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10048);
  *(int *)(param_1 + 0x10048) = *(int *)(param_1 + 0x10048) + param_2;
  return uVar1;
}


