
/* ==== FUN_0041f470 @ 0041f470 ==== 
 * signature: int __register FUN_0041f470(char * param_1)
 * body: 0041f470-0041f4e6
 */

int FUN_0041f470(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0042358c(DAT_0047e628);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00423580(DAT_0047e628,iVar4);
      iVar3 = FUN_00406e10(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00423734(DAT_0047e628);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00423728(DAT_0047e628,iVar4);
      iVar3 = FUN_00406e10(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


