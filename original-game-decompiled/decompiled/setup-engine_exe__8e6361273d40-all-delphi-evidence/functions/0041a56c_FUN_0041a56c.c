
/* ==== FUN_0041a56c @ 0041a56c ==== 
 * signature: undefined4 __register FUN_0041a56c(char * param_1, undefined4 * param_2)
 * body: 0041a56c-0041a5a1
 */

undefined4 FUN_0041a56c(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  iVar3 = 0x2a;
  ppuVar2 = &PTR_DelphiKnownData_0041a1d4_8__0047b394;
  do {
    iVar1 = FUN_00406e10(*ppuVar2,param_1);
    if (iVar1 == 0) {
      *param_2 = ppuVar2[-1];
      return 1;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}


