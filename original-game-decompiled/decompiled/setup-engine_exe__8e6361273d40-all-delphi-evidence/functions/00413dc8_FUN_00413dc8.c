
/* ==== FUN_00413dc8 @ 00413dc8 ==== 
 * signature: undefined4 __register FUN_00413dc8(char * param_1, int * param_2)
 * body: 00413dc8-00413dfe
 */

undefined4 FUN_00413dc8(char *param_1,int *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  iVar3 = 0x14;
  ppuVar2 = &PTR_DelphiKnownData_00413c20_8__0047b2e0;
  do {
    iVar1 = FUN_00406e10(*ppuVar2,param_1);
    if (iVar1 == 0) {
      *param_2 = (int)*(short *)(ppuVar2 + -1);
      return 1;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}


