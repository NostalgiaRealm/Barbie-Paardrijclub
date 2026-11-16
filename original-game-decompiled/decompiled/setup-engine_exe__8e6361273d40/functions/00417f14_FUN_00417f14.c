
/* ==== FUN_00417f14 @ 00417f14 ==== 
 * signature: bool __register FUN_00417f14(int * param_1, int param_2, undefined4 param_3)
 * body: 00417f14-00417f9a
 */

bool FUN_00417f14(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  LRESULT LVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  
  piVar3 = param_1;
  iVar5 = param_2;
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[8]) {
      iVar2 = FUN_00402c84(piVar3,iVar5,param_3);
      param_3 = extraout_ECX;
      iVar5 = extraout_EDX;
      if ((iVar2 != 0) &&
         (bVar1 = FUN_004127e4(iVar2), param_3 = extraout_ECX_00, iVar5 = extraout_EDX_00, bVar1)) {
        return true;
      }
    }
    piVar3 = FUN_0041fa44(param_1);
    if (((piVar3 != (int *)0x0) && (piVar3[0x49] != 0)) &&
       (bVar1 = FUN_004127e4(piVar3[0x49]), bVar1)) {
      return true;
    }
  }
  LVar4 = FUN_00413c00(0xb016,(uint)*(ushort *)(param_2 + 4),*(LPARAM *)(param_2 + 8));
  return LVar4 != 0;
}


